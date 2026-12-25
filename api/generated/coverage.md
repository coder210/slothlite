# slothlite 绑定 API 覆盖率报告

> 自动生成，勿手改：由 `api/tools/gen_bindings.js` 从 `include/sloth/{defs,api}.h` + `api/idl/sloth.idl` 产出。
> 生成物（共享 thunk 与 cs 薄适配）覆盖 `status: on` 的 L0/L1，
> 以及按字段展开成标量序列的 L2 条目；
> 注册表同时携带参数 / 返回类型，供 Lua / JS / C# 三端适配层共用；
> `modules/*/bindings/legacy/` 旧手写胶水已删除，IDL 驱动层是唯一入口。

## 总览

| 项 | 数量 |
|---|---|
| `sloth.h` 中 `SLOTH_API` 声明 | 1231 |
| `sloth.h` 中值类型 `typedef struct` | 113 |
| IDL 条目 | 1231 |
| 已开放（`status: on`） | 1211 |
| 借用句柄（`borrowed`，不注册析构） | 47（已开放 47） |
| 待人工确认 `owns` | 0 |
| 所有权待裁决（类型不匹配 / 缺 `owns`） | 0 |
| orphan（`sloth.h` 中已消失） | 0 |

| 级别 | 含义 | 数量 |
|---|---|---|
| L0 | 纯标量 + const char*，可直接生成 | 309 |
| L1 | 不透明指针 → 句柄，需所有权测试 | 689 |
| L2 | 结构体按值 → P2-A 试点按字段展开成标量序列 | 93 |
| L3 | 复杂签名 → 必须手写 thunk，不自动生成 | 140 |
| X | 历史级别：早期有意排除，现已取消（不再产生） | 0 |

开放由 `sloth.idl` 的 `status` 控制。`--enable` 只放行通过类型、所有权与
缓冲校验的条目，被跳过的原因会在命令输出和下面各节列出；**开放 ≠ 业务已调用**。

## 按域分布

| domain | L0 | L1 | L2 | L3 | X | 合计 |
|---|---|---|---|---|---|---|
| audio | 6 | 14 | 0 | 0 | 0 | 20 |
| codec | 0 | 33 | 0 | 0 | 0 | 33 |
| collision | 0 | 9 | 42 | 40 | 0 | 91 |
| core | 45 | 44 | 0 | 30 | 0 | 119 |
| math | 233 | 0 | 0 | 0 | 0 | 233 |
| net | 0 | 63 | 0 | 1 | 0 | 64 |
| r2d | 4 | 304 | 35 | 38 | 0 | 381 |
| r3d | 0 | 126 | 14 | 15 | 0 | 155 |
| scene | 1 | 96 | 2 | 12 | 0 | 111 |
| sys | 20 | 0 | 0 | 4 | 0 | 24 |

## 待办：返回句柄但缺 `owns`

这些函数返回 `*_p` / `void*`，却没推断出配对的析构函数。
`owns` 是**唯一无法自动发现**的语义，必须人工核对后填进 IDL。

（无）

## 待办：所有权待裁决（`owns` 不可信）

返回句柄但没有可通过硬校验的 `owns`：借用指针、dtor 参数不匹配，
或压根没有合规的单参数 dtor。`note` 列是逐条人工核对后的所有权裁决。
批量开放会跳过它们；`--check` 也禁止把这类条目设成 `on`，
否则 dtor 会把错误类型的指针交给析构函数，运行时才崩。

（无）

## L3 清单（必须手写 thunk）

| 函数 | 原因 | 位置 |
|---|---|---|
| `sloth_core_utils_random_get_state` | 非不透明指针 / 输出参数：uint32_t* | include/sloth/defs.h:228 |
| `sloth_core_utils_random_set_state` | 非不透明指针 / 输出参数：uint32_t* | include/sloth/defs.h:229 |
| `sloth_scene_procmap_rasterize` | 非不透明指针 / 输出参数：int* | include/sloth/defs.h:308 |
| `sloth_scene_procmap_bfs` | 非不透明指针 / 输出参数：int* | include/sloth/defs.h:311 |
| `sloth_scene_procmap_sample_open_tiles` | 非不透明指针 / 输出参数：int* | include/sloth/defs.h:314 |
| `sloth_core_utils_strdup` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:20 |
| `sloth_core_utils_get_current_time` | 结构体按值返回 | src/sloth_core.h:21 |
| `sloth_core_utils_current_datetime` | 非 const char* 输出缓冲 | src/sloth_core.h:22 |
| `sloth_core_utils_read_file` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:23 |
| `sloth_core_utils_read_script` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:26 |
| `sloth_core_utils_short2bit` | 非 const char* 输出缓冲 | src/sloth_core.h:28 |
| `sloth_core_utils_int2bit` | 非 const char* 输出缓冲 | src/sloth_core.h:32 |
| `sloth_core_utils_wait_delay` | 结构体按值返回 | src/sloth_core.h:33 |
| `sloth_core_utils_md5x` | 非 const char* 输出缓冲 | src/sloth_core.h:34 |
| `sloth_core_utils_des_crypt` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:35 |
| `sloth_core_utils_des_decrypt` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:36 |
| `sloth_core_utf8_decode` | 结构体按值返回 | src/sloth_core.h:52 |
| `sloth_core_utf8_next` | 结构体按值返回 | src/sloth_core.h:61 |
| `sloth_core_utf8_decode_all` | 非不透明指针 / 输出参数：int32_t* | src/sloth_core.h:71 |
| `sloth_core_pack_int8` | 非 const char* 输出缓冲 | src/sloth_core.h:72 |
| `sloth_core_pack_int16` | 非 const char* 输出缓冲 | src/sloth_core.h:73 |
| `sloth_core_pack_int32` | 非 const char* 输出缓冲 | src/sloth_core.h:74 |
| `sloth_core_pack_uint32` | 非 const char* 输出缓冲 | src/sloth_core.h:75 |
| `sloth_core_pack_int64` | 非 const char* 输出缓冲 | src/sloth_core.h:76 |
| `sloth_core_unpack_int8` | 结构体按值返回 | src/sloth_core.h:77 |
| `sloth_core_unpack_int16` | 结构体按值返回 | src/sloth_core.h:78 |
| `sloth_core_unpack_int32` | 结构体按值返回 | src/sloth_core.h:79 |
| `sloth_core_unpack_uint32` | 结构体按值返回 | src/sloth_core.h:80 |
| `sloth_core_unpack_int64` | 结构体按值返回 | src/sloth_core.h:81 |
| `sloth_core_pack_string` | 非 const char* 输出缓冲 | src/sloth_core.h:82 |
| `sloth_core_unpack_string` | 非 const char* 输出缓冲 | src/sloth_core.h:83 |
| `sloth_core_get_mouse_pos` | 结构体按值返回 | src/sloth_core.h:102 |
| `sloth_core_get_clipboard_text` | 非不透明指针 / 输出参数：uint64_t* | src/sloth_core.h:155 |
| `sloth_sys_accept` | 非 const char* 输出缓冲 | src/sloth_sys.h:36 |
| `sloth_sys_recv` | 非 const char* 输出缓冲 | src/sloth_sys.h:38 |
| `sloth_sys_recvfrom` | 非 const char* 输出缓冲 | src/sloth_sys.h:39 |
| `sloth_r2d_coordinates_from_window` | 结构体按值返回 | src/sloth_r2d.h:38 |
| `sloth_r2d_get_color` | 结构体按值返回 | src/sloth_r2d.h:49 |
| `sloth_r2d_get_logical_presentation` | 结构体按值返回 | src/sloth_r2d.h:63 |
| `sloth_r2d_get_size` | 结构体按值返回 | src/sloth_r2d.h:70 |
| `sloth_r2d_get_colorf` | 结构体按值返回 | src/sloth_r2d.h:99 |
| `sloth_r2d_draw_points` | 结构体指针参数 | src/sloth_r2d.h:102 |
| `sloth_r2d_get_clip_rect` | 结构体按值返回 | src/sloth_r2d.h:119 |
| `sloth_r2d_draw_lines` | 结构体指针参数 | src/sloth_r2d.h:128 |
| `sloth_r2d_shape_draw_polygon` | 结构体指针参数 | src/sloth_r2d.h:130 |
| `sloth_r2d_image_draw1` | 结构体指针参数 | src/sloth_r2d.h:141 |
| `sloth_r2d_image_draw_ex` | 结构体指针参数 | src/sloth_r2d.h:142 |
| `sloth_r2d_image_get_size` | 结构体按值返回 | src/sloth_r2d.h:151 |
| `sloth_r2d_image_update` | 结构体指针参数 | src/sloth_r2d.h:158 |
| `sloth_r2d_text_create` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:163 |
| `sloth_r2d_text_update` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:165 |
| `sloth_r2d_frect` | 结构体按值返回 | src/sloth_r2d.h:180 |
| `sloth_r2d_fpx` | 结构体按值返回 | src/sloth_r2d.h:189 |
| `sloth_r2d_image_draw1_f` | 结构体指针参数 | src/sloth_r2d.h:195 |
| `sloth_r2d_text_measurex` | 结构体按值返回 | src/sloth_r2d.h:228 |
| `sloth_r3d_mat44_to_float16` | 结构体指针参数 | src/sloth_r3d.h:33 |
| `sloth_r3d_load_texture_png` | 结构体按值返回 | src/sloth_r3d.h:84 |
| `sloth_r3d_get_window_size` | 结构体按值返回 | src/sloth_r3d.h:127 |
| `sloth_r3d_world_to_screen` | 结构体按值返回 | src/sloth_r3d.h:150 |
| `sloth_r3d_get_logical_presentation` | 结构体按值返回 | src/sloth_r3d.h:166 |
| `sloth_r3d_window_to_logical` | 结构体按值返回 | src/sloth_r3d.h:173 |
| `sloth_r3d_logical_to_window` | 结构体按值返回 | src/sloth_r3d.h:180 |
| `sloth_r3d_draw_mesh_solid_basis` | 结构体指针参数 | src/sloth_r3d.h:446 |
| `sloth_r3d_draw_wire_basis` | 结构体指针参数 | src/sloth_r3d.h:452 |
| `sloth_r3d_set_light_block` | 非不透明指针 / 输出参数：float* | src/sloth_r3d.h:472 |
| `sloth_r3d_draw_mesh_lit` | 结构体指针参数 | src/sloth_r3d.h:474 |
| `sloth_r3d_draw_mesh_lit_color` | 结构体指针参数 | src/sloth_r3d.h:475 |
| `sloth_r3d_fov_ray_dist` | 结构体指针参数 | src/sloth_r3d.h:488 |
| `sloth_r3d_fov_compute_radii` | 结构体指针参数 | src/sloth_r3d.h:492 |
| `sloth_r3d_fov_draw` | 非不透明指针 / 输出参数：float* | src/sloth_r3d.h:498 |
| `sloth_r2d_fov_draw_2d` | 非不透明指针 / 输出参数：float* | src/sloth_r2d.h:247 |
| `sloth_collision_2d_get_ray_circle` | 结构体按值返回 | src/sloth_collision.h:24 |
| `sloth_collision_2d_get_ray_rectangle` | 结构体按值返回 | src/sloth_collision.h:25 |
| `sloth_collision_2d_get_ray_rectanglex` | 结构体按值返回 | src/sloth_collision.h:26 |
| `sloth_collision_2d_get_ray_polygon` | 结构体按值返回 | src/sloth_collision.h:27 |
| `sloth_collision_2d_check_lines` | 结构体按值返回 | src/sloth_collision.h:39 |
| `sloth_collision_2d_check_polygons` | 结构体指针参数 | src/sloth_collision.h:43 |
| `sloth_collision_2d_check_circle_polygon` | 结构体指针参数 | src/sloth_collision.h:46 |
| `sloth_collision_2d_get_circles` | 结构体按值返回 | src/sloth_collision.h:59 |
| `sloth_collision_2d_get_rectangles` | 结构体按值返回 | src/sloth_collision.h:70 |
| `sloth_collision_2d_get_polygons` | 结构体按值返回 | src/sloth_collision.h:81 |
| `sloth_collision_3d_get_ray_triangle` | 结构体按值返回 | src/sloth_collision.h:83 |
| `sloth_collision_3d_get_ray_quad` | 结构体按值返回 | src/sloth_collision.h:84 |
| `sloth_collision_3d_get_ray_sphere` | 结构体按值返回 | src/sloth_collision.h:87 |
| `sloth_collision_3d_get_ray_box` | 结构体按值返回 | src/sloth_collision.h:88 |
| `sloth_collision_2df_get_ray_circle` | 结构体按值返回 | src/sloth_collision.h:93 |
| `sloth_collision_2df_get_ray_rectangle` | 结构体按值返回 | src/sloth_collision.h:95 |
| `sloth_collision_2df_get_ray_rectanglex` | 结构体按值返回 | src/sloth_collision.h:97 |
| `sloth_collision_2df_get_ray_polygon` | 结构体按值返回 | src/sloth_collision.h:99 |
| `sloth_collision_2df_check_lines` | 结构体按值返回 | src/sloth_collision.h:113 |
| `sloth_collision_2df_check_polygons` | 结构体指针参数 | src/sloth_collision.h:119 |
| `sloth_collision_2df_check_circle_polygon` | 结构体指针参数 | src/sloth_collision.h:122 |
| `sloth_collision_2df_get_circles` | 结构体按值返回 | src/sloth_collision.h:135 |
| `sloth_collision_2df_get_rectangles` | 结构体按值返回 | src/sloth_collision.h:146 |
| `sloth_collision_find_min_separation` | 结构体按值返回 | src/sloth_collision.h:156 |
| `sloth_collision_2df_get_polygons` | 结构体按值返回 | src/sloth_collision.h:168 |
| `sloth_collision_2df_swept_obb` | 非不透明指针 / 输出参数：sloth_fp_t* | src/sloth_collision.h:189 |
| `sloth_collision_tilemap_sweep_x` | 结构体按值返回 | src/sloth_collision.h:205 |
| `sloth_collision_tilemap_sweep_y` | 结构体按值返回 | src/sloth_collision.h:213 |
| `sloth_collision_3df_get_ray_triangle` | 结构体按值返回 | src/sloth_collision.h:216 |
| `sloth_collision_3df_get_ray_quad` | 结构体按值返回 | src/sloth_collision.h:218 |
| `sloth_collision_3df_get_ray_sphere` | 结构体按值返回 | src/sloth_collision.h:222 |
| `sloth_collision_3df_get_ray_box` | 结构体按值返回 | src/sloth_collision.h:224 |
| `sloth_collision_3df_get_ray_obb` | 结构体按值返回 | src/sloth_collision.h:227 |
| `sloth_collision_gjk2d_init_polygon` | 结构体指针参数 | src/sloth_collision.h:242 |
| `sloth_collision_gjk3df_init_mesh` | 结构体指针参数 | src/sloth_collision.h:254 |
| `sloth_collision_gjk3d_init_mesh` | 结构体指针参数 | src/sloth_collision.h:289 |
| `sloth_r2d_spine_instance_bounds` | 结构体按值返回 | src/sloth_r2d.h:326 |
| `sloth_r2d_label_create` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:385 |
| `sloth_r2d_label_set_text` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:387 |
| `sloth_r2d_button_get_position` | 结构体按值返回 | src/sloth_r2d.h:393 |
| `sloth_r2d_button_set_text` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:404 |
| `sloth_r2d_combobox_set_text` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:454 |
| `sloth_r2d_combobox_add_itemx` | 非不透明指针 / 输出参数：int* | src/sloth_r2d.h:458 |
| `sloth_r2d_layout_grid_create` | 非不透明指针 / 输出参数：float* | src/sloth_r2d.h:475 |
| `sloth_r2d_layout_grid_cell` | 结构体按值返回 | src/sloth_r2d.h:488 |
| `sloth_r2d_layout_grid_label` | 结构体按值返回 | src/sloth_r2d.h:498 |
| `sloth_r2d_layout_grid_button_row` | 非不透明指针 / 输出参数：sloth_button_p* | src/sloth_r2d.h:504 |
| `sloth_r2d_joystick_get_direction` | 结构体按值返回 | src/sloth_r2d.h:578 |
| `sloth_r2d_set_theme` | 结构体指针参数 | src/sloth_r2d.h:703 |
| `sloth_r2d_get_mouse` | 结构体按值返回 | src/sloth_r2d.h:727 |
| `sloth_r2d_text_measure` | 结构体按值返回 | src/sloth_r2d.h:754 |
| `sloth_r2d_checkbox` | 结构体按值返回 | src/sloth_r2d.h:778 |
| `sloth_r2d_slider` | 结构体按值返回 | src/sloth_r2d.h:788 |
| `sloth_scene_tilemap_resolve_gid` | 非不透明指针 / 输出参数：int* | src/sloth_scene.h:95 |
| `sloth_scene_tilemap_get_tile_def_size` | 结构体按值返回 | src/sloth_scene.h:98 |
| `sloth_scene_tilemap_get_tile_uv` | 非不透明指针 / 输出参数：float* | src/sloth_scene.h:101 |
| `sloth_scene_node_get_position` | 结构体按值返回 | src/sloth_scene.h:147 |
| `sloth_scene_node_get_world_position` | 结构体按值返回 | src/sloth_scene.h:149 |
| `sloth_scene_node_get_scale` | 结构体按值返回 | src/sloth_scene.h:153 |
| `sloth_scene_find_nodes_by_tag` | 非不透明指针 / 输出参数：sloth_scene_node_p* | src/sloth_scene.h:164 |
| `sloth_scene_find_nodes_by_tag_deep` | 非不透明指针 / 输出参数：sloth_scene_node_p* | src/sloth_scene.h:165 |
| `sloth_r2d_particle_cfg_default` | 结构体按值返回 | src/sloth_r2d.h:330 |
| `sloth_net_netmessage_copy_data` | 非 const char* 输出缓冲 | src/sloth_net.h:88 |
| `sloth_sys_get_local_ip` | 非 const char* 输出缓冲 | src/sloth_sys.h:21 |
| `sloth_collision_3d_get_ray_quad_from_points` | 结构体按值返回 | src/sloth_collision.h:86 |
| `sloth_collision_3df_get_ray_quad_from_points` | 结构体按值返回 | src/sloth_collision.h:221 |
| `sloth_scene_tilemap_object_layer_get` | 结构体按值返回 | src/sloth_scene.h:112 |
| `sloth_collision_gjk3df_box_box` | 结构体按值返回 | src/sloth_collision.h:264 |
| `sloth_collision_gjk3df_mesh_box` | 结构体按值返回 | src/sloth_collision.h:274 |

## `math.h`

`math.h` 是头文件内的 `SLOTH_INLINE` 值类型数学库，没有 `SLOTH_API` 声明，
因此不在上面的解析范围内，P1 需要单独的解析与「记录」映射。

| 项 | 数量（粗统计） |
|---|---|
| 行数 | 1764 |
| `SLOTH_INLINE` 函数 | 0 |
| `typedef struct` 值类型 | 10 |

## 三种常见操作

见 `api/README.md`。CI 用 `node api/tools/gen_bindings.js --check` 保证本文件与 IDL 同步。

/******************************************************************************
 * src/sloth_scene.h —— scene 域声明头（sloth_scene.c 的配套头）
 * 职责：场景 / 动画 / tilemap / ECS / 过程地图 / 行为树
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_SCENE_IMPL_H
#define SLOTH_SCENE_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        /* scene 域多值 API 的结果结构体。字段只用生成器可展开的标量/定长标量数组。
         * 数组长度写数字字面量（生成器按 [i] 展开），宏名只用于说明容量语义。 */
#define SLOTH_SCENE_FIND_NODES_MAX 64

        typedef struct sloth_scene_tilemap_get_tile_def_size_result_t {
                bool found;
                int w;
                int h;
        } sloth_scene_tilemap_get_tile_def_size_result_t;

        /* 对象层按序号取单个对象的结果。name/type 是 char*，不进按值结构体
         * （生成器只展开标量）；调用方按需另加借用字符串 getter。 */
        typedef struct sloth_scene_tilemap_object_layer_get_result_t {
                bool found;
                int id;
                int shape;              /* SLOTH_TILEMAP_SHAPE_* */
                float x;
                float y;
                float width;
                float height;
                float rotation;
        } sloth_scene_tilemap_object_layer_get_result_t;

        typedef struct sloth_scene_node_get_position_result_t {
                float x;
                float y;
        } sloth_scene_node_get_position_result_t;

        typedef struct sloth_scene_node_get_world_position_result_t {
                float x;
                float y;
        } sloth_scene_node_get_world_position_result_t;

        typedef struct sloth_scene_node_get_scale_result_t {
                float x;
                float y;
        } sloth_scene_node_get_scale_result_t;

        SLOTH_API sloth_animator_p sloth_scene_animator_create(sloth_r2d_p r2d);
        SLOTH_API void sloth_scene_animator_destroy(sloth_animator_p anim);
        SLOTH_API void sloth_scene_animator_set_float(sloth_animator_p anim, const char* name, float v);
        SLOTH_API void sloth_scene_animator_set_int(sloth_animator_p anim, const char* name, int v);
        SLOTH_API void sloth_scene_animator_set_bool(sloth_animator_p anim, const char* name, bool v);
        SLOTH_API void sloth_scene_animator_set_trigger(sloth_animator_p anim, const char* name);
        SLOTH_API float sloth_scene_animator_get_float(sloth_animator_p anim, const char* name);
        SLOTH_API int sloth_scene_animator_get_int(sloth_animator_p anim, const char* name);
        SLOTH_API bool sloth_scene_animator_get_bool(sloth_animator_p anim, const char* name);
        SLOTH_API void sloth_scene_animator_add_state(sloth_animator_p anim, const char* name);
        SLOTH_API void sloth_scene_animator_set_default_state(sloth_animator_p anim, const char* name);
        SLOTH_API void sloth_scene_animator_state_add_clip(sloth_animator_p anim, const char* state_name,
                const char* image_path, float duration, sloth_rect_t src_rect);
        SLOTH_API void sloth_scene_animator_state_add_color(sloth_animator_p anim, const char* state_name,
                float duration, int w, int h, uint8_t r, uint8_t g, uint8_t b, uint8_t a);
        SLOTH_API void sloth_scene_animator_state_set_loop(sloth_animator_p anim, const char* state_name, bool loop);
        SLOTH_API void sloth_scene_animator_state_set_speed(sloth_animator_p anim, const char* state_name, float speed);
        SLOTH_API void sloth_scene_animator_state_set_blend(sloth_animator_p anim, const char* state_name,
                const char* param_name);
        SLOTH_API void sloth_scene_animator_state_add_motion(sloth_animator_p anim, const char* state_name, const char* image_path, float duration, sloth_rect_t src_rect, float threshold);
        SLOTH_API int sloth_scene_animator_add_transition(sloth_animator_p anim, const char* from, const char* to);
        SLOTH_API int sloth_scene_animator_add_any_transition(sloth_animator_p anim, const char* to);
        SLOTH_API void sloth_scene_animator_transition_add_cond(sloth_animator_p anim, int trans_idx,
                const char* param_name, int mode, float threshold);
        SLOTH_API void sloth_scene_animator_transition_set_exit_time(sloth_animator_p anim, int trans_idx, float seconds);
        SLOTH_API void sloth_scene_animator_update(sloth_animator_p anim, float dt);
        SLOTH_API void sloth_scene_animator_draw(sloth_animator_p anim, float x, float y);
        /* 与 draw 相同的当前帧，但可按缩放/原点绘制（精灵表按格缩放、绕帧中心对齐用）。
         * 水平翻转仍由 set_flip_h 决定，会乘到 scale_x 上。 */
        SLOTH_API void sloth_scene_animator_draw_ex(sloth_animator_p anim, float x, float y,
                float scale_x, float scale_y, float origin_x, float origin_y);
        SLOTH_API void sloth_scene_animator_set_flip_h(sloth_animator_p anim, bool flip);
        SLOTH_API const char* sloth_scene_animator_current_state(sloth_animator_p anim);
        SLOTH_API sloth_tilemap_p sloth_scene_tilemap_load_file_json(const char* filename);
        SLOTH_API void sloth_scene_tilemap_destroy(sloth_tilemap_p tm);
        SLOTH_API int sloth_scene_tilemap_get_width(const sloth_tilemap_p tm);
        SLOTH_API int sloth_scene_tilemap_get_height(const sloth_tilemap_p tm);
        SLOTH_API int sloth_scene_tilemap_get_tilewidth(const sloth_tilemap_p tm);
        SLOTH_API int sloth_scene_tilemap_get_tileheight(const sloth_tilemap_p tm);
        /* 返回命中的 tileset（借用句柄，未命中为 NULL），解析结果写入 out 参数。 */
        SLOTH_API sloth_tilemap_tileset_p sloth_scene_tilemap_resolve_gid(const sloth_tilemap_p tm, int gid,
                int* local_id_out, bool* has_anim_out, int* anim_idx_out);
        SLOTH_API const char* sloth_scene_tilemap_get_tile_image(const sloth_tilemap_tileset_p ts, int local_id);
        SLOTH_API sloth_scene_tilemap_get_tile_def_size_result_t sloth_scene_tilemap_get_tile_def_size(
                const sloth_tilemap_tileset_p ts, int local_id);
        /* out_rect 按容量写入 (x,y,w,h)，返回实际写入的 float 数（4 或 0）。 */
        SLOTH_API int sloth_scene_tilemap_get_tile_uv(const sloth_tilemap_p tm, int gid,
                uint32_t time_ms, float* out_rect, int capacity);
        SLOTH_API int sloth_scene_tilemap_get_anim_tileid(const sloth_tilemap_p tm, int gid,
                uint32_t time_ms);
        SLOTH_API sloth_tilemap_tile_layer_p sloth_scene_tilemap_find_tile_layer(const sloth_tilemap_p tm,
                const char* name);
        SLOTH_API sloth_tilemap_object_layer_p sloth_scene_tilemap_find_object_layer(const sloth_tilemap_p tm, const char* name);
        /* 对象层逐对象访问：供值语义绑定（C#/Lua 等）遍历全部对象，
         * 与 sloth_scene_tilemap_object_layer_foreach(_all) 的 C 回调版并存。
         * index 越界或 ol 为空时 found=false，其余字段为 0。 */
        SLOTH_API int sloth_scene_tilemap_object_layer_get_count(const sloth_tilemap_object_layer_p ol);
        SLOTH_API sloth_scene_tilemap_object_layer_get_result_t
        sloth_scene_tilemap_object_layer_get(const sloth_tilemap_object_layer_p ol, int index);
        SLOTH_API int sloth_scene_tilemap_get_tile(const sloth_tilemap_tile_layer_p layer,
                int tx, int ty);
        /* remap_from/remap_to 非空时做前缀替换；否则沿用默认的清理 './' 前缀行为。 */
        SLOTH_API sloth_tilemap_render_p sloth_scene_tilemap_render_create(sloth_r2d_p renderer,
                const char* asset_base_path,
                const char* remap_from,
                const char* remap_to);
        SLOTH_API void sloth_scene_tilemap_render_all(sloth_tilemap_render_p r,
                sloth_tilemap_p tm,
                float camera_x, float camera_y,
                uint32_t time_ms);
        SLOTH_API void sloth_scene_tilemap_render_tiles(sloth_tilemap_render_p r,
                sloth_tilemap_p tm,
                float camera_x, float camera_y,
                uint32_t time_ms);
        SLOTH_API void sloth_scene_tilemap_render_set_tile_px(sloth_tilemap_render_p r, float px);
        SLOTH_API bool sloth_scene_tilemap_render_layer(sloth_tilemap_render_p r,
                sloth_tilemap_p tm,
                const char* layer_name,
                float camera_x, float camera_y,
                uint32_t time_ms);
        SLOTH_API void sloth_scene_tilemap_render_destroy(sloth_tilemap_render_p r);


        SLOTH_API sloth_scene_node_p sloth_scene_node_create(void);
        SLOTH_API void sloth_scene_node_destroy(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_add_child(sloth_scene_node_p parent, sloth_scene_node_p child);
        SLOTH_API void sloth_scene_node_remove_child(sloth_scene_node_p parent, sloth_scene_node_p child);
        SLOTH_API sloth_scene_node_p sloth_scene_node_get_parent(sloth_scene_node_p node);
        SLOTH_API sloth_scene_node_p sloth_scene_node_get_first_child(sloth_scene_node_p node);
        SLOTH_API sloth_scene_node_p sloth_scene_node_get_next_sibling(sloth_scene_node_p node);
        SLOTH_API int sloth_scene_node_get_child_count(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_position(sloth_scene_node_p node, float x, float y);
        SLOTH_API sloth_scene_node_get_position_result_t sloth_scene_node_get_position(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_world_position(sloth_scene_node_p node, float x, float y);
        SLOTH_API sloth_scene_node_get_world_position_result_t sloth_scene_node_get_world_position(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_rotation(sloth_scene_node_p node, float radians);
        SLOTH_API float sloth_scene_node_get_rotation(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_scale(sloth_scene_node_p node, float scale_x, float scale_y);
        SLOTH_API sloth_scene_node_get_scale_result_t sloth_scene_node_get_scale(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_zorder(sloth_scene_node_p node, int zorder);
        SLOTH_API int sloth_scene_node_get_zorder(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_userdata(sloth_scene_node_p node, sloth_raw_p userdata);
        SLOTH_API sloth_raw_p sloth_scene_node_get_userdata(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_name(sloth_scene_node_p node, const char* name);
        SLOTH_API const char* sloth_scene_node_get_name(sloth_scene_node_p node);
        SLOTH_API void sloth_scene_node_set_tag(sloth_scene_node_p node, const char* tag);
        SLOTH_API const char* sloth_scene_node_get_tag(sloth_scene_node_p node);
        SLOTH_API sloth_scene_node_p sloth_scene_find_node_by_name(sloth_scene_node_p root, const char* name);
        SLOTH_API sloth_scene_node_p sloth_scene_find_node_by_name_deep(sloth_scene_p scene, const char* name);
        SLOTH_API int  sloth_scene_find_nodes_by_tag(sloth_scene_node_p root, const char* tag, sloth_scene_node_p* out, int max);
        SLOTH_API int  sloth_scene_find_nodes_by_tag_deep(sloth_scene_p scene, const char* tag, sloth_scene_node_p* out, int max);
        SLOTH_API void sloth_scene_node_handle_event(sloth_scene_node_p node, sloth_sdl_event_p e);
        SLOTH_API void sloth_scene_node_update(sloth_scene_node_p node, float delta_time);
        SLOTH_API void sloth_scene_node_render(sloth_scene_node_p node, sloth_const_raw_p arg);
        SLOTH_API sloth_scene_p sloth_scene_create(const char* name);
        SLOTH_API void sloth_scene_destroy(sloth_scene_p scene);
        SLOTH_API void sloth_scene_add_root_node(sloth_scene_p scene, sloth_scene_node_p root);
        SLOTH_API void sloth_scene_remove_root_node(sloth_scene_p scene, sloth_scene_node_p root);
        SLOTH_API int sloth_scene_get_root_count(sloth_scene_p scene);
        SLOTH_API sloth_scene_node_p sloth_scene_get_root_at(sloth_scene_p scene, int index);
        SLOTH_API void sloth_scene_update(sloth_scene_p scene, float delta_time);
        SLOTH_API void sloth_scene_render(sloth_scene_p scene, sloth_const_raw_p arg);
        SLOTH_API void sloth_scene_handle_event(sloth_scene_p scene, sloth_sdl_event_p e);
        SLOTH_API void sloth_scene_set_popup_node(sloth_scene_p scene, sloth_scene_node_p node);
        SLOTH_API sloth_scene_node_p sloth_scene_get_popup_node(sloth_scene_p scene);
        SLOTH_API void sloth_scene_set_userdata(sloth_scene_p scene, sloth_raw_p ud);
        SLOTH_API sloth_raw_p sloth_scene_get_userdata(sloth_scene_p scene);
        SLOTH_API const char* sloth_scene_get_name(sloth_scene_p scene);
        SLOTH_API sloth_scene_manager_p sloth_scene_manager_create(void);
        SLOTH_API void sloth_scene_manager_destroy(sloth_scene_manager_p mgr);
        SLOTH_API void sloth_scene_manager_push(sloth_scene_manager_p mgr, sloth_scene_p scene);
        SLOTH_API void sloth_scene_manager_replace(sloth_scene_manager_p mgr, sloth_scene_p scene);
        SLOTH_API void sloth_scene_manager_pop(sloth_scene_manager_p mgr);
        SLOTH_API void sloth_scene_manager_update(sloth_scene_manager_p mgr, float delta_time);
        SLOTH_API void sloth_scene_manager_render(sloth_scene_manager_p mgr, sloth_const_raw_p arg);
        SLOTH_API void sloth_scene_manager_handle_event(sloth_scene_manager_p mgr, sloth_sdl_event_p e);
        SLOTH_API sloth_scene_p sloth_scene_manager_get_current(sloth_scene_manager_p mgr);
        SLOTH_API int sloth_scene_manager_get_count(sloth_scene_manager_p mgr);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_SCENE_IMPL_H */

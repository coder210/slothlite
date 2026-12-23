/* 公共类型：结构体布局、回调类型与不透明句柄 typedef
 * 由 sloth.h 按行段拆出，聚合入口见 sloth.h；改动请在对应分域头进行。 */
#ifndef SLOTH_TYPES_H
#define SLOTH_TYPES_H

#include <sloth/defs.h>

#ifdef __cplusplus
extern "C" {
#endif

        /* ---------- 无类型指针 → 具名句柄（IDL 生成链专用） ----------
         * 与 void* 完全等价：ABI 不变、调用点无需改动，只是把类型名收敛成
         * `_p` 后缀，让 IDL 生成器按句柄处理（naming.js:isOpaque 只认名字）。
         * 用于 SDL 事件、GPU 对象、回调透传的 userdata 等"库不解释内容"的指针。
         * 注意 const 语义：sloth_const_raw_p 是"指向 const"，不是"指针本身 const"。 */
        typedef void*       sloth_raw_p;
        typedef const void* sloth_const_raw_p;

        /* 分类型裸句柄：底层仍是 void* / const void*，只为生成链区分语义，避免
         * device / shader / texture / event 等互相误传。C ABI 与调用点不变；
         * 像素缓冲、userdata、legacy widget、渲染上下文继续用 sloth_raw[_const]_p。 */
        typedef void*       sloth_sdl_window_p;
        typedef void*       sloth_sdl_renderer_p;
        typedef const void* sloth_sdl_event_p;
        typedef void*       sloth_gpu_device_p;
        typedef void*       sloth_gpu_shader_p;
        typedef void*       sloth_gpu_pipeline_p;
        typedef void*       sloth_gpu_texture_p;
        typedef void*       sloth_gpu_sampler_p;
        typedef void*       sloth_gpu_buffer_p;

        /* ---------- MVP 结构（无 SDL 依赖） ---------- */
        typedef struct sloth_render_mvp {
                float viewProj[16];
                float model[16];
        } sloth_render_mvp_t;

        /* ---------- 光照结构（与 GLSL std140 布局对齐, 同 main888） ---------- */
        #define SLOTH_R3D_MAX_LIGHTS 4
        #define SLOTH_R3D_LIGHT_DIRECTIONAL 0
        #define SLOTH_R3D_LIGHT_POINT 1
        typedef struct sloth_r3d_shader_light {
                int    enabled;      /* 0 */
                int    type;         /* 4 */
                int    _pad0[2];     /* 8 */
                float  position[3];  /* 16 */
                float  _pad1;        /* 28 */
                float  target[3];    /* 32 */
                float  _pad2;        /* 44 */
                float  color[4];     /* 48 */
        } sloth_r3d_shader_light_t;       /* 64 字节 */
        typedef struct sloth_r3d_light_block {
                sloth_r3d_shader_light_t lights[SLOTH_R3D_MAX_LIGHTS];
                float ambient[4];
                float viewPos[4];
        } sloth_r3d_light_block_t;        /* 288 字节 */


        typedef struct sloth_ray2df {
                sloth_vec2f_t origin, direction;
        }sloth_ray2df_t;

        typedef struct sloth_ray2d_collisionf {
                bool hit;               // Did the ray hit something?
                sloth_fp_t distance;         // Distance to the nearest hit
                sloth_vec2f_t point;          // Point of the nearest hit
                sloth_vec2f_t normal;         // Surface normal of hit
        }sloth_ray2d_collisionf_t;


        /* 锚点约定: 矩形用"左上角(x,y) + 宽高"定位, 区别于 GJK BOX 的"中心 + 半边长" */
        typedef struct sloth_rectanglef {
                sloth_fp_t x; // rectangle top-left corner position x
                sloth_fp_t y; // rectangle top-left corner position y
                sloth_fp_t width;
                sloth_fp_t height;
        }sloth_rectanglef_t;

        typedef struct sloth_circlef {
                sloth_vec2f_t center;
                sloth_fp_t radius;
        }sloth_circlef_t;

        typedef struct sloth_polygonf {
                sloth_vec2f_t* vertices;
                int num_vertices;
        }sloth_polygonf_t;


        typedef struct sloth_contact2df {
                sloth_vec2f_t sp; // starting point
                sloth_vec2f_t ep; // ending point
                sloth_vec2f_t normal;
                sloth_fp_t depth;
        }sloth_contact2df_t;


        typedef struct sloth_ray3df {
                sloth_vec3f_t position, direction;
        }sloth_ray3df_t;

        typedef struct sloth_ray3d_collisionf {
                bool hit;               // Did the ray hit something?
                sloth_fp_t distance;         // Distance to the nearest hit
                sloth_vec3f_t point;          // Point of the nearest hit
                sloth_vec3f_t normal;         // Surface normal of hit
        }sloth_ray3d_collisionf_t;

        typedef struct sloth_spheref {
                sloth_vec3f_t position;
                sloth_fp_t radius;
        }sloth_spheref_t;

        typedef struct sloth_bounding_boxf {
                sloth_vec3f_t min;            // Minimum vertex box-corner
                sloth_vec3f_t max;            // Maximum vertex box-corner
        } sloth_bounding_boxf_t;

        typedef struct sloth_ray2d {
                sloth_vec2_t origin, direction;
        }sloth_ray2d_t;

        typedef struct sloth_ray2d_collision {
                bool hit;
                sloth_ft_t distance;
                sloth_vec2_t point;
                sloth_vec2_t normal;
        }sloth_ray2d_collision_t;

        typedef struct sloth_rectangle {
                sloth_ft_t x, y, width, height;
        }sloth_rectangle_t;

        typedef struct sloth_circle {
                sloth_vec2_t center;
                sloth_ft_t radius;
        }sloth_circle_t;

        typedef struct sloth_polygon {
                sloth_vec2_t* vertices;
                int num_vertices;
        }sloth_polygon_t;

        typedef struct sloth_contact2d {
                sloth_vec2_t sp;
                sloth_vec2_t ep;
                sloth_vec2_t normal;
                sloth_ft_t depth;
        }sloth_contact2d_t;

        typedef struct sloth_ray3d {
                sloth_vec3_t position, direction;
        }sloth_ray3d_t;

        typedef struct sloth_ray3d_collision {
                bool hit;
                sloth_ft_t distance;
                sloth_vec3_t point;
                sloth_vec3_t normal;
        }sloth_ray3d_collision_t;

        typedef struct sloth_sphere {
                sloth_vec3_t position;
                sloth_ft_t radius;
        }sloth_sphere_t;

        typedef struct sloth_bounding_box {
                sloth_vec3_t min;
                sloth_vec3_t max;
        } sloth_bounding_box_t;




        /* ---------- 碰撞体类型 ---------- */
        typedef enum sloth_gjk3df_ctype {
                GJK3DF_CTYPE_SPHERE,   /* 球体: position + radius */
                GJK3DF_CTYPE_BOX,      /* AABB盒: position + half_size */
                GJK3DF_CTYPE_CAPSULE,  /* 胶囊: position(中心) + radius + height + axis */
                GJK3DF_CTYPE_CYLINDER, /* 圆柱: position + radius + height */
                GJK3DF_CTYPE_CONE,     /* 圆锥: position + radius + height */
                GJK3DF_CTYPE_MESH,     /* 自定义网格: vertices数组 */
                GJK3DF_CTYPE_OBB       /* 旋转盒: position + half_size + rotation(欧拉角) */
        } sloth_gjk3df_ctype_k;

        /* ---------- 3D碰撞体 ---------- */
        /* 注意: BOX/OBB 的 position 是中心(half_size 为半边长), 与 sloth_rectanglef_t 的"左上角+宽高"语义不同 */
        typedef struct sloth_gjk3df_collider {
                sloth_gjk3df_ctype_k type;
                sloth_vec3f_t position;      /* 中心位置 */
                sloth_fp_t radius;           /* 球体/胶囊/圆柱/圆锥半径 */
                sloth_vec3f_t half_size;     /* BOX/OBB半边长 */
                sloth_fp_t height;           /* 胶囊/圆柱/圆锥高度 */
                sloth_vec3f_t axis;          /* 胶囊朝向(单位向量) */
                sloth_vec3f_t rotation;      /* OBB欧拉角(绕 X/Y/Z 弧度) */
                sloth_vec3f_t* vertices;     /* MESH顶点数组(借用的指针,不负责释放) */
                int vertices_num;
        } sloth_gjk3df_collider_t, * sloth_gjk3df_collider_p;

        /* ---------- 接触信息(含EPA穿透深度) ---------- */
        typedef struct sloth_gjk3df_contact {
                sloth_vec3f_t normal;
                sloth_fp_t depth;
        } sloth_gjk3df_contact_t, * sloth_gjk3df_contact_p;

        /* ======================================================================== */
        /*                        GJK 3D 浮点版 (sloth_ft_t/sloth_vec3_t)                        */
        /* ======================================================================== */
        /* ---------- 碰撞体类型 ---------- */
        typedef enum sloth_gjk3d_ctype {
                GJK3D_CTYPE_SPHERE,   /* 球体: position + radius */
                GJK3D_CTYPE_BOX,      /* AABB盒: position + half_size */
                GJK3D_CTYPE_CAPSULE,  /* 胶囊: position(中心) + radius + height + axis */
                GJK3D_CTYPE_CYLINDER, /* 圆柱: position + radius + height */
                GJK3D_CTYPE_CONE,     /* 圆锥: position + radius + height */
                GJK3D_CTYPE_MESH      /* 自定义网格: vertices数组 */
        } sloth_gjk3d_ctype_k;

        /* ---------- 3D碰撞体(浮点) ---------- */
        typedef struct sloth_gjk3d_collider {
                sloth_gjk3d_ctype_k type;
                sloth_vec3_t position;       /* 中心位置 */
                sloth_ft_t radius;           /* 球体/胶囊/圆柱/圆锥半径 */
                sloth_vec3_t half_size;      /* BOX半边长 */
                sloth_ft_t height;           /* 胶囊/圆柱/圆锥高度 */
                sloth_vec3_t axis;           /* 胶囊朝向(单位向量) */
                sloth_vec3_t* vertices;      /* MESH顶点数组(借用的指针,不负责释放) */
                int vertices_num;
        } sloth_gjk3d_collider_t, * sloth_gjk3d_collider_p;

        /* ---------- 接触信息(含EPA穿透深度) ---------- */
        typedef struct sloth_gjk3d_contact {
                sloth_vec3_t normal;
                sloth_ft_t depth;
        } sloth_gjk3d_contact_t, * sloth_gjk3d_contact_p;

      

        /* ======================================================================== */
        /*                             GJK 2D 碰撞检测                                */
        /* ======================================================================== */

        typedef uint8_t gjk2d_ctype_k;
        #define GJK2D_CTYPE_CIRCLE   0  /* 圆: position + radius */
        #define GJK2D_CTYPE_BOX      1  /* AABB盒: position + half_size */
        #define GJK2D_CTYPE_CAPSULE  2  /* 胶囊: position(中心) + radius + height + axis */
        #define GJK2D_CTYPE_POLYGON  3  /* 凸多边形: vertices数组(预变换到世界坐标) */
        #define GJK2D_CTYPE_PIE      4  /* 扇形: position + radius + sweep(弧度) */

        /* 注意: BOX 的 position 是中心(half_size 为半边长), 与 sloth_rectanglef_t 的"左上角+宽高"语义不同 */
        typedef struct sloth_gjk2d_collider {
                gjk2d_ctype_k type;
                sloth_vec2f_t position;       /* 中心位置 */
                sloth_fp_t radius;            /* 圆/胶囊/扇形半径 */
                sloth_vec2f_t half_size;      /* BOX半边长 */
                sloth_fp_t height;            /* 胶囊线段长度 */
                sloth_vec2f_t axis;           /* 胶囊朝向(单位向量) */
                sloth_vec2f_t* vertices;      /* POLYGON顶点数组(借用的指针,不释放) */
                int vertices_num;
                sloth_fp_t sweep;             /* 扇形张角(弧度) */
        } sloth_gjk2d_collider_t, * sloth_gjk2d_collider_p;

        typedef struct sloth_gjk2d_contact {
                sloth_vec2f_t normal;
                sloth_fp_t depth;
        } sloth_gjk2d_contact_t, * sloth_gjk2d_contact_p;




        /* ========== Types ========== */
        /* 已加载的动态库句柄（对应 core 域的 sloth_core_lib_*，宿主侧加载插件/扩展用） */
        typedef struct sloth_lib sloth_lib_t, * sloth_lib_p;

        typedef struct sloth_animator sloth_animator_t, * sloth_animator_p;

        /* Parameter types */
        typedef enum {
                SLOTH_ANIM_PARAM_FLOAT,
                SLOTH_ANIM_PARAM_INT,
                SLOTH_ANIM_PARAM_BOOL,
                SLOTH_ANIM_PARAM_TRIGGER,
        } sloth_anim_param_type_t;

        /* Condition modes */
        typedef enum {
                SLOTH_ANIM_COND_GREATER,     /* param > threshold */
                SLOTH_ANIM_COND_LESS,        /* param < threshold */
                SLOTH_ANIM_COND_EQUALS,      /* param == threshold (float with epsilon) */
                SLOTH_ANIM_COND_NOT_EQUALS,  /* param != threshold */
                SLOTH_ANIM_COND_IF_TRUE,     /* bool param == true */
                SLOTH_ANIM_COND_IF_FALSE,    /* bool param == false */
                SLOTH_ANIM_COND_TRIGGER,     /* trigger was set */
        } sloth_anim_cond_mode_t;

        /* State enter/exit callback */
        typedef void (*sloth_anim_state_cb)(const char* state_name, void* userdata);

        typedef struct sloth_label sloth_label_t, * sloth_label_p;
        typedef struct sloth_button sloth_button_t, * sloth_button_p;
        typedef struct sloth_combobox_item sloth_combobox_item_t, * sloth_combobox_item_p;
        typedef struct sloth_combobox sloth_combobox_t, * sloth_combobox_p;
        typedef struct sloth_combobox_input sloth_combobox_input_t, * sloth_combobox_input_p;
        typedef struct sloth_datagrid sloth_datagrid_t, * sloth_datagrid_p;
        typedef struct sloth_radio sloth_radio_t, * sloth_radio_p;
        typedef enum sloth_checkbox_state {
                SLOTH_CHECKBOX_UNCHECKED,
                SLOTH_CHECKBOX_CHECKED,
                SLOTH_CHECKBOX_INDETERMINATE
        }sloth_checkbox_state_t;
        typedef struct sloth_checkbox sloth_checkbox_t, * sloth_checkbox_p;
        typedef struct sloth_joystick sloth_joystick_t, * sloth_joystick_p;
        typedef struct sloth_inputbox sloth_inputbox_t, * sloth_inputbox_p;
        typedef struct sloth_slider sloth_slider_t, * sloth_slider_p;
        typedef struct sloth_popup sloth_popup_t, * sloth_popup_p;
        typedef struct sloth_tooltip sloth_tooltip_t, * sloth_tooltip_p;
        typedef struct sloth_scrollview sloth_scrollview_t, * sloth_scrollview_p;


        /* ---------- 对象（碰撞体/实体） ---------- */
        typedef struct sloth_tilemap_object {
            int    id;
            char* name;
            char* type;         /* 用户自定义类型 */
            int    shape;        /* SLOTH_TILEMAP_SHAPE_* */
            float  x, y;
            float  width, height; /* 矩形有效 */
            float  rotation;
            bool   visible;
        }sloth_tilemap_object_t, * sloth_tilemap_object_p;
        typedef struct sloth_tilemap sloth_tilemap_t, * sloth_tilemap_p;
        typedef struct sloth_tilemap_tileset sloth_tilemap_tileset_t, * sloth_tilemap_tileset_p;
        typedef struct sloth_tilemap_tile_layer sloth_tilemap_tile_layer_t, * sloth_tilemap_tile_layer_p;
        typedef struct sloth_tilemap_object_layer sloth_tilemap_object_layer_t, * sloth_tilemap_object_layer_p;

        /* GID 解析结果：在此给出完整定义，使 C++ TU（模板 .cpp）也能看到完整类型，
           从而消除 sloth_scene_tilemap_resolve_gid 的 -Wreturn-type-c-linkage 告警 */
        typedef struct sloth_tilemap_gid_resolve {
                sloth_tilemap_tileset_p tileset;
                int local_id;               /* tileset 内局部 ID */
                bool has_anim;
                int  anim_idx;              /* tileset->anims[] 下标，仅 has_anim 时有效 */
        } sloth_tilemap_gid_resolve_t;

        /* ---------- 路径映射回调 ---------- */
        typedef const char* (*sloth_tilemap_path_remap_t)(const char* original_path);
        /* ---------- 渲染实例（不透明句柄，可重入） ---------- */
        typedef struct sloth_tilemap_render_t sloth_tilemap_render_t, * sloth_tilemap_render_p;


        typedef enum {
                NET_TYPE_CONNECTED = 0x1,
                NET_TYPE_DISCONNECTED = 0x2,
                NET_TYPE_MESSAGE = 0x3,
        } sloth_net_event_type_k;

        typedef struct sloth_net_message {
                sloth_net_event_type_k type;
                int conv;
                char* data;
                int len;
        }sloth_net_message_t, * sloth_net_message_p;

        typedef void (*sloth_net_callback)(sloth_net_message_p msg, void* userdata);
        typedef struct sloth_kcpserver sloth_kcpserver_t, * sloth_kcpserver_p;
        typedef struct sloth_kcpclient sloth_kcpclient_t, * sloth_kcpclient_p;
        typedef struct sloth_tcpserver sloth_tcpserver_t, * sloth_tcpserver_p;
        typedef struct sloth_tcpclient sloth_tcpclient_t, * sloth_tcpclient_p;
        typedef struct sloth_wsnetserver sloth_wsnetserver_t, * sloth_wsnetserver_p;
        typedef struct sloth_wsnetclient sloth_wsnetclient_t, * sloth_wsnetclient_p;
        typedef enum {
                NET_CLIENT_TCP,
                NET_CLIENT_KCP,
                NET_CLIENT_WEBSOCKET, // WebSocket: emscripten用原生, 非emscripten用mongoose
        } sloth_net_client_type;
        typedef struct sloth_netclient sloth_netclient_t, * sloth_netclient_p;
        typedef enum {
                NET_SERVER_KCP,
                NET_SERVER_TCP,
                NET_SERVER_WEBSOCKET,
        } sloth_net_server_type;
        typedef struct sloth_netserver sloth_netserver_t, * sloth_netserver_p;


        typedef struct sloth_scene_node sloth_scene_node_t, * sloth_scene_node_p;
        typedef struct sloth_scene sloth_scene_t, * sloth_scene_p;
        typedef struct sloth_scene_manager sloth_scene_manager_t, * sloth_scene_manager_p;

        typedef void (*sloth_scene_node_update_fn)(sloth_scene_node_p, float);
        typedef void (*sloth_scene_node_render_fn)(sloth_scene_node_p, const void*);
        typedef void (*sloth_scene_node_destroy_fn)(sloth_scene_node_p);
        typedef void (*sloth_scene_node_event_fn)(sloth_scene_node_p, const void*);

        typedef void (*sloth_scene_load_fn)(sloth_scene_p);
        typedef void (*sloth_scene_update_fn)(sloth_scene_p, float);
        typedef void (*sloth_scene_render_fn)(sloth_scene_p);
        typedef void (*sloth_scene_destroy_fn)(sloth_scene_p);
        typedef void (*sloth_scene_event_fn)(sloth_scene_p, const void*);
        typedef void (*sloth_scene_fixed_update_fn)(sloth_scene_p, float); /* 固定步长更新(Unity FixedUpdate 对应) */



        /* ---------- 粒子发射器配置 ---------- */
        typedef struct sloth_particle_cfg {
                float x, y;                /* 发射位置 */
                float spawn_radius;        /* 生成半径(粒子在此范围内随机生成) */
                float direction;           /* 基础方向(度) */
                float spread;              /* 扩散角(度, 0=无扩散, 360=全方向) */
                float speed_min, speed_max;
                float lifetime_min, lifetime_max;
                float size_start, size_end;/* 起始/结束大小(线性插值) */
                float r, g, b, a;         /* 颜色 */
                float fadeout;             /* 淡出比例 0~1(0.8=最后20%生命周期淡出) */
                int   burst;               /* 每次 emit 产生的粒子数 */
                float rate;                /* 持续发射: 每秒粒子数(<=0 只爆发不持续) */
                bool  gravity;             /* 是否受重力影响 */
                float gravity_y;           /* 重力值(正数向下, 如 50.0f) */
        } sloth_particle_cfg_t;

        typedef struct sloth_particle sloth_particle_t, * sloth_particle_p;

        /* ---------- 光源 ---------- */
        typedef struct sloth_light {
                float x, y;          /* 位置(像素坐标) */
                float radius;        /* 光照半径 */
                float r, g, b;       /* 颜色(0-255) */
                float intensity;     /* 强度 0~1 */
        } sloth_light_t;

        typedef struct sloth_light_sys sloth_light_sys_t, * sloth_light_sys_p;


        /* ===== 行为树状态 ===== */
        typedef enum {
                BT_SUCCESS,
                BT_FAILURE,
                BT_RUNNING,
        } sloth_bt_status_t;

        /* ===== 前向声明 ===== */
        typedef struct sloth_bt_node sloth_bt_node_t;

        /* ===== 用户回调函数类型 ===== */
        typedef sloth_bt_status_t(*sloth_bt_action_fn)(float dt);
        typedef bool        (*sloth_bt_condition_fn)(void);

        /* ===== 节点生命周期回调 ===== */
        typedef void     (*sloth_bt_enter_fn)(sloth_bt_node_t* self);
        typedef sloth_bt_status_t(*sloth_bt_tick_fn)(sloth_bt_node_t* self, float dt);
        typedef void     (*sloth_bt_exit_fn)(sloth_bt_node_t* self);
        typedef void     (*sloth_bt_destroy_fn)(sloth_bt_node_t* self);

        /* ===== 基础节点结构 ===== */
        struct sloth_bt_node {
                sloth_bt_status_t   status;      /* 当前运行状态 */
                sloth_bt_enter_fn   enter;       /* 进入回调 */
                sloth_bt_tick_fn    tick;        /* 更新回调 */
                sloth_bt_exit_fn    exit;        /* 退出回调 */
                sloth_bt_destroy_fn destroy;     /* 销毁回调 */
        };

        /* ===== 内嵌状态机节点 ===== */
        typedef struct sloth_bt_state_slot {
                const char* name;                    /* 状态名称（不可为 NULL） */
                sloth_bt_enter_fn  state_enter;             /* 状态 enter（可为 NULL） */
                const char* (*state_update)(sloth_bt_node_t* node, float dt); /* 返回下一状态名，NULL 表示不切换 */
                sloth_bt_exit_fn   state_exit;              /* 状态 exit（可为 NULL） */
        } sloth_bt_state_slot_t;



        typedef struct sloth_audio_shot sloth_audio_shot_t, * sloth_audio_shot_p;
        typedef struct sloth_audio_bgm sloth_audio_bgm_t, * sloth_audio_bgm_p;


        typedef void* (*sloth_module_create_t)(void);
        typedef int (*sloth_module_init_t)(void* inst, void* app, const char* param);
        typedef int (*sloth_module_event_t)(void* inst, void* event);
        typedef int (*sloth_module_update_t)(void* inst, float delta_time);
        typedef void (*sloth_module_release_t)(void* inst);

        typedef struct sloth_module {
                char name[512];
                void* handle;
                sloth_module_create_t create;
                sloth_module_init_t init;
                sloth_module_event_t event_handler;
                sloth_module_update_t update;
                sloth_module_release_t release;
        }sloth_module_t, * sloth_module_p;

        typedef struct sloth_modules sloth_modules_t, * sloth_modules_p;




        typedef struct sloth_box2d_body_t {
                int id;
                sloth_vec2f_t position;
                sloth_fp_t rotation;
                sloth_vec2f_t velocity;
                sloth_fp_t angular_velocity;
                sloth_vec2f_t force;
                sloth_fp_t torque;
                sloth_vec2f_t bounds;
                sloth_fp_t friction;
                sloth_fp_t mass, inv_mass;
                sloth_fp_t I, invI;
        } sloth_box2d_body_t, *sloth_box2d_body_p;


        typedef struct sloth_box2d_joint_t {
                sloth_mat22f_t M;
                sloth_vec2f_t local_anchor1, local_anchor2;
                sloth_vec2f_t r1, r2;
                sloth_vec2f_t bias;
                sloth_vec2f_t p;		// accumulated impulse
                int id1, id2;
                sloth_fp_t biasfactor;
                sloth_fp_t softness;
        } sloth_box2d_joint_t, *sloth_box2d_joint_p;


        typedef struct sloth_box2d_manifold_t {
                sloth_vec2f_t position;
                sloth_vec2f_t normal;
                sloth_fp_t separation;
                int feature;
                sloth_fp_t pn;	// accumulated normal impulse
                sloth_fp_t pt;	// accumulated tangent impulse
                sloth_vec2f_t r1, r2;
                sloth_fp_t mass_normal, mass_tangent;
                sloth_fp_t bias;
        } sloth_box2d_manifold_t;


        typedef union sloth_box2d_arbiter_key_t {
                struct sloth_id_pair {
                        int id1, id2;
                } id_pair;
                int64_t value;
        } sloth_box2d_arbiter_key_t;


        typedef struct sloth_box2d_arbiter_t {
                sloth_box2d_manifold_t manifolds[SLOTH_MAX_POINTS];
                int num_manifolds, id1, id2;
                sloth_fp_t friction; // combined friction
        } sloth_box2d_arbiter_t;


        typedef struct sloth_box2d_world sloth_box2d_world_t, * sloth_box2d_world_p;



        /* ===== 装箱回调类型 ===== */
        /* C-only：不进 IDL，必须与 vendored msgpack 的 msgpack_packer_write 同签名。
         * 这里保留 size_t，避免 macOS/Clang 把 uint64_t 与 size_t 视为不同函数指针类型而报错。 */
        typedef int (*sloth_msgpack_write_fn)(void* data, const char* buf, size_t len);

        /* ===== 类型别名 ===== */
        /* ABI 不变（纯 typedef），只是让 *_p 命名进入 IDL 的强句柄通道，
         * 脚本侧不再需要传调用方分配的裸结构体指针。 */
        typedef struct sloth_msgpack_packer {
                void* data;
                sloth_msgpack_write_fn callback;
                /* 库自建 packer 的内部输出缓冲；自建回调路径以外保持 NULL。 */
                void* buffer;
                uint64_t size;
                uint64_t capacity;
        } sloth_msgpack_packer_t, *sloth_msgpack_packer_p;

        typedef struct sloth_msgpack_zone sloth_msgpack_zone_t;
        typedef struct sloth_msgpack_object sloth_msgpack_object_t;
        typedef struct sloth_msgpack_object* sloth_msgpack_object_p;
        typedef const struct sloth_msgpack_object* sloth_msgpack_const_object_p;

        typedef enum {
                SLOTH_MSGPACK_OBJECT_NIL = 0x00,
                SLOTH_MSGPACK_OBJECT_BOOLEAN = 0x01,
                SLOTH_MSGPACK_OBJECT_POSITIVE_INTEGER = 0x02,
                SLOTH_MSGPACK_OBJECT_NEGATIVE_INTEGER = 0x03,
                SLOTH_MSGPACK_OBJECT_FLOAT64 = 0x04,
                SLOTH_MSGPACK_OBJECT_STR = 0x05,
                SLOTH_MSGPACK_OBJECT_ARRAY = 0x06,
                SLOTH_MSGPACK_OBJECT_MAP = 0x07,
        } sloth_msgpack_object_type_t;

        /* sloth_msgpack_object_t 为不透明句柄（opaque）。
         * 外部不再直接访问其字段，一律通过下方 jmsgpack_object_* 访问器读取；
         * 结构体定义与到 msgpack_object 的转换全部封装在 jmsgpack.c 内部。
         * 这样彻底消除"手写镜像 + 强转"带来的跨平台布局耦合（32/64 位尺寸差异静默出错）。
         * 历史的 bug：联盟体缺 ext 成员导致 wasm32 下 jmsgpack_object 比 msgpack_object 小 8 字节，
         * ptr[1] 按错误步进读取 → 嵌套解包失败（仅在 wasm 上暴露）。改成不透明后此类问题不可能再现。 */

        typedef struct sloth_msgpack_unpacked {
                sloth_msgpack_zone_t* zone;
                const sloth_msgpack_object_t* data;   /* 指向 zone 内的根对象（不透明） */
        } sloth_msgpack_unpacked_t, *sloth_msgpack_unpacked_p;

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_TYPES_H */

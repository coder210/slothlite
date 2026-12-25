/******************************************************************************
 * src/sloth_r2d.h —— r2d 域声明头（sloth_r2d.c 的配套头）
 * 职责：2D 渲染 / 字体 / 粒子 / spine / 2D 控件与即时模式 UI
 * 边界：原 ui 域已按渲染上下文并入 r2d，218 条 sloth_ui_* 统一为 sloth_r2d_*；
 *       3D 侧 HUD 控件同理归 r3d，域边界按渲染上下文划分，不按「控件」概念划分。
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_R2D_IMPL_H
#define SLOTH_R2D_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  font ///////////////////////////////////
        ///////////////////////////////////////////////////////////////////////

        SLOTH_API sloth_font_p sloth_r2d_font_create(const char* filename, int fontsize);
        SLOTH_API void sloth_r2d_font_destroy(sloth_font_p font);
        SLOTH_API float sloth_r2d_font_get_scale(sloth_font_p font);
        SLOTH_API int sloth_r2d_font_get_size(sloth_font_p font);
        SLOTH_API int sloth_r2d_font_get_ascent(sloth_font_p font);


        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  j2rd ///////////////////////////////////
        ///////////////////////////////////////////////////////////////////////

        SLOTH_API sloth_r2d_p sloth_r2d_create(sloth_window_p win);
        SLOTH_API sloth_r2d_p sloth_r2d_wrap(sloth_sdl_renderer_p sdl_renderer);
        SLOTH_API void sloth_r2d_destroy(sloth_r2d_p r2d);
        SLOTH_API sloth_sdl_renderer_p sloth_r2d_unwrap(sloth_r2d_p r2d);
        SLOTH_API sloth_vec2_t sloth_r2d_coordinates_from_window(sloth_r2d_p r2d, float x, float y);

        /* 颜色/状态 */
        typedef struct sloth_r2d_get_color_result {
                bool ok;
                uint8_t r;
                uint8_t g;
                uint8_t b;
                uint8_t a;
        } sloth_r2d_get_color_result_t;

        SLOTH_API sloth_r2d_get_color_result_t sloth_r2d_get_color(sloth_r2d_p r2d);
        SLOTH_API bool sloth_r2d_set_color(sloth_r2d_p r2d, uint8_t r, uint8_t g, uint8_t b, uint8_t a);
        SLOTH_API void sloth_r2d_begin(sloth_r2d_p r2d);
        SLOTH_API void sloth_r2d_end(sloth_r2d_p r2d);
        SLOTH_API bool sloth_r2d_set_logical_presentation(sloth_r2d_p r2d, int w, int h);
        SLOTH_API bool sloth_r2d_set_logical_presentation_mode(sloth_r2d_p r2d, int w, int h, int mode);

        typedef struct sloth_r2d_get_logical_presentation_result {
                bool ok;
                int w;
                int h;
                int mode;
        } sloth_r2d_get_logical_presentation_result_t;

        SLOTH_API sloth_r2d_get_logical_presentation_result_t sloth_r2d_get_logical_presentation(sloth_r2d_p r2d);

        typedef struct sloth_r2d_get_size_result {
                int w;
                int h;
        } sloth_r2d_get_size_result_t;

        SLOTH_API sloth_r2d_get_size_result_t sloth_r2d_get_size(sloth_r2d_p r2d);
        /* 标量包装：供 C# 绑定（char* 返回 / void* / 枚举 / 结构体按值无法直接绑定） */
        SLOTH_API int sloth_r2d_inputbox_get_text_len(sloth_inputbox_p ti);
        SLOTH_API int sloth_r2d_inputbox_get_text_at(sloth_inputbox_p ti, int index);
        SLOTH_API int sloth_r2d_combobox_input_get_text_len(sloth_combobox_input_p ci);
        SLOTH_API int sloth_r2d_combobox_input_get_text_at(sloth_combobox_input_p ci, int index);
        SLOTH_API int sloth_r2d_checkbox_get_state_int(sloth_checkbox_p checkbox);
        SLOTH_API void sloth_r2d_checkbox_set_state_int(sloth_checkbox_p checkbox, int state);
        SLOTH_API void sloth_r2d_checkbox_draw_font(sloth_checkbox_p cb, sloth_r2d_p r2d, sloth_font_p font);
        SLOTH_API int sloth_r2d_text_measure_w(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len);
        SLOTH_API int sloth_r2d_text_measure_h(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len);
        /* 标量版：供不透明指针→句柄的脚本绑定使用（输出参数/结构体按值无法直接绑定） */
        SLOTH_API int sloth_r2d_get_size_w(sloth_r2d_p r2d);
        SLOTH_API int sloth_r2d_get_size_h(sloth_r2d_p r2d);
        SLOTH_API int sloth_r2d_get_logical_w(sloth_r2d_p r2d);
        SLOTH_API int sloth_r2d_get_logical_h(sloth_r2d_p r2d);
        SLOTH_API float sloth_r2d_window_to_logical_x(sloth_r2d_p r2d, float x, float y);
        SLOTH_API float sloth_r2d_window_to_logical_y(sloth_r2d_p r2d, float x, float y);
        SLOTH_API bool sloth_r2d_set_vsync(sloth_r2d_p r2d, int vsync);
        SLOTH_API bool sloth_r2d_set_scale(sloth_r2d_p r2d, float sx, float sy);
        SLOTH_API void sloth_r2d_set_colorf(sloth_r2d_p r2d, float r, float g, float b, float a);

        typedef struct sloth_r2d_get_colorf_result {
                float r;
                float g;
                float b;
                float a;
        } sloth_r2d_get_colorf_result_t;

        SLOTH_API sloth_r2d_get_colorf_result_t sloth_r2d_get_colorf(sloth_r2d_p r2d);
        SLOTH_API bool sloth_r2d_set_blend_mode(sloth_r2d_p r2d, int mode);
        SLOTH_API bool sloth_r2d_draw_point(sloth_r2d_p r2d, float x, float y);
        SLOTH_API bool sloth_r2d_draw_points(sloth_r2d_p r2d, const sloth_vec2_t* points, int count);

        /* 裁剪
         * SDL_Renderer 同时只支持一个裁剪矩形，因此这里额外维护一个栈：
         * push 会与父级矩形求交，pop 恢复上一层。UI 的滚动面板需要它，
         * 否则滚动时内容会绘制到面板外面。
         */
        SLOTH_API bool sloth_r2d_set_clip_rect(sloth_r2d_p r2d, sloth_rect_t rect);

        typedef struct sloth_r2d_get_clip_rect_result {
                bool ok;
                float x;
                float y;
                float w;
                float h;
        } sloth_r2d_get_clip_rect_result_t;

        SLOTH_API sloth_r2d_get_clip_rect_result_t sloth_r2d_get_clip_rect(sloth_r2d_p r2d);
        SLOTH_API void sloth_r2d_clear_clip(sloth_r2d_p r2d);
        SLOTH_API bool sloth_r2d_push_clip_rect(sloth_r2d_p r2d, sloth_rect_t rect);
        SLOTH_API void sloth_r2d_pop_clip_rect(sloth_r2d_p r2d);
        SLOTH_API void sloth_r2d_reset_clip_stack(sloth_r2d_p r2d);
        SLOTH_API bool sloth_r2d_point_in_clip(sloth_r2d_p r2d, float x, float y);

        /* 形状绘制 */
        SLOTH_API bool sloth_r2d_shape_draw_line(sloth_r2d_p r2d, float x1, float y1, float x2, float y2);
        SLOTH_API bool sloth_r2d_draw_lines(sloth_r2d_p r2d, const sloth_vec2_t* points, int count);
        SLOTH_API bool sloth_r2d_shape_draw_rectangle(sloth_r2d_p r2d, const char* mode, sloth_rect_t rect);
        SLOTH_API bool sloth_r2d_shape_draw_polygon(sloth_r2d_p r2d, const char* mode, const sloth_vec2_t* points, int point_count, sloth_color_t color);
        SLOTH_API bool sloth_r2d_shape_draw_circle(sloth_r2d_p r2d, const char* mode, sloth_vec2_t center, float radius, int segments);
        SLOTH_API bool sloth_r2d_shape_draw_grid(sloth_r2d_p r2d, sloth_vec2_t start, sloth_vec2_t end, float grid_size);
        SLOTH_API bool sloth_r2d_shape_draw_gridx(sloth_r2d_p r2d, sloth_vec2_t position, int rows, int cols, float grid_size);

        /* 图片操作 */
        SLOTH_API sloth_image_p sloth_r2d_image_create(sloth_r2d_p r2d, const char* filename);
        SLOTH_API sloth_image_p sloth_r2d_image_create_from_data(sloth_r2d_p r2d, sloth_const_raw_p rgba_pixels, int w, int h);
        SLOTH_API sloth_image_p sloth_r2d_image_create_empty(sloth_r2d_p r2d, int w, int h);
        SLOTH_API void  sloth_r2d_image_destroy(sloth_image_p image);
        SLOTH_API void  sloth_r2d_image_draw(sloth_image_p image, sloth_vec2_t position);
        SLOTH_API void  sloth_r2d_image_draw1(sloth_image_p image, const sloth_rect_t* srcrect, const sloth_rect_t* destrect);
        SLOTH_API void  sloth_r2d_image_draw_ex(sloth_image_p image, const sloth_rect_t* srcrect, sloth_vec2_t position, float rotation, sloth_vec2_t scale, sloth_vec2_t origin);
        SLOTH_API void  sloth_r2d_image_set_alpha(sloth_image_p image, uint8_t alpha);
        SLOTH_API void  sloth_r2d_image_set_blend_mode(sloth_image_p image, int mode);
        typedef struct sloth_r2d_image_get_size_result {
                bool ok;
                float w;
                float h;
        } sloth_r2d_image_get_size_result_t;

        SLOTH_API sloth_r2d_image_get_size_result_t sloth_r2d_image_get_size(sloth_image_p image);
        SLOTH_API float sloth_r2d_get_image_size_w(sloth_image_p image);
        SLOTH_API float sloth_r2d_get_image_size_h(sloth_image_p image);
        SLOTH_API void sloth_r2d_image_draw_ex_scalar(sloth_image_p image,
                float sx, float sy, float sw, float sh,
                float px, float py, float rotation,
                float scale_x, float scale_y, float ox, float oy);
        SLOTH_API void  sloth_r2d_image_update(sloth_image_p image, const sloth_rect_t* rect, sloth_const_raw_p pixels, int pitch);
        SLOTH_API void  sloth_r2d_image_set_scale_mode(sloth_image_p image, int nearest);

        /* 文字 */
        SLOTH_API sloth_text_p sloth_r2d_text_createx(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len, sloth_color_t color);
        SLOTH_API sloth_text_p sloth_r2d_text_create(sloth_r2d_p r2d, sloth_font_p font, const int* codepoints, int num_codepoints, sloth_color_t color);
        SLOTH_API void sloth_r2d_text_updatex(sloth_text_p text, sloth_font_p font, const char* str, int len, sloth_color_t color);
        SLOTH_API void sloth_r2d_text_update(sloth_text_p text, sloth_font_p font, const int* codepoints, int num_codepoints, sloth_color_t color);
        SLOTH_API void sloth_r2d_text_destroy(sloth_text_p jtext_tex);
        SLOTH_API void sloth_r2d_text_print(sloth_r2d_p r2d, sloth_text_p jtext_tex, float x, float y);
        SLOTH_API void sloth_r2d_text_printx(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len, sloth_color_t color, float x, float y);

        /* ==================== 比例坐标（0~1）绘制接口 ====================
         *
         * 语义与 sloth_r2d_button_create / sloth_r2d_joystick_create / sloth_r2d_popup_create 等控件的百分比参数完全一致：
         *   x / w 相对"逻辑分辨率的宽"，y / h 相对"逻辑分辨率的高"。
         *
         * 这样绘制层(shape/image/text)与控件层用同一套坐标：逻辑分辨率变化时
         * 无需改动任何常量（原来绘制层只认像素，分辨率一改就全部挤在左上）。
         *
         * 只新增、不改动上面的像素版接口，既有项目不受影响。
         */
        SLOTH_API sloth_rect_t sloth_r2d_frect(sloth_r2d_p r2d, float fx, float fy, float fw, float fh);

        typedef struct sloth_r2d_fpx_result {
                float x;
                float y;
                float w;
                float h;
        } sloth_r2d_fpx_result_t;

        SLOTH_API sloth_r2d_fpx_result_t sloth_r2d_fpx(sloth_r2d_p r2d, float fx, float fy, float fw, float fh);

        SLOTH_API bool    sloth_r2d_draw_point_f(sloth_r2d_p r2d, float fx, float fy);
        SLOTH_API bool    sloth_r2d_shape_draw_rectangle_f(sloth_r2d_p r2d, const char* mode,
                                               float fx, float fy, float fw, float fh);
        SLOTH_API bool    sloth_r2d_shape_draw_line_f(sloth_r2d_p r2d, float fx1, float fy1, float fx2, float fy2);
        SLOTH_API void    sloth_r2d_image_draw1_f(sloth_r2d_p r2d, sloth_image_p image, const sloth_rect_t* srcrect,
                                      float fx, float fy, float fw, float fh);

        /* 文字位置用比例（字号仍由 font 的烘焙尺寸决定；*_scaled 可再乘一个缩放系数） */
        SLOTH_API void    sloth_r2d_text_printf(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len,
                                     sloth_color_t color, float fx, float fy);
        SLOTH_API void    sloth_r2d_text_printf_scaled(sloth_r2d_p r2d, sloth_font_p font, const char* str, int len,
                                            sloth_color_t color, float fx, float fy, float scale);
        SLOTH_API int sloth_r2d_text_get_width(sloth_text_p jtext_tex);
        SLOTH_API int sloth_r2d_text_get_height(sloth_text_p jtext_tex);

        /* 文字纹理缓存
         * sloth_r2d_text_printx() 以前的实现是 sloth_r2d_text_createx() -> sloth_r2d_text_print() -> sloth_r2d_text_destroy()，
         * 即每次调用都创建并销毁一张 SDL 纹理。inputbox、datagrid、popup、tooltip、
         * combobox_input 等控件都走这条路径，一个带选区的 inputbox 每帧要建 3~4 张纹理。
         * 现在按 (renderer, font, color, 内容) 缓存 LRU 复用，纹理不跨 renderer 串用。
         *
         * 帧时钟每实例独立，sweep 单位为帧；下列 4 个接口作用于全局表（clear 清所有实例）。
         * 注意：这只影响 sloth_r2d_text_printx；sloth_r2d_text_createx 仍由调用方自行持有与释放。
         */
        SLOTH_API void sloth_r2d_text_cache_clear(void);
        SLOTH_API void sloth_r2d_text_cache_set_limit(int max_entries);
        SLOTH_API int  sloth_r2d_text_cache_get_count(void);
        SLOTH_API void sloth_r2d_text_cache_sweep(int max_idle_frames);

        /* 测量文本尺寸，同样走缓存（命中缓存时不产生任何纹理开销）。
         * sloth_r2d_text_printx 不返回宽高，而布局（右对齐、居中、换行）必须能测量。 */
        typedef struct sloth_r2d_text_measurex_result {
                bool ok;
                int w;
                int h;
        } sloth_r2d_text_measurex_result_t;

        SLOTH_API sloth_r2d_text_measurex_result_t sloth_r2d_text_measurex(sloth_r2d_p r2d, sloth_font_p font,
                const char* str, int len, sloth_color_t color);

        /* 简单动画 */
        SLOTH_API sloth_animation_p sloth_r2d_animation_create(sloth_r2d_p r2d);
        SLOTH_API void sloth_r2d_animation_destroy(sloth_animation_p animation);
        SLOTH_API void sloth_r2d_animation_reset(sloth_animation_p animation);
        SLOTH_API void sloth_r2d_animation_add_clip(sloth_animation_p animation, const char* image_path, float duration, sloth_rect_t src_rect);
        SLOTH_API bool sloth_r2d_animation_is_finished(sloth_animation_p animation);
        SLOTH_API void sloth_r2d_animation_set_position(sloth_animation_p animation, float x, float y);
        SLOTH_API void sloth_r2d_animation_set_scale(sloth_animation_p animation, float x, float y);
        SLOTH_API void sloth_r2d_animation_set_rotation(sloth_animation_p animation, float rotation);
        SLOTH_API void sloth_r2d_animation_update(sloth_animation_p animation, float dt);
        SLOTH_API void sloth_r2d_animation_draw(sloth_animation_p animation);
        /* 2D 视野绘制: 在像素平面构造 A/B/C 三环羽化多边形, 复刻 3D 的渐变纹理软边。
           px/py 为观察点在输出像素坐标, radii[seg] 每方向可见半径(像素),
           feather/outer_radius 亦为像素。需在 sloth_r2d_begin/sloth_r2d_end 与地图同一坐标系(相机相对像素)下调用。
           射线遮挡仍用上方的 sloth_r3d_fov_compute_radii 计算(其 px/pz 即 2D 的 x/y。若担心模板冲突,
           2D 侧也可直接以世界米为单位计算后乘以 PPM 得到像素半径)。 */
        SLOTH_API void sloth_r2d_fov_draw_2d(sloth_r2d_p r, float px, float py,
                const float* radii, int seg, float feather, float outer_radius);


        /* ==================== Spine 骨骼动画（jspine，无条件编译） ====================
         * spine-c 源码随仓库分发，sloth::all 无条件链接；不再有 SLOTH_ENABLE_SPINE 开关。
         * 分两层，便于 ECS 使用：
         *   sloth_spine_asset_t    —— 共享资源（atlas + skeletonData），多实体复用，由资源管理器持有
         *   sloth_spine_instance_t —— 每实体一份的"组件"，纯数据结构，可直接 emplace 到 ECS
         */
#include <spine/spine.h>

        typedef struct sloth_spine_asset sloth_spine_asset_t, * sloth_spine_asset_p;
        /* 借用句柄：spine-c 的 SkeletonData 归 asset 所有，调用方不得释放 */
        typedef spSkeletonData* sloth_r2d_spine_skeleton_data_p;

#define SLOTH_SPINE_NAME_MAX 64

        /* ECS 组件：ecs.emplace<sloth_spine_instance_t>(e) 后调用 sloth_r2d_spine_instance_init，
         * 销毁前必须调用 sloth_r2d_spine_instance_free（不会释放 asset）。 */
        typedef struct sloth_spine_instance {
                sloth_spine_asset_p asset;              /* 共享资源（不拥有） */
                spSkeleton *skeleton;              /* 拥有的实例数据 */
                spAnimationState *state;
                spSkeletonClipping *clipper;
                void *draw_cache;                  /* 内部顶点/索引缓存（不透明，避免暴露 SDL 类型） */

                float x, y;                        /* 位置（y 向下：模块内已 spBone_setYDown） */
                float scale_x, scale_y;            /* 缩放 */
                float rotation;                    /* 整体旋转（度） */
                float time_scale;                  /* 播放速度倍率 */
                float alpha;                       /* 整体透明度 0~1 */
                sloth_color_t tint;                     /* 染色（与贴图颜色相乘） */
                bool flip_x;                       /* 水平翻转 */
                bool visible;                      /* 是否参与绘制 */
                int zorder;                        /* 绘制排序（system 侧使用） */
                char animation[SLOTH_SPINE_NAME_MAX];   /* 当前动画名 */
        } sloth_spine_instance_t, * sloth_spine_instance_p;

        /* ---- 共享资源 ---- */
        SLOTH_API sloth_spine_asset_p sloth_r2d_spine_asset_load(sloth_r2d_p r2d, const char *atlas_path,
                                                 const char *skeleton_path, float scale);
        SLOTH_API void sloth_r2d_spine_asset_free(sloth_spine_asset_p asset);
        SLOTH_API sloth_r2d_spine_skeleton_data_p sloth_r2d_spine_asset_data(sloth_spine_asset_p asset);
        SLOTH_API int sloth_r2d_spine_asset_animation_count(sloth_spine_asset_p asset);
        SLOTH_API const char *sloth_r2d_spine_asset_animation_name(sloth_spine_asset_p asset, int index);
        SLOTH_API float sloth_r2d_spine_asset_animation_duration(sloth_spine_asset_p asset, int index);

        /* ---- 组件（实例） ---- */
        SLOTH_API bool sloth_r2d_spine_instance_init(sloth_spine_instance_p inst, sloth_spine_asset_p asset);
        SLOTH_API void sloth_r2d_spine_instance_free(sloth_spine_instance_p inst);
        SLOTH_API void sloth_r2d_spine_instance_reset(sloth_spine_instance_p inst);
        SLOTH_API bool sloth_r2d_spine_instance_set_animation(sloth_spine_instance_p inst, int track,
                                                   const char *name, bool loop);
        SLOTH_API bool sloth_r2d_spine_instance_add_animation(sloth_spine_instance_p inst, int track,
                                                   const char *name, bool loop, float delay);
        /* update = 同步字段 + 推进动画 + 世界变换；
         * sync  = 只同步字段与世界变换（暂停、或改完字段想立刻生效时用） */
        SLOTH_API void sloth_r2d_spine_instance_update(sloth_spine_instance_p inst, float dt);
        SLOTH_API void sloth_r2d_spine_instance_sync(sloth_spine_instance_p inst);
        SLOTH_API void sloth_r2d_spine_instance_draw(sloth_r2d_p r2d, sloth_spine_instance_p inst);

        /* 变换/状态：写组件字段，下一次 update 生效 */
        SLOTH_API void sloth_r2d_spine_instance_set_position(sloth_spine_instance_p inst, float x, float y);
        SLOTH_API void sloth_r2d_spine_instance_set_scale(sloth_spine_instance_p inst, float sx, float sy);
        SLOTH_API void sloth_r2d_spine_instance_set_rotation(sloth_spine_instance_p inst, float degrees);
        SLOTH_API void sloth_r2d_spine_instance_set_flip_x(sloth_spine_instance_p inst, bool flip);
        SLOTH_API void sloth_r2d_spine_instance_set_alpha(sloth_spine_instance_p inst, float alpha);
        SLOTH_API void sloth_r2d_spine_instance_set_tint(sloth_spine_instance_p inst, sloth_color_t tint);

        /* 包围盒（y 向下坐标系）：便于 ECS 做视口剔除/碰撞粗筛 */
        typedef struct sloth_r2d_spine_instance_bounds_result {
                bool ok;
                float x;
                float y;
                float w;
                float h;
        } sloth_r2d_spine_instance_bounds_result_t;

        SLOTH_API sloth_r2d_spine_instance_bounds_result_t sloth_r2d_spine_instance_bounds(sloth_spine_instance_p inst);
        SLOTH_API const char *sloth_r2d_spine_instance_animation(sloth_spine_instance_p inst);


        SLOTH_API sloth_particle_cfg_t sloth_r2d_particle_cfg_default(void);
        SLOTH_API sloth_particle_p sloth_r2d_particle_create(sloth_particle_cfg_t cfg);
        SLOTH_API void sloth_r2d_particle_destroy(sloth_particle_p p);
        SLOTH_API void sloth_r2d_particle_set_position(sloth_particle_p p, float x, float y);

        /* 脚本友好的粒子配置入口：sloth_particle_cfg_t 有 20 个字段，按值展开后
         * sloth_r2d_particle_create 在脚本侧要传 20 个位置参数，读不懂也填不对。
         * 下面几条用「默认配置 + 按字段改」覆盖同一批能力；C/C++ 原接口不变。
         * field 取 sloth_particle_field_t（0..12），单位与 cfg 同名字段一致；
         * burst 是整数字段，写入时把 float 截断为 int 并夹到 >= 0。 */
        typedef enum sloth_particle_field {
                SLOTH_PARTICLE_SPAWN_RADIUS = 0,
                SLOTH_PARTICLE_DIRECTION,
                SLOTH_PARTICLE_SPREAD,
                SLOTH_PARTICLE_SPEED_MIN,
                SLOTH_PARTICLE_SPEED_MAX,
                SLOTH_PARTICLE_LIFETIME_MIN,
                SLOTH_PARTICLE_LIFETIME_MAX,
                SLOTH_PARTICLE_SIZE_START,
                SLOTH_PARTICLE_SIZE_END,
                SLOTH_PARTICLE_FADEOUT,
                SLOTH_PARTICLE_BURST,
                SLOTH_PARTICLE_RATE,
                SLOTH_PARTICLE_GRAVITY_Y,
                SLOTH_PARTICLE_FIELD_COUNT
        } sloth_particle_field_t;

        SLOTH_API sloth_particle_p sloth_r2d_particle_create_default(void);
        SLOTH_API void sloth_r2d_particle_set_field(sloth_particle_p p, int field, float value);
        /* rgba 打包 0xRRGGBBAA；cfg 里颜色是 float 0..255，这里按字节转换。 */
        SLOTH_API void sloth_r2d_particle_set_color_u32(sloth_particle_p p, uint32_t rgba);
        SLOTH_API void sloth_r2d_particle_set_gravity(sloth_particle_p p, bool gravity);
        SLOTH_API void sloth_r2d_particle_emit(sloth_particle_p p);            /* 爆发一次 */
        SLOTH_API void sloth_r2d_particle_clear(sloth_particle_p p);            /* 清除所有粒子 */
        SLOTH_API void sloth_r2d_particle_update(sloth_particle_p p, float dt);
        SLOTH_API void sloth_r2d_particle_render(sloth_particle_p p, sloth_r2d_p r2d);
        SLOTH_API int  sloth_r2d_particle_count(sloth_particle_p p);
        SLOTH_API bool sloth_r2d_particle_is_active(sloth_particle_p p);

        /* 生成链路专用：sloth_r2d_image_draw1 去掉 sloth_rect_t* 指针后的全标量版本。
         * srcrect 固定 NULL（整张图），目标矩形摊成 4 个 float。sloth_value
         * 表达不了 sloth_rect_t*，L3 的 sloth_r2d_image_draw1 无法自动生成 thunk；这条 L1
         * 让四个后端都能画贴图，且参数保持编译期强类型。
         *
         * 坐标是【像素】，不是归一化比例：不要走 sloth_r2d_frect / sloth_r2d_image_draw1_f，
         * 那些 *_f 系列会乘窗口宽高，把 x=227 放大成 108960。命名用 _rect
         * 而不是 _f，就是为了和归一化系列区分开。
         * 声明刻意放在文件末尾，避免打乱 sloth.idl 既有条目的 source 行号。 */
        SLOTH_API void sloth_r2d_image_draw_rect(sloth_r2d_p r2d, sloth_image_p image,
                                     float x, float y, float w, float h);


        /* ============ 2D 控件 / 即时模式 UI（原 ui 域声明，已按渲染上下文并入 r2d） ============ */
        /* 边界：ui 不再作为独立域；依赖 sloth_r2d_p 的控件归 r2d，依赖 sloth_r3d_p 的 HUD 归 r3d。 */

        SLOTH_API sloth_label_p sloth_r2d_label_create(sloth_r2d_p r2d, sloth_font_p fontinfo, const int* codepoints, int len);
        SLOTH_API void sloth_r2d_label_destroy(sloth_label_p label);
        SLOTH_API void sloth_r2d_label_set_text(sloth_label_p label, sloth_font_p fontinfo, const int* codepoints, int len, sloth_color_t color);
        SLOTH_API void sloth_r2d_label_draw(sloth_label_p label);
        SLOTH_API void sloth_r2d_label_process_event(sloth_label_p label, sloth_sdl_event_p event);
        SLOTH_API sloth_button_p sloth_r2d_button_create(sloth_r2d_p r2d, float cx, float cy, float wf, float hf);
        SLOTH_API void sloth_r2d_button_destroy(sloth_button_p btn);
        SLOTH_API void sloth_r2d_button_set_position(sloth_button_p btn, float x, float y);
        SLOTH_API sloth_vec2_t sloth_r2d_button_get_position(sloth_button_p btn);
        /* 布局需要：复用同一个 button 时改变尺寸（旧 API 只能在 create 时定尺寸） */
        SLOTH_API void sloth_r2d_button_set_size(sloth_button_p btn, float width, float height);
        SLOTH_API void sloth_r2d_button_set_normal_color(sloth_button_p btn, sloth_color_t color);
        SLOTH_API void sloth_r2d_button_set_hover_color(sloth_button_p btn, sloth_color_t color);
        SLOTH_API void sloth_r2d_button_set_pressed_color(sloth_button_p btn, sloth_color_t color);
        SLOTH_API void sloth_r2d_button_set_image(sloth_button_p btn, sloth_image_p image);
        SLOTH_API void sloth_r2d_button_set_pressed_image(sloth_button_p btn, sloth_image_p image);
        /* 解绑贴图但不释放：调用方自己管理 Image 生命周期时，先解绑再销毁 Button。 */
        SLOTH_API void sloth_r2d_button_clear_images(sloth_button_p btn);
        SLOTH_API void sloth_r2d_button_set_textx(sloth_button_p btn, sloth_font_p fontinfo, const char* str, int len, sloth_color_t color);
        SLOTH_API void sloth_r2d_button_set_text(sloth_button_p btn, sloth_font_p fontinfo, const int* codepoints, int len, sloth_color_t color);
        SLOTH_API bool sloth_r2d_button_is_hovered(sloth_button_p btn, float x, float y);
        SLOTH_API bool sloth_r2d_button_is_pressed(sloth_button_p btn, float x, float y);
        SLOTH_API void sloth_r2d_button_set_hovered(sloth_button_p btn, bool v);
        SLOTH_API void sloth_r2d_button_set_pressed(sloth_button_p btn, bool v);
        SLOTH_API bool sloth_r2d_button_get_pressed(sloth_button_p btn);
        SLOTH_API void sloth_r2d_button_set_text_offset(sloth_button_p btn, float x, float y);
        SLOTH_API void sloth_r2d_button_draw(sloth_button_p btn);
        SLOTH_API void sloth_r2d_button_process_event(sloth_button_p btn, sloth_sdl_event_p event);

        /* ============ 滚动层 scrollview（可拖拽滚动的容器）============
         * 横向 + 纵向滚动；鼠标拖拽 / 触摸滑动 / 滚轮都支持（触摸在 SDL 里也走鼠标事件）。
         * 与保留模式子控件（button/inputbox 等）配合的典型用法：
         *
         *   sloth_scrollview_p v = sloth_r2d_scrollview_create(r2d, fx, fy, fw, fh);  // 归一化视口
         *   sloth_r2d_scrollview_set_content(v, 内容总宽, 内容总高);
         *
         *   // ① 事件：先问滚动层。返回 true = 本次手势是滚动，调用方应忽略点击
         *   //   （否则"滑动一下"会误触发子控件；故点击判定建议放到松手，见下）
         *   if (sloth_r2d_scrollview_process_event(v, ev)) return;   // 已作为滚动消费
         *   ...你原有的点击/悬停逻辑...
         *
         *   // ② 每帧绘制：begin/end 之间画子控件，超出视口的部分被裁掉
         *   sloth_r2d_scrollview_begin(v);
         *   for (i) sloth_r2d_button_set_position(child[i],
         *               base_x[i] + sloth_r2d_scrollview_get_offset_x(v),
         *               base_y[i] + sloth_r2d_scrollview_get_offset_y(v));
         *   for (i) sloth_r2d_button_draw(child[i]);
         *   sloth_r2d_scrollview_end(v);      // 恢复裁剪 + 画滚动条
         *
         * 偏移恒 ≤0（子控件整体向左/上移 = 用户向右/下看），并夹紧在内容范围内；
         * 内容不大于视口时偏移恒 0、不画滚动条、拖拽与滚轮均无效。
         */
        SLOTH_API sloth_scrollview_p sloth_r2d_scrollview_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh);
        SLOTH_API void  sloth_r2d_scrollview_destroy(sloth_scrollview_p v);
        SLOTH_API void  sloth_r2d_scrollview_set_view_px(sloth_scrollview_p v, float x, float y, float w, float h);
        SLOTH_API void  sloth_r2d_scrollview_set_content(sloth_scrollview_p v, float content_w, float content_h);
        SLOTH_API void  sloth_r2d_scrollview_set_offset(sloth_scrollview_p v, float ox, float oy);
        SLOTH_API void  sloth_r2d_scrollview_clamp(sloth_scrollview_p v);
        SLOTH_API float sloth_r2d_scrollview_get_offset_x(sloth_scrollview_p v);
        SLOTH_API float sloth_r2d_scrollview_get_offset_y(sloth_scrollview_p v);
        SLOTH_API void  sloth_r2d_scrollview_set_show_bar(sloth_scrollview_p v, bool show);
        SLOTH_API bool  sloth_r2d_scrollview_dragging(sloth_scrollview_p v);
        SLOTH_API bool  sloth_r2d_scrollview_hit(sloth_scrollview_p v, float win_x, float win_y);
        SLOTH_API void  sloth_r2d_scrollview_begin(sloth_scrollview_p v);
        SLOTH_API void  sloth_r2d_scrollview_end(sloth_scrollview_p v);
        /* 返回 true = 该事件已被滚动层消费（拖拽中/滑动结束/滚轮），调用方不要再当点击 */
        SLOTH_API bool  sloth_r2d_scrollview_process_event(sloth_scrollview_p v, sloth_sdl_event_p event);
        SLOTH_API sloth_combobox_p sloth_r2d_combobox_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh);
        SLOTH_API void sloth_r2d_combobox_destroy(sloth_combobox_p combobox);
        SLOTH_API void sloth_r2d_combobox_set_text(sloth_combobox_p combobox, sloth_font_p font,
                const int* codepoints, int len, sloth_color_t color);
        SLOTH_API void sloth_r2d_combobox_add_item(sloth_combobox_p combobox, sloth_font_p font,
                const char* str, int len, sloth_color_t color);
        SLOTH_API void sloth_r2d_combobox_add_itemx(sloth_combobox_p combobox, sloth_font_p font,
                const int* codepoints, int len, sloth_color_t color);

        SLOTH_API bool sloth_r2d_combobox_is_pressed(sloth_combobox_p combobox, float x, float y);
        SLOTH_API bool sloth_r2d_combobox_is_open(sloth_combobox_p combobox);
        SLOTH_API void sloth_r2d_combobox_set_open(sloth_combobox_p combobox, bool v);
        SLOTH_API int sloth_r2d_combobox_hit_item(sloth_combobox_p combobox, float x, float y);
        SLOTH_API void sloth_r2d_combobox_set_selected(sloth_combobox_p combobox, int index);
        SLOTH_API int sloth_r2d_combobox_get_selected(sloth_combobox_p combobox);
        SLOTH_API void sloth_r2d_combobox_draw(sloth_combobox_p combobox);
        SLOTH_API void sloth_r2d_combobox_process_event(sloth_combobox_p cb, sloth_sdl_event_p event);

        /* ===== 栅格布局 jlayout（纯几何计算 + 可选标签绘制，不持有任何控件） =====
         * 场景按“逻辑像素”创建栅格：ox/oy/width 由逻辑宽计算，row_h 由高度基准 s 计算。
         * 每行：用 sloth_r2d_layout_grid_label() 在左列画标签、用 sloth_r2d_layout_grid_cell() 取右列矩形，
         * 再用各控件 *_create(r2d, px/LW, py/LH, pw/LW, ph/LH, ...) 创建控件。
         * col_fracs 为各列宽占比（和≈1），pad 为单元格内边距（像素）。 */
        SLOTH_API sloth_layout_grid_p sloth_r2d_layout_grid_create(float ox, float oy, float width, float row_h,
                int ncols, const float* col_fracs, float pad);
        SLOTH_API void sloth_r2d_layout_grid_destroy(sloth_layout_grid_p g);
        SLOTH_API void sloth_r2d_layout_grid_next_row(sloth_layout_grid_p g);
        SLOTH_API void sloth_r2d_layout_grid_set_row(sloth_layout_grid_p g, int row);
        typedef struct sloth_r2d_layout_grid_cell_result {
                float x;
                float y;
                float w;
                float h;
        } sloth_r2d_layout_grid_cell_result_t;

        /* 取第 col 列的像素矩形（已含内边距）。 */
        SLOTH_API sloth_r2d_layout_grid_cell_result_t sloth_r2d_layout_grid_cell(sloth_layout_grid_p g, int col);

        typedef struct sloth_r2d_layout_grid_label_result {
                float cx;
                float cy;
                float cw;
                float ch;
        } sloth_r2d_layout_grid_label_result_t;

        /* 在第 col 列画左对齐、垂直居中的标签，并返回该列像素矩形。 */
        SLOTH_API sloth_r2d_layout_grid_label_result_t sloth_r2d_layout_grid_label(sloth_layout_grid_p g,
                sloth_r2d_p r2d, sloth_font_p font, const char* text, int n, sloth_color_t c, int col);

        /* 在当前行创建等宽按钮（横向按钮条/菜单），各占一列；
         * labels 用 '\n' 分隔，实际创建数受 capacity 与栅格列数限制。
         * 句柄写入 out[]（调用方按 capacity 分配），返回实际创建数；创建后自动换到下一行。 */
        SLOTH_API int sloth_r2d_layout_grid_button_row(sloth_layout_grid_p g,
                sloth_r2d_p r2d, sloth_font_p font, const char* labels, sloth_button_p* out, int capacity);

        // 可输入下拉列表框
        SLOTH_API sloth_combobox_input_p sloth_r2d_combobox_input_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh, sloth_font_p font, int buf_len);
        SLOTH_API void sloth_r2d_combobox_input_destroy(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_add_item(sloth_combobox_input_p ci, const char* str, int len);
        SLOTH_API void sloth_r2d_combobox_input_clear_items(sloth_combobox_input_p ci);
        SLOTH_API const char* sloth_r2d_combobox_input_get_text(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_set_text(sloth_combobox_input_p ci, const char* str);
        SLOTH_API void sloth_r2d_combobox_input_draw(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_draw_dropdown(sloth_combobox_input_p ci);
        SLOTH_API bool sloth_r2d_combobox_input_is_open(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_set_popup_node(sloth_combobox_input_p ci, sloth_scene_node_p node);
        SLOTH_API void sloth_r2d_combobox_input_process_event(sloth_combobox_input_p ci, sloth_sdl_event_p ev);
        SLOTH_API int sloth_r2d_combobox_input_hit_item(sloth_combobox_input_p ci, float x, float y);
        /* 主动展开/收起下拉列表（原来只有 is_open，选中某项后无法收起）。 */
        SLOTH_API void sloth_r2d_combobox_input_set_open(sloth_combobox_input_p ci, bool v);

        SLOTH_API sloth_datagrid_p sloth_r2d_datagrid_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh, int col_count, bool has_header, sloth_font_p font);
        SLOTH_API void sloth_r2d_datagrid_setheaders(sloth_datagrid_p grid, const char* headers);
        SLOTH_API void sloth_r2d_datagrid_setheader(sloth_datagrid_p grid, int index, const char* header);
        /* row_data 用 '\n' 分隔各单元格；多于列数的项忽略，缺项按空单元格处理。 */
        SLOTH_API void sloth_r2d_datagrid_addrow(sloth_datagrid_p grid, const char* row_data);
        SLOTH_API void sloth_r2d_datagrid_setcell(sloth_datagrid_p grid, int row_index, int col_index, const char* data);
        SLOTH_API void sloth_r2d_datagrid_destroy(sloth_datagrid_p grid);
        SLOTH_API void sloth_r2d_datagrid_draw(sloth_datagrid_p grid, sloth_r2d_p r2d);
        SLOTH_API int sloth_r2d_datagrid_hit_row(sloth_datagrid_p grid, float x, float y);
        SLOTH_API void sloth_r2d_datagrid_scroll(sloth_datagrid_p grid, int lines);
        SLOTH_API void sloth_r2d_datagrid_set_selected_row(sloth_datagrid_p grid, int row);
        SLOTH_API void sloth_r2d_datagrid_process_event(sloth_datagrid_p dg, sloth_sdl_event_p event);
        SLOTH_API sloth_radio_p sloth_r2d_radio_create(float fx, float fy, float size_frac, const char* label, int group_id);
        SLOTH_API void sloth_r2d_radio_destroy(sloth_radio_p radio);
        SLOTH_API bool sloth_r2d_radio_is_pressed(sloth_radio_p radio, float x, float y);
        SLOTH_API void sloth_r2d_radio_set_hovered(sloth_radio_p radio, bool v);
        SLOTH_API void sloth_r2d_radio_process_event(sloth_radio_p rb, sloth_sdl_event_p event);
        SLOTH_API sloth_checkbox_p sloth_r2d_checkbox_create(float fx, float fy, float size_frac, const char* label);
        SLOTH_API void sloth_r2d_checkbox_destroy(sloth_checkbox_p checkbox);
        SLOTH_API void sloth_r2d_checkbox_set_state(sloth_checkbox_p checkbox, sloth_checkbox_state_t state);
        SLOTH_API sloth_checkbox_state_t sloth_r2d_checkbox_get_state(sloth_checkbox_p checkbox);
        SLOTH_API void sloth_r2d_checkbox_set_colors(sloth_checkbox_p checkbox, sloth_color_t box, sloth_color_t check, sloth_color_t hover);
        SLOTH_API void sloth_r2d_checkbox_set_r2d(sloth_checkbox_p checkbox, sloth_r2d_p r2d);
        /* 布局需要：移动复选框（旧 API 只能在 create 时定位置） */
        SLOTH_API void sloth_r2d_checkbox_set_position(sloth_checkbox_p checkbox, int x, int y);
        SLOTH_API void sloth_r2d_checkbox_set_text_color(sloth_checkbox_p checkbox, sloth_color_t color);
        SLOTH_API void sloth_r2d_checkbox_toggle(sloth_checkbox_p checkbox);
        SLOTH_API bool sloth_r2d_checkbox_is_pressed(sloth_checkbox_p cb, float x, float y);
        SLOTH_API void sloth_r2d_checkbox_set_hovered(sloth_checkbox_p cb, bool v);
        SLOTH_API void sloth_r2d_checkbox_draw(sloth_checkbox_p cb, sloth_r2d_p r2d, sloth_font_p font);
        SLOTH_API void sloth_r2d_checkbox_process_event(sloth_checkbox_p cb, sloth_sdl_event_p event);
        SLOTH_API sloth_joystick_p sloth_r2d_joystick_create(sloth_r2d_p r2d, float cx, float cy, float radius_frac);
        // 摇杆方向模式：约束/量化 sloth_r2d_joystick_get_direction 输出的方向
        typedef enum {
                JOYSTICK_DIR_OMNI = 0,       // 全方向（模拟，默认）
                JOYSTICK_DIR_4WAY,           // 上/下/左/右 四向
                JOYSTICK_DIR_8WAY,           // 四向 + 四个斜角（八向）
                JOYSTICK_DIR_VERTICAL,       // 仅 上/下
                JOYSTICK_DIR_HORIZONTAL,     // 仅 左/右
        } sloth_joystick_dir_mode;

        SLOTH_API void sloth_r2d_joystick_destroy(sloth_joystick_p joystick);
        SLOTH_API void sloth_r2d_joystick_set_textures(sloth_joystick_p joystick, const char* base_path, const char* thumb_path);
        SLOTH_API void sloth_r2d_joystick_set_dir_mode(sloth_joystick_p joystick, sloth_joystick_dir_mode mode);
        SLOTH_API void sloth_r2d_joystick_set_vector(sloth_joystick_p joystick, float dx, float dy);
        SLOTH_API void sloth_r2d_joystick_set_textures_for_mode(sloth_joystick_p joystick, sloth_joystick_dir_mode mode, const char* base_path, const char* thumb_path);
        SLOTH_API void sloth_r2d_joystick_draw(sloth_joystick_p joystick);
        SLOTH_API void sloth_r2d_joystick_reset(sloth_joystick_p joystick);
        SLOTH_API void sloth_r2d_joystick_set_position(sloth_joystick_p joystick, float x, float y);
        /* 布局需要：逻辑分辨率变化（自适应宽高比/旋转）时改变摇杆半径，保持设计尺寸 */
        SLOTH_API void sloth_r2d_joystick_set_radius(sloth_joystick_p joystick, float radius);
        SLOTH_API bool sloth_r2d_joystick_is_dragging(sloth_joystick_p joystick);
        SLOTH_API void sloth_r2d_joystick_touch_down(sloth_joystick_p joystick, float x, float y);
        SLOTH_API void sloth_r2d_joystick_touch_move(sloth_joystick_p joystick, float x, float y);
        SLOTH_API void sloth_r2d_joystick_touch_up(sloth_joystick_p joystick);
        SLOTH_API sloth_vec2_t sloth_r2d_joystick_get_direction(sloth_joystick_p joystick);
        SLOTH_API float sloth_r2d_joystick_get_magnitude(sloth_joystick_p joystick);
        SLOTH_API void sloth_r2d_joystick_process_event(sloth_joystick_p js, sloth_sdl_event_p event);
        SLOTH_API sloth_inputbox_p sloth_r2d_inputbox_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh, sloth_font_p font);
        SLOTH_API void sloth_r2d_inputbox_destroy(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_set_text(sloth_inputbox_p ti, const char* text);
        SLOTH_API const char* sloth_r2d_inputbox_get_text(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_draw(sloth_inputbox_p ti);
        SLOTH_API bool sloth_r2d_inputbox_is_pressed(sloth_inputbox_p ti, float x, float y);
        SLOTH_API bool sloth_r2d_inputbox_is_hovered(sloth_inputbox_p ti, float x, float y);
        SLOTH_API void sloth_r2d_inputbox_focus(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_defocus(sloth_inputbox_p ti);
        /* 仅清除焦点，不调用 SDL_StopTextInput。用于多输入框之间切换焦点时保持软键盘不收起，
         * 避免 Android IME hide/show 同帧竞态导致新的输入框唤不起键盘。 */
        SLOTH_API void sloth_r2d_inputbox_blur(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_insert(sloth_inputbox_p ti, const char* s, int len);
        SLOTH_API void sloth_r2d_inputbox_backspace(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_delete(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_cursor_left(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_cursor_right(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_cursor_home(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_cursor_end(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_select_left(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_select_right(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_select_home(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_select_end(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_select_all(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_paste(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_copy(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_cut(sloth_inputbox_p ti);
        SLOTH_API bool sloth_r2d_inputbox_is_focused(sloth_inputbox_p ti);
        SLOTH_API void sloth_r2d_inputbox_process_event(sloth_inputbox_p ti, sloth_sdl_event_p event);
        SLOTH_API sloth_slider_p sloth_r2d_slider_create(sloth_r2d_p r2d, float fx, float fy, float fw, float fh, float min, float max, float initial);
        SLOTH_API void sloth_r2d_slider_destroy(sloth_slider_p s);
        SLOTH_API void sloth_r2d_slider_set_value(sloth_slider_p s, float v);
        SLOTH_API float sloth_r2d_slider_get_value(sloth_slider_p s);
        SLOTH_API void sloth_r2d_slider_set_colors(sloth_slider_p s, sloth_color_t track, sloth_color_t fill, sloth_color_t thumb, sloth_color_t thumb_hover);
        /* 单槽配色替代入口：slot 0=track,1=fill,2=thumb,3=thumb_hover；rgba=0xRRGGBBAA；越界忽略。 */
        SLOTH_API void sloth_r2d_slider_set_color_u32(sloth_slider_p s, int slot, uint32_t rgba);
        /* 布局需要：移动/缩放滑轨（旧 API 只能在 create 时定位置与尺寸） */
        SLOTH_API void sloth_r2d_slider_set_rect(sloth_slider_p s, float x, float y, float w, float h);
        SLOTH_API void sloth_r2d_slider_set_range(sloth_slider_p s, float min, float max);
        SLOTH_API void sloth_r2d_slider_draw(sloth_slider_p s);
        SLOTH_API bool sloth_r2d_slider_is_pressed(sloth_slider_p s, float x, float y);
        SLOTH_API void sloth_r2d_slider_set_pressed(sloth_slider_p s, bool v);
        SLOTH_API void sloth_r2d_slider_drag_move(sloth_slider_p s, float x, float y);
        SLOTH_API bool sloth_r2d_slider_is_hovered(sloth_slider_p s, float x, float y);
        SLOTH_API void sloth_r2d_slider_set_hovered(sloth_slider_p s, bool v);
        SLOTH_API void sloth_r2d_slider_process_event(sloth_slider_p s, sloth_sdl_event_p event);
        SLOTH_API sloth_popup_p sloth_r2d_popup_create(sloth_r2d_p r2d, float fw, float fh);
        SLOTH_API void sloth_r2d_popup_destroy(sloth_popup_p p);
        SLOTH_API void sloth_r2d_popup_set_title(sloth_popup_p p, const char* text, int len);
        SLOTH_API void sloth_r2d_popup_set_content(sloth_popup_p p, const char* text, int len);
        SLOTH_API void sloth_r2d_popup_set_position(sloth_popup_p p, float x, float y);
        SLOTH_API void sloth_r2d_popup_set_visible(sloth_popup_p p, bool v);
        SLOTH_API void sloth_r2d_popup_set_closeable(sloth_popup_p p, bool v);
        SLOTH_API void sloth_r2d_popup_draw(sloth_popup_p p, sloth_font_p title_font, sloth_font_p content_font);
        SLOTH_API bool sloth_r2d_popup_is_close_clicked(sloth_popup_p p, float mx, float my);
        SLOTH_API bool sloth_r2d_popup_is_title_clicked(sloth_popup_p p, float mx, float my);
        SLOTH_API void sloth_r2d_popup_drag_move(sloth_popup_p p, float mx, float my);
        SLOTH_API bool sloth_r2d_popup_is_inside(sloth_popup_p p, float mx, float my);
        SLOTH_API void sloth_r2d_popup_process_event(sloth_popup_p p, sloth_sdl_event_p event);
        SLOTH_API sloth_tooltip_p sloth_r2d_tooltip_create(sloth_r2d_p r2d, const char* text, int len);
        SLOTH_API void sloth_r2d_tooltip_destroy(sloth_tooltip_p t);
        SLOTH_API void sloth_r2d_tooltip_set_text(sloth_tooltip_p t, const char* text, int len);
        SLOTH_API void sloth_r2d_tooltip_set_position(sloth_tooltip_p t, float x, float y);
        SLOTH_API void sloth_r2d_tooltip_set_visible(sloth_tooltip_p t, bool v);
        SLOTH_API void sloth_r2d_tooltip_draw(sloth_tooltip_p t, sloth_font_p font);
        SLOTH_API void sloth_r2d_tooltip_process_event(sloth_tooltip_p t, sloth_sdl_event_p event);
        /* 单控件事件路由入口（旧数组形态实际不分发任何事件，保持原语义）。 */
        SLOTH_API void sloth_r2d_process_widget_event(sloth_raw_p widget, sloth_sdl_event_p event);

        /* ======================================================================
         * 即时模式 UI 层（jui_im）
         *
         * jui 原有控件是 retained 模式：create / set / draw / process_event 分离，
         * 适合固定布局的游戏 HUD。但层级树、控制台、资源列表这类**行数动态变化**
         * 的界面，retained 需要手工管理每一行的创建与销毁。
         *
         * 这层提供即时模式写法：调用方每帧只描述“这里有个按钮”，控件实例由 ctx
         * 按 id 池化复用——既保留了 button 的颜色过渡动画、slider 的拖拽状态，
         * 又不必由调用方管理生命周期。
         *
         * 关键依赖：sloth_r2d_push_clip_rect / sloth_r2d_pop_clip_rect。
         * jui 原本完全没有裁剪，而滚动面板是编辑器的基础，缺了它内容会溢出面板。
         * ====================================================================== */

        typedef struct sloth_ui_ctx sloth_ui_ctx_t, * sloth_ui_ctx_p;

        /* 即时模式层用到的配色 */
        typedef struct sloth_ui_theme {
                sloth_color_t text;
                sloth_color_t btn_normal, btn_hover, btn_pressed, btn_text;
                sloth_color_t cb_box, cb_check, cb_hover, cb_text;
                sloth_color_t sl_track, sl_fill, sl_thumb, sl_thumb_hover;
                sloth_color_t panel, panel_title, border;
        } sloth_ui_theme_t;

        /* 主题字段索引：顺序与 sloth_ui_theme_t 的成员声明顺序一一对应。
         * sloth_r2d_set_theme_u32 / sloth_r2d_get_theme_u32 只以 int 收这个索引，
         * 脚本侧传数字即可（枚举只是给 C 调用方的可读名字）。 */
        typedef enum sloth_ui_theme_field {
                SLOTH_UI_THEME_TEXT = 0,
                SLOTH_UI_THEME_BTN_NORMAL,
                SLOTH_UI_THEME_BTN_HOVER,
                SLOTH_UI_THEME_BTN_PRESSED,
                SLOTH_UI_THEME_BTN_TEXT,
                SLOTH_UI_THEME_CB_BOX,
                SLOTH_UI_THEME_CB_CHECK,
                SLOTH_UI_THEME_CB_HOVER,
                SLOTH_UI_THEME_CB_TEXT,
                SLOTH_UI_THEME_SL_TRACK,
                SLOTH_UI_THEME_SL_FILL,
                SLOTH_UI_THEME_SL_THUMB,
                SLOTH_UI_THEME_SL_THUMB_HOVER,
                SLOTH_UI_THEME_PANEL,
                SLOTH_UI_THEME_PANEL_TITLE,
                SLOTH_UI_THEME_BORDER,
                SLOTH_UI_THEME_FIELD_COUNT
        } sloth_ui_theme_field_t;

        SLOTH_API sloth_ui_ctx_p sloth_r2d_ctx_create(sloth_r2d_p r2d, sloth_font_p font);
        SLOTH_API void      sloth_r2d_ctx_destroy(sloth_ui_ctx_p ctx);
        /* 整份主题：C/C++ 直传结构体最省事；脚本层用下面两个 u32 接口
         * （16 个颜色按字段展开会变成 65 个位置参数，脚本无法阅读）。 */
        SLOTH_API void      sloth_r2d_set_theme(sloth_ui_ctx_p ctx, const sloth_ui_theme_t* theme);
        /* 按字段读写单个颜色。rgba 打包为 0xRRGGBBAA（r 在高位，与十六进制
         * 字面量 0xFF8800FF 的习惯一致）。字段越界 / ctx 为空时 set 忽略、
         * get 返回 0。 */
        SLOTH_API void      sloth_r2d_set_theme_u32(sloth_ui_ctx_p ctx, int field, uint32_t rgba);
        SLOTH_API uint32_t  sloth_r2d_get_theme_u32(sloth_ui_ctx_p ctx, int field);

        /* 每帧开始 / 结束。begin 会转存一次性输入（按下/抬起/滚轮），end 清零。 */
        SLOTH_API void sloth_r2d_im_begin(sloth_ui_ctx_p ctx);
        SLOTH_API void sloth_r2d_im_end(sloth_ui_ctx_p ctx);

        /* 输入：从 SDL 事件喂进来。坐标为**窗口坐标**，内部转成逻辑坐标。 */
        SLOTH_API void sloth_r2d_input_motion(sloth_ui_ctx_p ctx, float win_x, float win_y);
        SLOTH_API void sloth_r2d_input_down(sloth_ui_ctx_p ctx, int button);
        SLOTH_API void sloth_r2d_input_up(sloth_ui_ctx_p ctx, int button);
        SLOTH_API void sloth_r2d_input_wheel(sloth_ui_ctx_p ctx, float dy);
        SLOTH_API void sloth_r2d_input_key(sloth_ui_ctx_p ctx, bool shift, bool ctrl);

        typedef struct sloth_r2d_get_mouse_result {
                float x;
                float y;
        } sloth_r2d_get_mouse_result_t;

        /* 逻辑鼠标坐标（供调用方自行做命中判断，例如视口拾取） */
        SLOTH_API sloth_r2d_get_mouse_result_t sloth_r2d_get_mouse(sloth_ui_ctx_p ctx);
        SLOTH_API bool  sloth_r2d_is_down(sloth_ui_ctx_p ctx);
        SLOTH_API bool  sloth_r2d_is_pressed(sloth_ui_ctx_p ctx);
        SLOTH_API bool  sloth_r2d_is_released(sloth_ui_ctx_p ctx);
        SLOTH_API float sloth_r2d_take_wheel(sloth_ui_ctx_p ctx);   /* 取走并标记已消费 */
        SLOTH_API bool  sloth_r2d_is_shift(sloth_ui_ctx_p ctx);
        SLOTH_API bool  sloth_r2d_is_ctrl(sloth_ui_ctx_p ctx);

        /* 裁剪：内部委托 r2d_push/pop_clip_rect，同时记录当前矩形用于命中测试 */
        SLOTH_API void sloth_r2d_push_clip(sloth_ui_ctx_p ctx, sloth_rect_t rect);
        SLOTH_API void sloth_r2d_pop_clip(sloth_ui_ctx_p ctx);
        SLOTH_API void sloth_r2d_reset_clip(sloth_ui_ctx_p ctx);
        /* 命中测试：既要在矩形内，也要在当前裁剪区内（否则滚动区域外会误触） */
        SLOTH_API bool sloth_r2d_hit(sloth_ui_ctx_p ctx, sloth_rect_t rect);

        /* 绘制辅助 */
        SLOTH_API void sloth_r2d_fill_rect(sloth_ui_ctx_p ctx, sloth_rect_t r, sloth_color_t c);
        SLOTH_API void sloth_r2d_stroke_rect(sloth_ui_ctx_p ctx, sloth_rect_t r, sloth_color_t c);
        SLOTH_API void sloth_r2d_line(sloth_ui_ctx_p ctx, float x1, float y1, float x2, float y2, sloth_color_t c);
        SLOTH_API int  sloth_r2d_text(sloth_ui_ctx_p ctx, float x, float y, const char* s, sloth_color_t c);

        typedef struct sloth_r2d_text_measure_result {
                bool ok;
                int w;
                int h;
        } sloth_r2d_text_measure_result_t;

        SLOTH_API sloth_r2d_text_measure_result_t sloth_r2d_text_measure(sloth_ui_ctx_p ctx, const char* s, sloth_color_t c);
        SLOTH_API int  sloth_r2d_text_centered(sloth_ui_ctx_p ctx, sloth_rect_t r, const char* s, sloth_color_t c);

        /* 面板（标题栏 + 内容裁剪区）*/
        SLOTH_API void sloth_r2d_panel_begin(sloth_ui_ctx_p ctx, sloth_rect_t r, const char* title);
        SLOTH_API void sloth_r2d_panel_end(sloth_ui_ctx_p ctx);
        SLOTH_API void sloth_r2d_panel_frame(sloth_ui_ctx_p ctx, sloth_rect_t r);

        /* 滚动：id 用于在 ctx 内保存各自的滚动偏移 */
        SLOTH_API float sloth_r2d_scroll_begin(sloth_ui_ctx_p ctx, int id, sloth_rect_t view, float content_h);
        SLOTH_API void  sloth_r2d_scroll_end(sloth_ui_ctx_p ctx);
        SLOTH_API void  sloth_r2d_scrollbar(sloth_ui_ctx_p ctx, sloth_rect_t view, float content_h, float off);
        /* 强制设置滚动偏移（控制台贴底跟随用）；content_h 传 0 时仅设偏移 */
        SLOTH_API void  sloth_r2d_scroll_set_offset(sloth_ui_ctx_p ctx, int id, float off, float content_h, float view_h);

        /* 控件：复用 button / checkbox / slider，按 id 池化 */
        SLOTH_API bool sloth_r2d_button(sloth_ui_ctx_p ctx, int id, sloth_rect_t r, const char* text);

        typedef struct sloth_r2d_checkbox_result {
                bool changed;
                bool value;
        } sloth_r2d_checkbox_result_t;

        /* value 是入参；勾选状态的新值通过结果结构体返回。 */
        SLOTH_API sloth_r2d_checkbox_result_t sloth_r2d_checkbox(sloth_ui_ctx_p ctx, int id, sloth_rect_t r,
                bool value, const char* label);

        typedef struct sloth_r2d_slider_result {
                bool changed;
                float value;
        } sloth_r2d_slider_result_t;

        /* rect 是滑轨区域；value 是入参，新值通过结果结构体返回。
         * 标签与数值文本由调用方自行绘制（格式各异）。 */
        SLOTH_API sloth_r2d_slider_result_t sloth_r2d_slider(sloth_ui_ctx_p ctx, int id, sloth_rect_t track,
                float value, float minv, float maxv);

        /* 可输入下拉列表框的文本编辑入口（与 Inputbox 同名方法一一对应）。 */
        SLOTH_API void sloth_r2d_combobox_input_focus(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_blur(sloth_combobox_input_p ci);
        SLOTH_API bool sloth_r2d_combobox_input_is_focused(sloth_combobox_input_p ci);
        SLOTH_API void sloth_r2d_combobox_input_insert(sloth_combobox_input_p ci, const char* s, int len);
        SLOTH_API void sloth_r2d_combobox_input_backspace(sloth_combobox_input_p ci);

        /* ============ 九宫格贴图绘制 + 按钮贴图扩展 ============
         * 声明追加在文件末尾：新增条目不移动既有条目的行号，sloth.idl 的
         * source 行号保持稳定。 */

        /* 九宫格绘制：源矩形 (sx,sy,sw,sh) 按四边内缩 (left,top,right,bottom)
         * 切成 3x3 块 —— 四角按原像素尺寸、四边与中心拉伸 —— 画到目标矩形
         * (px,py,pw,ph)。内缩量按源图像素给出，目标侧边框同尺寸；内缩超过
         * 源/目标一半时等比收窄。sw/sh <= 0 表示用整张图尺寸。全是标量 +
         * 强句柄，脚本端可自动生成。 */
        SLOTH_API void sloth_r2d_image_draw_sliced(sloth_image_p image,
                float sx, float sy, float sw, float sh,
                float px, float py, float pw, float ph,
                float left, float top, float right, float bottom);

        /* 按钮贴图扩展：悬停贴图、九宫格边距、贴图状态着色（默认关闭）。 */
        SLOTH_API void sloth_r2d_button_set_hover_image(sloth_button_p btn, sloth_image_p image);
        SLOTH_API void sloth_r2d_button_set_image_slice(sloth_button_p btn, float left, float top, float right, float bottom);
        SLOTH_API void sloth_r2d_button_set_image_tint(sloth_button_p btn, bool enabled);
        /* 贴图所有权：默认 true（destroy 时一并释放 image/hover/pressed）；
         * 贴图来自共享缓存时设 false，避免按钮销毁误释放共享句柄。 */
        SLOTH_API void sloth_r2d_button_set_owns_images(sloth_button_p btn, bool owns);

        /* 输入框 / 下拉框美化：颜色槽位（0xRRGGBBAA）
         * Inputbox:      0=bg, 1=border, 2=text, 3=cursor, 4=sel, 5=focus_border
         * ComboboxInput: 0=bg, 1=border, 2=text, 3=cursor, 4=sel, 5=focus_border,
         *                6=dropdown_bg, 7=dropdown_border, 8=dropdown_hl, 9=dropdown_sep
         * 贴图为九宫格底图（slice 逻辑像素，0 表示整图拉伸），image_tint 时用
         * bg_color / focus_border_color 着色；贴图来自共享缓存，不随控件销毁。 */
        SLOTH_API void sloth_r2d_inputbox_set_color_u32(sloth_inputbox_p ti, int slot, uint32_t rgba);
        SLOTH_API void sloth_r2d_inputbox_set_image(sloth_inputbox_p ti, sloth_image_p image);
        SLOTH_API void sloth_r2d_inputbox_set_image_slice(sloth_inputbox_p ti, float left, float top, float right, float bottom);
        SLOTH_API void sloth_r2d_inputbox_set_image_tint(sloth_inputbox_p ti, bool enabled);
        SLOTH_API void sloth_r2d_combobox_input_set_color_u32(sloth_combobox_input_p ci, int slot, uint32_t rgba);
        SLOTH_API void sloth_r2d_combobox_input_set_image(sloth_combobox_input_p ci, sloth_image_p image);
        SLOTH_API void sloth_r2d_combobox_input_set_image_slice(sloth_combobox_input_p ci, float left, float top, float right, float bottom);
        SLOTH_API void sloth_r2d_combobox_input_set_image_tint(sloth_combobox_input_p ci, bool enabled);
        /* 下拉列表独立九宫格底图（未设置时沿用输入框 image）；tint 时按 dropdown_bg 着色。 */
        SLOTH_API void sloth_r2d_combobox_input_set_dropdown_image(sloth_combobox_input_p ci, sloth_image_p image);
        SLOTH_API void sloth_r2d_combobox_input_set_dropdown_image_slice(sloth_combobox_input_p ci, float left, float top, float right, float bottom);
        SLOTH_API void sloth_r2d_combobox_input_set_dropdown_image_tint(sloth_combobox_input_p ci, bool enabled);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_R2D_IMPL_H */

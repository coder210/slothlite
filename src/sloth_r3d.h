/******************************************************************************
 * src/sloth_r3d.h —— r3d 域声明头（sloth_r3d.c 的配套头）
 * 职责：3D 渲染 / 光照 / glTF
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_R3D_IMPL_H
#define SLOTH_R3D_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  j3rd ///////////////////////////////////
        ///////////////////////////////////////////////////////////////////////

        SLOTH_API sloth_gpu_shader_p sloth_r3d_load_shader(sloth_gpu_device_p device, const char* filename,
                int stage, int sampler_num, int uniform_buffer_num);
        SLOTH_API sloth_gpu_pipeline_p sloth_r3d_create_pipeline(sloth_gpu_device_p device,
                sloth_gpu_shader_p vertex_shader, sloth_gpu_shader_p fragment_shader,
                int swapchain_format, int depth_format);
        SLOTH_API sloth_gpu_buffer_p sloth_r3d_upload_buffer(sloth_gpu_device_p device, sloth_const_raw_p data, uint64_t size);
        SLOTH_API sloth_gpu_texture_p sloth_r3d_create_solid_texture(sloth_gpu_device_p device,
                unsigned char r, unsigned char g, unsigned char b, unsigned char a);
        SLOTH_API sloth_gpu_texture_p sloth_r3d_create_depth_texture(sloth_gpu_device_p device, int width, int height);
        SLOTH_API sloth_gpu_sampler_p sloth_r3d_create_sampler(sloth_gpu_device_p device);

        /* 矩阵按列主序写入 out（最多 16 个 float），返回实际写入个数。 */
        SLOTH_API int   sloth_r3d_mat44_to_float16(const sloth_mat44_t* m, float* out, int capacity);

        /* ================================================================
         * 高级 API (v3.0) — 可重入，无 SDL3 类型暴露
         * ================================================================ */

         /* ---------- 生命周期 ---------- */
        SLOTH_API sloth_r3d_p sloth_r3d_create(sloth_window_p win, const char* shader_dir);
        SLOTH_API void   sloth_r3d_destroy(sloth_r3d_p r);
        /* 返回内部 SDL_GPUDevice*, 供调用方用 SDL3 API 自传纹理(如字体图集) */
        SLOTH_API sloth_gpu_device_p sloth_r3d_get_device(sloth_r3d_p r);

        /* ---------- 帧管理 ---------- */
        SLOTH_API bool sloth_r3d_begin(sloth_r3d_p r);
        SLOTH_API void sloth_r3d_end(sloth_r3d_p r);
        /* 返回本帧已提交的 draw call 数（sloth_r3d_begin 清零, 供性能诊断） */
        SLOTH_API int sloth_r3d_get_draw_calls(sloth_r3d_p r);
        /* 设置清屏色（默认深色 0.05/0.06/0.10），游戏场景可改为白底蓝图风 */
        SLOTH_API void sloth_r3d_set_clear_color(sloth_r3d_p r, uint8_t cr, uint8_t cg, uint8_t cb);

        /* ---------- 相机 ---------- */
        SLOTH_API void sloth_r3d_camera_lookat(sloth_r3d_p r, sloth_vec3_t eye, sloth_vec3_t target, sloth_vec3_t up, float fovy);
        SLOTH_API void sloth_r3d_camera_fps(sloth_r3d_p r, sloth_vec3_t pos, float yaw, float pitch, float fovy);

        /* ---------- 网格 ---------- */
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_cube(sloth_r3d_p r, float w, float h, float d);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_sphere(sloth_r3d_p r, float radius, int slices, int stacks);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_plane(sloth_r3d_p r, float w, float d, int segs);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_ramp(sloth_r3d_p r, float w, float l, float h);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_custom(sloth_r3d_p r, sloth_const_raw_p verts, int vertex_count);
        /* 单位平面 quad: 4 顶点(FLOAT3 pos + FLOAT2 uv) + 6 索引(0,1,2,0,3,2), 范围 x/y ∈ [-0.5,0.5] */
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_quad(sloth_r3d_p r);
        /* 线框网格 (pos FLOAT3 + uv FLOAT2, 5 float/顶点, LINELIST 基元, 无索引)
           仅包含边缘线段, 无对角线, 适合纯线框画风 */
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_cube_wire(sloth_r3d_p r, float w, float h, float d);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_sphere_wire(sloth_r3d_p r, float radius, int slices, int stacks);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_plane_wire(sloth_r3d_p r, float w, float d, int segs);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_ramp_wire(sloth_r3d_p r, float w, float l, float h);
        SLOTH_API void         sloth_r3d_mesh_destroy(sloth_r3d_p r, sloth_render_mesh_p m);

        /* ---------- 纹理 ---------- */
        /* 通用 RGBA32 纹理创建(自动处理 upload 行对齐, flip=true 时上下翻转, 与 stbi_set_flip_vertically_on_load 对应) */
        SLOTH_API sloth_gpu_texture_p sloth_r3d_create_texture(sloth_r3d_p r, int w, int h, sloth_const_raw_p rgba32, int flip);
        /* 结果结构体：ptr 为 SDL_GPUTexture*（原 sloth_raw_p，失败为 0），w/h 为纹理宽高 */
        typedef struct sloth_r3d_load_texture_png_result_t {
                uint64_t ptr;
                int      w;
                int      h;
        } sloth_r3d_load_texture_png_result_t;
        /* 从 PNG 文件加载并创建 GPU 纹理(SDL_LoadPNG -> RGBA32 -> sloth_r3d_create_texture, flip=1)
           ptr 为 0 表示失败并通过 SDL_Log 暴露原因；缺文件时回退为 1x1 纯色纹理 */
        SLOTH_API sloth_r3d_load_texture_png_result_t sloth_r3d_load_texture_png(sloth_r3d_p r, const char* path);
        SLOTH_API sloth_gpu_texture_p sloth_r3d_gen_checkerboard(sloth_r3d_p r, int tile_size, int tile_count);

        /* ---------- 字体渲染 (stb_truetype) ---------- */
        /* 初始化字体(读取 TTF, 由引擎持有缓冲, 程序退出前不释放) */
        SLOTH_API bool sloth_r3d_font_init(sloth_r3d_p r, const char* ttf_path, int pixel_height);
        /* 在 3D 空间以 billboard 绘制文字: topLeft 为左上角锚点(世界坐标),
           yaw/pitch 为屏幕基向量方向(与相机一致), size 为文字世界高度。
           right/up 由 yaw/pitch 推得, 保证文字直立不斜切。 */
        SLOTH_API bool sloth_r3d_font_draw_3d(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                       sloth_vec3_t topLeft, float yaw, float pitch, float size);
        /* 设置 3D 世界文字颜色(RGB 烘焙进下一段 bake 的纹理, 需在 draw_3d 前调用) */
        SLOTH_API void sloth_r3d_font_set_color(sloth_r3d_p r, uint8_t cr, uint8_t cg, uint8_t cb);
        /* 固定朝向绘制文字(不随相机变化): 始终水平直立、正对 -Z。
           topLeft 为左上角锚点(世界坐标), size 为文字世界高度。 */
        SLOTH_API bool sloth_r3d_font_draw_fixed(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                         sloth_vec3_t topLeft, float size);
        /* 相机朝向 billboard 绘制文字: 文字平面由 right/up 基向量张成(取相机基向量),
           文字沿 right 横向、沿 up 纵向, 字形正向同 2D 文字。 */
        SLOTH_API bool sloth_r3d_font_draw_billboard(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                             sloth_vec3_t topLeft, sloth_vec3_t right, sloth_vec3_t up, float size);
        /* 屏幕 2D HUD 文字: 固定在窗口像素坐标(pixelX,pixelY 左上, Y向下), 不随相机变化。
           fontSize 为像素高度, winW/winH 为窗口像素尺寸。 */
        SLOTH_API bool sloth_r3d_font_draw_2d(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                      float pixelX, float pixelY, float fontSize,
                                      float winW, float winH);
        /* 带颜色的 2D HUD 文字(其余参数同 sloth_r3d_font_draw_2d) */
        SLOTH_API bool sloth_r3d_font_draw_2d_color(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                            float pixelX, float pixelY, float fontSize,
                                            float winW, float winH,
                                            uint8_t cr, uint8_t cg, uint8_t cb);
        /* 带描边的 2D HUD 文字: 主色 + 描边色(4 方向偏移), 任何背景下可读 */
        SLOTH_API bool sloth_r3d_font_draw_2d_outline(sloth_r3d_p r, sloth_render_mesh_p m, const char* text,
                                              float pixelX, float pixelY, float fontSize,
                                              float winW, float winH,
                                              uint8_t cr, uint8_t cg, uint8_t cb,
                                              uint8_t or_, uint8_t og, uint8_t ob,
                                              float outline);
        /* 结果结构体：当前渲染尺寸(像素, 与视口一致), 用于 2D HUD 投影 */
        typedef struct sloth_r3d_get_window_size_result_t {
                int w;
                int h;
        } sloth_r3d_get_window_size_result_t;
        SLOTH_API sloth_r3d_get_window_size_result_t sloth_r3d_get_window_size(sloth_r3d_p r);

        /* 文字烘焙缓存控制
         * 3D UI 的每句文字会烘焙成一张 GPU 纹理并按 (字符串,颜色) 缓存(LRU)。
         * 当不同文本组合超过上限时, 最久未使用的条目会被淘汰并释放其纹理。
         * 编辑器/HUD 这类有大量不同文本的场景, 默认上限 32 可能偏小导致缓存颠簸
         * (固定文字被频繁变化的文本挤掉后每帧重建纹理), 可按需调大。
         */
        SLOTH_API void sloth_r3d_font_cache_set_limit(sloth_r3d_p r, int max_entries);
        SLOTH_API int  sloth_r3d_font_cache_get_count(sloth_r3d_p r);
        /* 清空缓存并释放全部缓存纹理(字体销毁前调用) */
        SLOTH_API void sloth_r3d_font_cache_clear(sloth_r3d_p r);
        /* 回收闲置超过 max_idle_frames 帧的缓存条目并释放其纹理(单位: 渲染帧,
           由 sloth_r3d_begin 推进)。对齐 sloth_r2d_text_cache_sweep 的语义, 供周期性调用清理
           一次性文本(如滚动的聊天记录), 避免缓存长期被历史文本占满。 */
        SLOTH_API void sloth_r3d_font_cache_sweep(sloth_r3d_p r, int max_idle_frames);

        /* 结果结构体：ok=false 表示点在相机后面或视锥外；screenX/screenY 为屏幕像素坐标(原点左上, Y 向下) */
        typedef struct sloth_r3d_world_to_screen_result_t {
                bool  ok;
                float screenX;
                float screenY;
        } sloth_r3d_world_to_screen_result_t;
        SLOTH_API sloth_r3d_world_to_screen_result_t sloth_r3d_world_to_screen(sloth_r3d_p r, sloth_vec3_t world);

        /* ---------- 2D UI 逻辑分辨率(仿 jr2d sloth_r2d_set_logical_presentation, 窗口缩放自适应) ---------- */
        /* 设置逻辑分辨率: 所有 2D UI(按钮/输入框/滑块/复选框/文字)以逻辑坐标布局,
           渲染时按 窗口尺寸/逻辑尺寸 等比缩放, 命中测试自动把窗口坐标换算回逻辑坐标。
           传 0 表示关闭(直接用窗口像素坐标)。 */
        SLOTH_API void sloth_r3d_set_logical_presentation(sloth_r3d_p r, int w, int h);
        /* 设置逻辑分辨率 + 呈现模式。
           mode=SLOTH_LOGICAL_PRESENTATION_STRETCH:   分别按 x/y 拉伸铺满(默认, 旧行为, 非 3:2 屏圆会变形);
           mode=SLOTH_LOGICAL_PRESENTATION_LETTERBOX: 等比缩放并居中, 圆/文字在任意屏宽比下都不拉伸(推荐移动端)。 */
        SLOTH_API void sloth_r3d_set_logical_presentation_mode(sloth_r3d_p r, int w, int h, int mode);
        /* 结果结构体：逻辑分辨率 */
        typedef struct sloth_r3d_get_logical_presentation_result_t {
                int w;
                int h;
        } sloth_r3d_get_logical_presentation_result_t;
        SLOTH_API sloth_r3d_get_logical_presentation_result_t sloth_r3d_get_logical_presentation(sloth_r3d_p r);

        /* 结果结构体：窗口像素坐标 -> 逻辑坐标 */
        typedef struct sloth_r3d_window_to_logical_result_t {
                float lx;
                float ly;
        } sloth_r3d_window_to_logical_result_t;
        SLOTH_API sloth_r3d_window_to_logical_result_t sloth_r3d_window_to_logical(sloth_r3d_p r, float wx, float wy);

        /* 结果结构体：逻辑坐标 -> 窗口像素坐标 */
        typedef struct sloth_r3d_logical_to_window_result_t {
                float wx;
                float wy;
        } sloth_r3d_logical_to_window_result_t;
        SLOTH_API sloth_r3d_logical_to_window_result_t sloth_r3d_logical_to_window(sloth_r3d_p r, float lx, float ly);

        /* ---------- 2D UI: button (仿 jr2d, 用屏幕正交投影渲染, 不随相机变化) ---------- */
        /* 按钮状态 */
        typedef enum {
            SLOTH_R3D_BTN_NORMAL  = 0,
            SLOTH_R3D_BTN_HOVER   = 1,
            SLOTH_R3D_BTN_PRESSED = 2
        } sloth_r3d_button_state_t;

        /* 按钮对象(屏幕像素坐标, 原点左上) */
        typedef struct sloth_r3d_button sloth_r3d_button_t, * sloth_r3d_button_p;
        struct sloth_r3d_button {
            float x, y, w, h;          /* 位置与尺寸(像素) */
            char  text[128];           /* 按钮文字 */
            sloth_r3d_button_state_t state; /* 当前状态 */
            bool  pressedInside;       /* 按下时是否在按钮内(用于判定 click) */
            void (*onClick)(sloth_r3d_button_p);  /* 点击回调(按下+松开均在按钮内触发) */
        };

        /* 创建一个按钮(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_button_p sloth_r3d_button_create(float x, float y, float w, float h, const char* text);
        /* 绘制按钮(需先 sloth_r3d_font_init; m 为单位 quad)。按钮会自己处理 normal/hover/pressed 配色 */
        SLOTH_API void sloth_r3d_button_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_button_p btn, float winW, float winH);
        /* 圆形按钮: 视觉为圆形(直径=min(w,h), 黑描边+填充), 击打/文字处理同矩形按钮 */
        SLOTH_API void sloth_r3d_button_draw_circle(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_button_p btn, float winW, float winH);
        /* 命中测试: 屏幕像素坐标 (mx,my) 是否在按钮内 */
        SLOTH_API bool sloth_r3d_button_is_hovered(sloth_r3d_p r, const sloth_r3d_button_p btn, float mx, float my);
        /* 按下测试: 鼠标在按钮内且 mouse_down 为 true 时返回 true(并置为 pressed 状态) */
        SLOTH_API bool sloth_r3d_button_is_pressed(sloth_r3d_p r, sloth_r3d_button_p btn, bool mouse_down, float mx, float my);
        /* 设置点击回调(按下并松开均在按钮内时触发) */
        /* 释放按钮: 更新状态为 hover/normal */
        SLOTH_API void sloth_r3d_button_release(sloth_r3d_p r, sloth_r3d_button_p btn, float mx, float my);
        /* 销毁按钮 */
        SLOTH_API void sloth_r3d_button_destroy(sloth_r3d_button_p btn);

        /* 2D 实心矩形绘制(逻辑/窗口像素坐标, 左上角 x,y 尺寸 w,h, 颜色 cr,cg,cb) */
        SLOTH_API void sloth_r3d_draw_rect_2d(sloth_r3d_p r, sloth_render_mesh_p m,
                                      float x, float y, float w, float h,
                                      uint8_t cr, uint8_t cg, uint8_t cb,
                                      float winW, float winH);

        /* 2D 自定义实心色 mesh 绘制(逻辑坐标, 中心 cx,cy 缩放 sx,sy, 用于环形/扇形等) */
        SLOTH_API void sloth_r3d_draw_mesh_2d(sloth_r3d_p r, sloth_render_mesh_p m,
                                      float cx, float cy, float sx, float sy,
                                      uint8_t cr, uint8_t cg, uint8_t cb,
                                      float winW, float winH);

        /* 2D 贴图 quad 绘制(逻辑坐标左上 (x,y) 尺寸 w,h, 单位 quad 自带 UV)。
           tex 为 sloth_r3d_load_texture_png 返回的 SDL_GPUTexture*。 */
        SLOTH_API void sloth_r3d_draw_tex_2d(sloth_r3d_p r, sloth_render_mesh_p m,
                                     float x, float y, float w, float h,
                                     sloth_gpu_texture_p tex, float winW, float winH);

        /* 2D UI 贴图快捷绘制：按资源根相对路径惰性加载/缓存纹理并画 quad。
           供脚本层绘制摇杆底纹/摇杆头/圆按钮，避免暴露 GPU 纹理句柄。 */
        SLOTH_API void sloth_r3d_draw_ui_texture(sloth_r3d_p r, sloth_render_mesh_p m,
                                     const char* path, float x, float y,
                                     float w, float h, float winW, float winH);

        /* ---------- 2D UI: label (仿 jr2d, 纯文字 2D HUD, 固定屏幕位置) ---------- */
        typedef struct sloth_r3d_label sloth_r3d_label_t, * sloth_r3d_label_p;
        struct sloth_r3d_label {
            float x, y;          /* 左上角位置(像素) */
            float fontSize;      /* 字号(像素) */
            uint8_t r, g, b;     /* 文字颜色 */
            char  text[256];     /* 文字内容 */
        };

        /* 创建 label(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_label_p sloth_r3d_label_create(float x, float y, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text);
        /* 更新文字内容 */
        SLOTH_API void sloth_r3d_label_set_text(sloth_r3d_label_p l, const char* text);
        /* 绘制 label */
        SLOTH_API void sloth_r3d_label_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_label_p l, float winW, float winH);
        /* 销毁 label */
        SLOTH_API void sloth_r3d_label_destroy(sloth_r3d_label_p l);

        /* ---------- 2D UI: input (仿 jr2d inputbox, 屏幕像素坐标, 不随相机变化) ---------- */
        /* 输入框对象(屏幕像素坐标, 原点左上) */
        typedef struct sloth_r3d_input sloth_r3d_input_t, * sloth_r3d_input_p;
        struct sloth_r3d_input {
            float x, y, w, h;       /* 位置与尺寸(像素) */
            float fontSize;         /* 字号(像素) */
            uint8_t r, g, b;        /* 文字颜色 */
            char  text[256];        /* 文本缓冲区 */
            int   cursor_pos;       /* 光标位置(字节偏移, UTF-8 安全) */
            int   scroll;           /* 文本水平滚动偏移(像素) */
            bool  focused;          /* 是否聚焦 */
            uint64_t cursor_timer;  /* 光标闪烁计时 */
            bool  cursor_visible;   /* 光标是否可见 */
            int   sel_start;        /* 选中起点(字节偏移); <0 表示无选中 */
            int   sel_end;          /* 选中终点(字节偏移) */
            void (*on_submit)(sloth_r3d_input_p);  /* 回车提交回调 */
        };

        /* 创建输入框(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_input_p sloth_r3d_input_create(float x, float y, float w, float h, float fontSize,
                                              uint8_t cr, uint8_t cg, uint8_t cb, const char* text);
        /* 设置/获取文本 */
        SLOTH_API void   sloth_r3d_input_set_text(sloth_r3d_input_p inp, const char* text);
        SLOTH_API const char* sloth_r3d_input_get_text(sloth_r3d_input_p inp);
        /* 命中测试: 屏幕像素坐标 (mx,my) 是否在输入框内 */
        SLOTH_API bool   sloth_r3d_input_is_hovered(sloth_r3d_p r, const sloth_r3d_input_p inp, float mx, float my);
        /* 聚焦/失焦 */
        SLOTH_API void   sloth_r3d_input_focus(sloth_r3d_input_p inp);
        SLOTH_API void   sloth_r3d_input_defocus(sloth_r3d_input_p inp);
        SLOTH_API bool   sloth_r3d_input_is_focused(const sloth_r3d_input_p inp);
        /* 启用系统文本输入(需聚焦后调用, 否则 SDL 不产生 TEXT_INPUT 事件) */
        SLOTH_API void   sloth_r3d_input_start_text_input(sloth_r3d_p r, sloth_r3d_input_p inp);
        /* 停止系统文本输入 */
        SLOTH_API void   sloth_r3d_input_stop_text_input(sloth_r3d_p r, sloth_r3d_input_p inp);
        /* 在光标处插入字符串(支持中文等多字节) */
        SLOTH_API void   sloth_r3d_input_insert(sloth_r3d_input_p inp, const char* s);
        /* 删除光标前/后的 UTF-8 字符(退格/Delete) */
        SLOTH_API void   sloth_r3d_input_backspace(sloth_r3d_input_p inp);
        SLOTH_API void   sloth_r3d_input_delete(sloth_r3d_input_p inp);
        /* 光标移动(UTF-8 安全): 左/右/行首/行尾 */
        SLOTH_API void   sloth_r3d_input_cursor_left(sloth_r3d_input_p inp);
        SLOTH_API void   sloth_r3d_input_cursor_right(sloth_r3d_input_p inp);
        SLOTH_API void   sloth_r3d_input_cursor_home(sloth_r3d_input_p inp);
        SLOTH_API void   sloth_r3d_input_cursor_end(sloth_r3d_input_p inp);
        /* 鼠标点击定位光标: 屏幕像素坐标 (mx,my) -> cursor_pos(并聚焦) */
        SLOTH_API void   sloth_r3d_input_click(sloth_r3d_p r, sloth_r3d_input_p inp, float mx, float my);
        /* 统一事件处理(对齐 2D 输入框的事件处理): 内部处理
           鼠标聚焦/定位、文本输入、键盘(退格/删除/方向/Home/End/回车)。
           返回 true 表示事件已被输入框消费(调用方应停止后续处理, 如相机旋转)。 */
        SLOTH_API bool   sloth_r3d_input_handle_event(sloth_r3d_p r, sloth_r3d_input_p inp, sloth_sdl_event_p event);
        /* 设置回车提交回调 */
        /* 触发提交(调用 on_submit); 供回车事件调用 */
        SLOTH_API void   sloth_r3d_input_submit(sloth_r3d_input_p inp);
        /* 绘制输入框(需先 sloth_r3d_font_init; m 为单位 quad) */
        SLOTH_API void   sloth_r3d_input_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_input_p inp, float winW, float winH);
        /* 销毁输入框 */
        SLOTH_API void   sloth_r3d_input_destroy(sloth_r3d_input_p inp);

        /* ---------- 2D UI: combobox_input (可输入下拉列表框, 仿 jr2d combobox_input) ---------- */
        /* 可输入下拉列表框: 左侧为文本输入框, 右侧为下拉箭头, 展开后显示列表项 */
        typedef struct sloth_r3d_combobox_input sloth_r3d_combobox_input_t, * sloth_r3d_combobox_input_p;
        struct sloth_r3d_combobox_input {
            sloth_r3d_input_p input;          /* 内部输入框(文本编辑复用 r3d_input) */
            float x, y, w, h;            /* 整体区域(像素) */
            float fontSize;              /* 字号(像素) */
            char items[20][SLOTH_MAX_IP];  /* 下拉列表项 */
            int item_count;
            int selected_index;
            bool is_open;                /* 下拉列表是否展开 */
            int item_height;             /* 每项高度(像素) */
            float arrow_w;               /* 右侧箭头宽度(像素) */
            bool arrow_hovered;
            void (*on_change)(sloth_r3d_combobox_input_p);  /* 文本变化回调 */
        };

        /* 创建可输入下拉列表框(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_combobox_input_p sloth_r3d_combobox_input_create(float x, float y, float w, float h,
                float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text);
        /* 销毁 */
        SLOTH_API void sloth_r3d_combobox_input_destroy(sloth_r3d_combobox_input_p ci);
        /* 添加下拉列表项 */
        SLOTH_API void sloth_r3d_combobox_input_add_item(sloth_r3d_combobox_input_p ci, const char* str);
        /* 清空下拉列表项 */
        SLOTH_API void sloth_r3d_combobox_input_clear_items(sloth_r3d_combobox_input_p ci);
        /* 获取/设置文本 */
        SLOTH_API const char* sloth_r3d_combobox_input_get_text(sloth_r3d_combobox_input_p ci);
        SLOTH_API void sloth_r3d_combobox_input_set_text(sloth_r3d_combobox_input_p ci, const char* str);
        /* 命中测试: 返回点击的下拉列表项索引, 未展开或未命中返回 -1 */
        SLOTH_API int sloth_r3d_combobox_input_hit_item(sloth_r3d_combobox_input_p ci, float x, float y);
        /* 统一事件处理: 鼠标(箭头切换/列表选中/外部关闭) + 键盘(上下导航/回车选中) + 文本输入 */
        SLOTH_API bool sloth_r3d_combobox_input_handle_event(sloth_r3d_p r, sloth_r3d_combobox_input_p ci, sloth_sdl_event_p event);
        /* 绘制(输入框 + 箭头 + 展开的下拉列表) */
        SLOTH_API void sloth_r3d_combobox_input_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_combobox_input_p ci, float winW, float winH);
        /* 仅绘制展开的下拉列表(供场景在最后调用, 保证列表在最上层不被其他控件遮挡) */
        SLOTH_API void sloth_r3d_combobox_input_draw_dropdown(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_combobox_input_p ci, float winW, float winH);

        /* ---------- 2D UI: slider (仿 jr2d slider, 屏幕像素坐标, 不随相机变化) ---------- */
        /* 滑块对象(屏幕像素坐标, 原点左上) */
        typedef struct sloth_r3d_slider sloth_r3d_slider_t, * sloth_r3d_slider_p;
        struct sloth_r3d_slider {
            float x, y, w, h;          /* 滑轨区域(像素) */
            float min, max;            /* 取值范围 */
            float value;               /* 当前值 */
            float thumb_width;         /* 滑块宽度(高度 = track.h) */
            bool  is_dragging;         /* 是否在拖动 */
            bool  hovered;             /* 滑块是否悬停 */
            sloth_color_t track_color;      /* 滑轨背景色 */
            sloth_color_t fill_color;       /* 已填充部分颜色 */
            sloth_color_t thumb_color;      /* 滑块颜色 */
            sloth_color_t thumb_hover_color;/* 滑块悬停颜色 */
        };

        /* 创建滑块(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_slider_p sloth_r3d_slider_create(float x, float y, float w, float h, float min, float max, float initial);
        /* 销毁滑块 */
        SLOTH_API void sloth_r3d_slider_destroy(sloth_r3d_slider_p s);
        /* 设置/获取值(自动夹在 [min,max] 内) */
        SLOTH_API void  sloth_r3d_slider_set_value(sloth_r3d_slider_p s, float v);
        SLOTH_API float sloth_r3d_slider_get_value(sloth_r3d_slider_p s);
        /* 设置配色: 滑轨 / 已填充 / 滑块 / 滑块悬停 */
        SLOTH_API void sloth_r3d_slider_set_colors(sloth_r3d_slider_p s, sloth_color_t track, sloth_color_t fill, sloth_color_t thumb, sloth_color_t thumb_hover);
        /* 单槽配色替代入口：slot 0=track,1=fill,2=thumb,3=thumb_hover；rgba=0xRRGGBBAA；越界忽略。 */
        SLOTH_API void sloth_r3d_slider_set_color_u32(sloth_r3d_slider_p s, int slot, uint32_t rgba);
        /* 绘制滑块(m 为单位 quad) */
        SLOTH_API void sloth_r3d_slider_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_slider_p s, float winW, float winH);
        /* 按下测试: 命中滑块或滑轨时更新值并进入拖动 */
        SLOTH_API bool sloth_r3d_slider_is_pressed(sloth_r3d_p r, sloth_r3d_slider_p s, float x, float y);
        /* 设置拖动状态 */
        SLOTH_API void sloth_r3d_slider_set_pressed(sloth_r3d_slider_p s, bool v);
        /* 拖动中更新值 */
        SLOTH_API void sloth_r3d_slider_drag_move(sloth_r3d_p r, sloth_r3d_slider_p s, float x, float y);
        /* 悬停测试: 命中滑块时置 hovered */
        SLOTH_API bool sloth_r3d_slider_is_hovered(sloth_r3d_p r, sloth_r3d_slider_p s, float x, float y);
        /* 设置悬停状态 */
        SLOTH_API void sloth_r3d_slider_set_hovered(sloth_r3d_slider_p s, bool v);

        /* ---------- 2D UI: checkbox (仿 jr2d checkbox, 屏幕像素坐标, 不随相机变化) ---------- */
        typedef enum sloth_r3d_checkbox_state {
            SLOTH_R3D_CHECKBOX_UNCHECKED = 0,
            SLOTH_R3D_CHECKBOX_CHECKED,
            SLOTH_R3D_CHECKBOX_INDETERMINATE
        } sloth_r3d_checkbox_state_t;

        typedef struct sloth_r3d_checkbox sloth_r3d_checkbox_t, * sloth_r3d_checkbox_p;
        struct sloth_r3d_checkbox {
            float x, y;                 /* 方框左上角(像素) */
            float size;                 /* 方框边长 */
            sloth_r3d_checkbox_state_t state;
            bool  hovered;
            bool  enabled;
            char* label;                /* 标签文本 */
            float label_w;              /* 标签宽度(命中区域用) */
            sloth_color_t box_color;         /* 框体背景色 */
            sloth_color_t check_color;       /* 勾选颜色 */
            sloth_color_t text_color;        /* 标签颜色 */
            sloth_color_t hover_color;       /* 悬停色 */
        };

        /* 创建复选框(屏幕像素坐标, 原点左上) */
        SLOTH_API sloth_r3d_checkbox_p sloth_r3d_checkbox_create(float x, float y, float size, const char* label);
        /* 销毁复选框 */
        SLOTH_API void sloth_r3d_checkbox_destroy(sloth_r3d_checkbox_p cb);
        /* 设置/获取状态 */
        SLOTH_API void sloth_r3d_checkbox_set_state(sloth_r3d_checkbox_p cb, sloth_r3d_checkbox_state_t state);
        SLOTH_API sloth_r3d_checkbox_state_t sloth_r3d_checkbox_get_state(sloth_r3d_checkbox_p cb);
        /* 切换勾选状态 */
        SLOTH_API void sloth_r3d_checkbox_toggle(sloth_r3d_checkbox_p cb);
        /* 按下测试: 命中方框或标签时切换状态 */
        SLOTH_API bool sloth_r3d_checkbox_is_pressed(sloth_r3d_p r, sloth_r3d_checkbox_p cb, float x, float y);
        /* 设置/获取悬停状态 */
        SLOTH_API void sloth_r3d_checkbox_set_hovered(sloth_r3d_checkbox_p cb, bool v);
        SLOTH_API bool sloth_r3d_checkbox_is_hovered(sloth_r3d_p r, sloth_r3d_checkbox_p cb, float x, float y);
        /* 设置配色: 框体 / 勾选 / 悬停 */
        SLOTH_API void sloth_r3d_checkbox_set_colors(sloth_r3d_checkbox_p cb, sloth_color_t box, sloth_color_t check, sloth_color_t hover);
        /* 绘制复选框(m 为单位 quad) */
        SLOTH_API void sloth_r3d_checkbox_draw(sloth_r3d_p r, sloth_render_mesh_p m, sloth_r3d_checkbox_p cb, float winW, float winH);

        /* ---------- 绘制 ---------- */
        SLOTH_API void sloth_r3d_draw_mesh(sloth_r3d_p r, sloth_render_mesh_p m, sloth_vec3_t pos, sloth_vec3_t scale, sloth_color_t color);
        SLOTH_API void sloth_r3d_draw_mesh_tex(sloth_r3d_p r, sloth_render_mesh_p m, sloth_vec3_t pos, sloth_vec3_t scale, sloth_gpu_texture_p tex);
        /* billboard 绘制: 用 center + right + up 基向量(无需归一化, 内部按 size 缩放) 把单位 quad 朝向相机 */
        SLOTH_API void sloth_r3d_draw_mesh_tex_basis(sloth_r3d_p r, sloth_render_mesh_p m,
                sloth_vec3_t center, sloth_vec3_t right, sloth_vec3_t up, float size, sloth_gpu_texture_p tex);
        SLOTH_API void sloth_r3d_draw_grid(sloth_r3d_p r, int slices, float spacing, float line_width);

        /* ---------- 实体填充渲染（纯色填充 + 深度写入, 用于"填充+描边"画风） ---------- */
        /* 用写深度的实体管线绘制纯色网格, 提供遮挡与层次; 再叠加 sloth_r3d_draw_wire 描边 */
        SLOTH_API void sloth_r3d_draw_mesh_solid(sloth_r3d_p r, sloth_render_mesh_p m, sloth_vec3_t pos, sloth_vec3_t scale, sloth_color_t color);
        SLOTH_API void sloth_r3d_draw_mesh_solid_basis(sloth_r3d_p r, sloth_render_mesh_p m, const sloth_mat44_t* model, sloth_color_t color);

        /* ---------- 线框渲染（LINELIST 基元, 需在 sloth_r3d_begin/sloth_r3d_end 之间调用） ---------- */
        /* 绘制线框网格, 使用纯色填充(内部通过颜色纹理实现) */
        SLOTH_API void sloth_r3d_draw_wire(sloth_r3d_p r, sloth_render_mesh_p m, sloth_vec3_t pos, sloth_vec3_t scale, sloth_color_t color);
        /* 用 mat44 模型矩阵绘制线框, 适合 ECS 系统中直接传入 transform */
        SLOTH_API void sloth_r3d_draw_wire_basis(sloth_r3d_p r, sloth_render_mesh_p m, const sloth_mat44_t* model, sloth_color_t color);
        /* 线框 pipeline 创建（与非 lit pipeline 共用 shader, 仅 primitive type 为 LINELIST） */
        SLOTH_API sloth_gpu_pipeline_p sloth_r3d_create_line_pipeline(sloth_gpu_device_p device,
                sloth_gpu_shader_p vertex_shader, sloth_gpu_shader_p fragment_shader,
                int swapchain_format, int depth_format);

        /* ---------- 光照渲染（顶点格式 pos+normal+uv, pitch=32） ---------- */
        /* 创建光照管线: 顶点 uniform slot0 = sloth_render_mvp_t(MVP),
           片元 uniform slot0 = sloth_r3d_light_block_t, 片元采样器 slot0 = 纹理 */
        SLOTH_API sloth_gpu_pipeline_p sloth_r3d_create_lighting_pipeline(sloth_gpu_device_p device,
                sloth_gpu_shader_p vertex_shader, sloth_gpu_shader_p fragment_shader,
                int swapchain_format, int depth_format);
        /* 带法线的网格生成（pos+normal+uv, 8 float/顶点） */
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_cube_lit(sloth_r3d_p r, float w, float h, float d);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_sphere_lit(sloth_r3d_p r, float radius, int slices, int stacks);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_plane_lit(sloth_r3d_p r, float w, float d, int segs);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_ramp_lit(sloth_r3d_p r, float w, float l, float h);
        SLOTH_API sloth_render_mesh_p sloth_r3d_mesh_custom_lit(sloth_r3d_p r, sloth_const_raw_p verts, int vertex_count);
        /* 设置光照数据; values 是 sloth_r3d_light_block_t 的 float[72] 扁平视图,
           相机更新时 viewPos 会自动覆盖为当前相机位置。count 超过 72 时截断。 */
        SLOTH_API void sloth_r3d_set_light_block(sloth_r3d_p r, const float* values, int count);
        /* 用光照管线绘制网格（需在 sloth_r3d_begin/sloth_r3d_end 之间调用） */
        SLOTH_API void sloth_r3d_draw_mesh_lit(sloth_r3d_p r, sloth_render_mesh_p m, const sloth_mat44_t* model, sloth_gpu_texture_p tex);
        SLOTH_API void sloth_r3d_draw_mesh_lit_color(sloth_r3d_p r, sloth_render_mesh_p m, const sloth_mat44_t* model, sloth_color_t color);

        ///////////////////////////////////////////////////////////////////////
       //////////////////////  field-of-view (FOV)  /////////////////////////
       ///////////////////////////////////////////////////////////////////////
       /* 通用战争迷雾/视野遮挡。纯引擎能力：调用方提供遮挡矩形与观察点，
          引擎负责逐角精确射线遮挡检测 + 羽化软边视野网格绘制，不依赖游戏数据。 */

        /* 水平遮挡矩形(包围盒): 中心(x,z), 半宽(hx/hz) */
        typedef struct sloth_fov_rect { float x, z, hx, hz; } sloth_fov_rect;

        /* 从 (px,pz) 沿归一化方向 (dx,dz) 求最近遮挡距离；无命中返回 1e9。
           blockers 为 NULL 或 n==0 时视为无遮挡(返回 1e9)。 */
        SLOTH_API float sloth_r3d_fov_ray_dist(const sloth_fov_rect* blockers, int n,
                float px, float pz, float dx, float dz);
        /* 计算观察点周围 seg 个方向的可见半径(每方向=min(视距,遮挡距离), 逐角精确射线)。
           angle_start/angle_step 单位度；out 按 seg 写入，返回实际写入方向数。 */
        SLOTH_API int sloth_r3d_fov_compute_radii(const sloth_fov_rect* blockers, int n,
                float px, float pz, float vis_radius,
                float angle_start, float angle_step, int seg, float* out);
        /* 绘制羽化视野网格: 观察点(py 为雾面高度), radii[seg] 每方向可见半径,
           feather=可见边界的羽化宽度(alpha 渐变), outer_radius=完全遮蔽的雾外径。
           需在 sloth_r3d_begin/sloth_r3d_end 之间调用。 */
        SLOTH_API void sloth_r3d_fov_draw(sloth_r3d_p r, float px, float py, float pz,
                const float* radii, int seg, float feather, float outer_radius);


        SLOTH_API sloth_light_sys_p sloth_r3d_light_sys_create(int width, int height);
        SLOTH_API void sloth_r3d_light_sys_destroy(sloth_light_sys_p sys);
        SLOTH_API void sloth_r3d_light_sys_resize(sloth_light_sys_p sys, int width, int height);
        SLOTH_API int  sloth_r3d_light_add(sloth_light_sys_p sys, sloth_light_t light);
        SLOTH_API void sloth_r3d_light_remove(sloth_light_sys_p sys, int id);
        SLOTH_API void sloth_r3d_light_set(sloth_light_sys_p sys, int id, sloth_light_t light);
        SLOTH_API void sloth_r3d_light_clear(sloth_light_sys_p sys);
        SLOTH_API int sloth_r3d_light_add_occluder(sloth_light_sys_p sys, float x1, float y1, float x2, float y2);
        SLOTH_API void sloth_r3d_light_clear_occluders(sloth_light_sys_p sys);
        SLOTH_API void sloth_r3d_light_set_ambient(sloth_light_sys_p sys, uint8_t r, uint8_t g, uint8_t b);
        SLOTH_API void sloth_r3d_light_render(sloth_light_sys_p sys, sloth_r2d_p r2d);

        /* 生成链路专用：sloth_r3d_mesh_destroy 的单参数版本，供 IDL 的 owns 使用。
         * render_mesh 内部记了创建它的 r3d_p（owner），所以 dtor 只需一个参数，
         * 能通过 ownsIssue() 的「单参数、参数类型与 ret 严格相同」硬校验。
         * 约束：mesh 句柄不得比创建它的 r3d 上下文活得久，否则 owner 悬空。
         * 声明放在文件末尾，避免打乱 sloth.idl 既有条目的 source 行号。 */
        SLOTH_API void sloth_r3d_mesh_destroy_one(sloth_render_mesh_p m);

        /* 生成链路专用：SDL GPU 对象的手动释放。load_shader / create_pipeline /
         * create_*_texture / create_sampler / upload_buffer 返回的对象由调用方拥有，
         * 但释放必须带创建时的 device，凑不出 ownsIssue() 要求的单参数 dtor，
         * 因此 IDL 里这些条目标 borrowed（不注册析构），脚本侧取到句柄后必须
         * 显式调用对应的 release。device 可用 sloth_r3d_get_device(r) 取得。
         * 声明同样放在文件末尾，避免打乱 sloth.idl 既有条目的 source 行号。 */
        SLOTH_API void sloth_r3d_release_shader(sloth_gpu_device_p device, sloth_gpu_shader_p shader);
        SLOTH_API void sloth_r3d_release_pipeline(sloth_gpu_device_p device, sloth_gpu_pipeline_p pipeline);
        SLOTH_API void sloth_r3d_release_texture(sloth_gpu_device_p device, sloth_gpu_texture_p texture);
        SLOTH_API void sloth_r3d_release_sampler(sloth_gpu_device_p device, sloth_gpu_sampler_p sampler);
        SLOTH_API void sloth_r3d_release_buffer(sloth_gpu_device_p device, sloth_gpu_buffer_p buffer);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_R3D_IMPL_H */

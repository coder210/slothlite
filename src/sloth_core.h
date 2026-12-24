/******************************************************************************
 * src/sloth_core.h —— core 域声明头（sloth_core.c 的配套头）
 * 职责：核心 / 系统工具 / 定时与编码
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_CORE_IMPL_H
#define SLOTH_CORE_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  utils  //////////////////////////////////
        ///////////////////////////////////////////////////////////////////////
        SLOTH_API char* sloth_core_utils_strdup(const char* str, uint64_t* out_sz);
        SLOTH_API sloth_core_utils_get_current_time_result_t sloth_core_utils_get_current_time(void);
        SLOTH_API void sloth_core_utils_current_datetime(const char* fmt, char* buf, uint64_t buf_cap);
        SLOTH_API char* sloth_core_utils_read_file(const char* filename, uint64_t* sz);
        SLOTH_API bool sloth_core_utils_check_file(const char* filename);
        SLOTH_API void sloth_core_utils_append_file(const char* filename, const char* data);
        SLOTH_API char* sloth_core_utils_read_script(const char* file, uint64_t* data_size);
        SLOTH_API short sloth_core_utils_bit2short(const char* buf, int buf_len);
        SLOTH_API int sloth_core_utils_short2bit(char* buf, uint64_t buf_cap, short value);
        /* c# = BitConverter.FromUInt32 */
        SLOTH_API int sloth_core_utils_bit2int(const char* buf, int buf_len);
        /* c# = BitConverter.ToUInt32 */
        SLOTH_API int sloth_core_utils_int2bit(char* buf, uint64_t buf_cap, int value);
        SLOTH_API sloth_core_utils_wait_delay_result_t sloth_core_utils_wait_delay(uint64_t time, uint64_t timeout, uint64_t current_time);
        SLOTH_API int sloth_core_utils_md5x(const char* input, uint64_t len, char* output, uint64_t output_cap);
        SLOTH_API char* sloth_core_utils_des_crypt(const char* key, const char* text, uint64_t textsz, uint64_t* out_len);
        SLOTH_API char* sloth_core_utils_des_decrypt(const char* key, const char* text, uint64_t textsz, uint64_t* out_len);

        /* 32 位定宽：unsigned long 在 LLP64 / LP64 上位宽不同，会让同一输入
         * 在 Windows 与 Linux 得到不同哈希值。size <= 0 或 str 为空返回 0。 */
        SLOTH_API uint32_t sloth_core_sdbm_hash(const char* str, int size);
        SLOTH_API uint32_t sloth_core_fnv1a_hash(const char* str, int size);
        SLOTH_API uint32_t sloth_core_jenkins_hash(const char* str, int size);
        SLOTH_API uint32_t sloth_core_murmur3_hash(const char* str);
        SLOTH_API uint32_t sloth_core_kr_hash(const char* str, int size);

        /**
         * 解码 UTF-8 字符串的第一个字符
         * @param s    输入字符串
         * @param len  字符串长度（字节数）
         * @return     结果结构体：consumed 为成功消耗的字节数（失败 0），code 为 Unicode 码点
         */
        SLOTH_API sloth_core_utf8_decode_result_t sloth_core_utf8_decode(const char* s, uint64_t len);

        /**
         * 迭代遍历 UTF-8 字符串
         * @param s    输入字符串
         * @param len  字符串长度
         * @param pos  当前位置（输入；更新值随结果结构体返回）
         * @return     结果结构体：result 为 1/0，pos 为更新后位置，code 为输出码点
         */
        SLOTH_API sloth_core_utf8_next_result_t sloth_core_utf8_next(const char* s, uint64_t len, uint64_t pos);

        /**
         * 将整个 UTF-8 字符串解码为码点数组
         * @param s    输入字符串
         * @param len  字符串长度（字节数）
         * @param out_codes      码点输出缓冲；传 NULL 只查询所需容量
         * @param out_capacity   out_codes 的元素容量
         * @return     码点总数；无效 UTF-8 或容量不足返回 0
         */
        SLOTH_API uint64_t sloth_core_utf8_decode_all(const char* s, uint64_t len, int32_t* out_codes, uint64_t out_capacity);
        SLOTH_API int sloth_core_pack_int8(char* buf, uint64_t buf_cap, int8_t value, int offset);
        SLOTH_API int sloth_core_pack_int16(char* buf, uint64_t buf_cap, int16_t value, int offset);
        SLOTH_API int sloth_core_pack_int32(char* buf, uint64_t buf_cap, int32_t value, int offset);
        SLOTH_API int sloth_core_pack_uint32(char* buf, uint64_t buf_cap, uint32_t value, int offset);
        SLOTH_API int sloth_core_pack_int64(char* buf, uint64_t buf_cap, int64_t value, int offset);
        SLOTH_API sloth_core_unpack_int8_result_t sloth_core_unpack_int8(const char* buf, int offset);
        SLOTH_API sloth_core_unpack_int16_result_t sloth_core_unpack_int16(const char* buf, int offset);
        SLOTH_API sloth_core_unpack_int32_result_t sloth_core_unpack_int32(const char* buf, int offset);
        SLOTH_API sloth_core_unpack_uint32_result_t sloth_core_unpack_uint32(const char* buf, int offset);
        SLOTH_API sloth_core_unpack_int64_result_t sloth_core_unpack_int64(const char* buf, int offset);
        SLOTH_API int sloth_core_pack_string(char* buf, uint64_t buf_cap, const char* value, int type_size, int offset);
        SLOTH_API int sloth_core_unpack_string(const char* buf, char* value, int type_size, int offset);

        SLOTH_API void sloth_core_timer_destroy(sloth_timer_p timer);
        SLOTH_API void sloth_core_timer_trigger(sloth_timer_p timer);
        SLOTH_API void sloth_core_timer_set_interval(sloth_timer_p timer, int interval);
        SLOTH_API void sloth_core_timer_set_active(sloth_timer_p timer, bool active);
        SLOTH_API void sloth_core_timer_reset(sloth_timer_p timer);
        SLOTH_API uint64_t sloth_core_timer_get_elapsed(sloth_timer_p timer);

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  core  ///////////////////////////////////
        ///////////////////////////////////////////////////////////////////////

        SLOTH_API bool sloth_core_init_env();
        SLOTH_API void sloth_core_quit_env(void);
        SLOTH_API const char* sloth_core_get_error(void);
        SLOTH_API uint64_t sloth_core_get_ticks(void);

        /** 从鼠标事件中提取坐标（x/y 随结果结构体返回） */
        SLOTH_API sloth_core_get_mouse_pos_result_t sloth_core_get_mouse_pos(sloth_sdl_event_p event);
        /** 从鼠标事件中提取按钮（1=左, 2=中, 3=右） */
        SLOTH_API int  sloth_core_get_mouse_button(sloth_sdl_event_p event);

        SLOTH_API sloth_window_p sloth_core_create_window(const char* title, int w, int h);
        SLOTH_API void sloth_core_destroy_window(sloth_window_p win);
        SLOTH_API sloth_sdl_window_p sloth_core_get_raw_window(sloth_window_p win);
        SLOTH_API void sloth_core_window_set_fullscreen(sloth_window_p win, bool fullscreen);
        SLOTH_API bool sloth_core_window_get_fullscreen(sloth_window_p win);
        SLOTH_API void sloth_core_window_set_icon(sloth_window_p win, const char* png_path);

        /* ---- 动态库加载（宿主侧：加载游戏插件 / 可选扩展模块） ----
         * 语义 = SDL_LoadObject / SDL_LoadFunction / SDL_UnloadObject，
         * 失败时错误串走 sloth_core_get_error()。
         * 调用方（宿主 exe）必须链接 slothlite，因此引擎在 exe 与插件里各有一份：
         * 宿主只用这组 API 做加载，不要拿 exe 里那份去创建/操作游戏对象
         * （sloth_obj 句柄表按实例分开，跨副本传句柄无效）。 */
        SLOTH_API sloth_lib_p sloth_core_lib_load(const char* path);
        SLOTH_API sloth_raw_p sloth_core_lib_symbol(sloth_lib_p lib, const char* name);
        SLOTH_API void sloth_core_lib_unload(sloth_lib_p lib);

        SLOTH_API int  sloth_core_get_event_type(sloth_sdl_event_p event);
        SLOTH_API int  sloth_core_get_event_code(sloth_sdl_event_p event);
        SLOTH_API bool sloth_core_is_user_event(sloth_sdl_event_p event, int type);
        SLOTH_API bool sloth_core_push_user_event(int type, int code);
        SLOTH_API bool sloth_core_push_quit_event(void);
        SLOTH_API bool sloth_core_should_close(sloth_sdl_event_p ev);
        /* 脚本侧只传一整条消息，避免可变参数；C 侧的 printf 风格入口在 sloth_internal.h。 */
        SLOTH_API int sloth_core_log_info_text(const char* msg);
        SLOTH_API int sloth_core_log_debug_text(const char* msg);
        SLOTH_API int sloth_core_log_error_text(const char* msg);
        SLOTH_API void sloth_core_log_title(int type);

        SLOTH_API sloth_env_p sloth_core_env_create(void);
        SLOTH_API const char* sloth_core_env_get(sloth_env_p env, const char* key);
        SLOTH_API void sloth_core_env_set(sloth_env_p env, const char* key, const char* value);
        SLOTH_API void sloth_core_env_destroy(sloth_env_p env);

        SLOTH_API sloth_simple_fps_counter_p sloth_core_simple_fps_create();
        SLOTH_API void sloth_core_simple_fps_destory(sloth_simple_fps_counter_p fps);
        SLOTH_API void sloth_core_simple_fps_update(sloth_simple_fps_counter_p fps);
        SLOTH_API int sloth_core_simple_fps_value(sloth_simple_fps_counter_p fps);

        SLOTH_API void sloth_core_game_timer_init(sloth_game_timer_p clock);
        SLOTH_API void sloth_core_game_timer_update(sloth_game_timer_p clock);
        SLOTH_API float sloth_core_game_timer_get_delta_time(const sloth_game_timer_p clock);
        SLOTH_API float sloth_core_game_timer_get_unscaled_delta_time(const sloth_game_timer_p clock);
        SLOTH_API void sloth_core_game_timer_set_time_scale(sloth_game_timer_p clock, float scale);
        SLOTH_API float sloth_core_game_timer_get_time_scale(const sloth_game_timer_p clock);
        SLOTH_API void sloth_core_game_timer_set_target_fps(sloth_game_timer_p clock, int fps);
        SLOTH_API int sloth_core_game_timer_get_target_fps(const sloth_game_timer_p clock);

        /** 获取剪贴板文本（结果结构体的 ptr 为 malloc 字符串，调用者负责释放） */
        SLOTH_API char* sloth_core_get_clipboard_text(uint64_t* out_len);
        /** 设置剪贴板文本 */
        SLOTH_API void sloth_core_set_clipboard_text(const char* text);


        /* ---- 原 input 域（已并回 core） ---- */
        /* ---- 输入状态快照（B 方案 P1）：宿主把 SDL 事件翻译成标量喂入，
         * 消费方用这组纯标量 getter 查询当前状态，不必接触 SDL_Event。
         * 全部是 L0/L1，生成链可直接产出四端绑定；旧的
         * *_process_event(const void*) 暂时保留，新逻辑应走这组 API。
         * 状态是进程级单例输入流，与 slothlite 的单窗口模型一致。
         * input 域已并回 core，声明随 src/sloth_core.h 聚合；source 行号由 --scan 刷新。 */
        SLOTH_API void  sloth_core_input_feed_key(int scancode, bool down);
        SLOTH_API void  sloth_core_input_feed_mouse_move(float x, float y);
        SLOTH_API void  sloth_core_input_feed_mouse_button(int button, bool down);
        SLOTH_API void  sloth_core_input_feed_wheel(float dy);
        SLOTH_API void  sloth_core_input_end_frame(void);
        SLOTH_API void  sloth_core_input_reset(void);
        SLOTH_API bool  sloth_core_input_is_key_down(int scancode);
        SLOTH_API bool  sloth_core_input_is_mouse_button_down(int button);
        SLOTH_API float sloth_core_input_get_mouse_x(void);
        SLOTH_API float sloth_core_input_get_mouse_y(void);
        SLOTH_API float sloth_core_input_get_wheel(void);
        /* 帧级边沿：本帧是否刚按下 / 抬起，由 end_frame 清零 */
        SLOTH_API bool  sloth_core_input_was_key_pressed(int scancode);
        SLOTH_API bool  sloth_core_input_was_key_released(int scancode);
        /* 文本输入（本轮 IME/软键盘提交的 UTF-8 文字，end_frame 清空）。
         * 安卓软键盘的字符是同一帧内的 down+up 合成事件，轮询按键状态看不到，
         * 编辑文本时必须读这里。 */
        SLOTH_API void  sloth_core_input_feed_text(const char* utf8);
        SLOTH_API const char* sloth_core_input_get_text(void);
        /* IME 组合态：桌面输入法拼写中（有未上屏 preedit）为 true。
         * 组合期间消费方不应再用按键兜底插入字符。 */
        SLOTH_API void  sloth_core_input_feed_composition(const char* utf8);
        SLOTH_API bool  sloth_core_input_is_composing(void);
        /* 显式拉起 / 收起软键盘（Android 不调用就不会弹输入法） */
        SLOTH_API void  sloth_core_input_start_text_input(void);
        SLOTH_API void  sloth_core_input_stop_text_input(void);

        /* ---- 物理手柄（SDL Gamepad）----
         * 与输入快照同属 core 域：宿主每帧调一次 Poll 缓存设备状态，
         * 脚本侧只用标量 getter 查询，避免把 SDL_Event / SDL_Gamepad* 暴露到绑定层。
         * axis/button 编码沿用 SDL3 的 SDL_GamepadAxis / SDL_GamepadButton 枚举。 */
        SLOTH_API void  sloth_core_gamepad_poll(void);
        SLOTH_API int   sloth_core_gamepad_count(void);
        SLOTH_API bool  sloth_core_gamepad_is_connected(int index);
        SLOTH_API float sloth_core_gamepad_get_axis(int index, int axis);
        SLOTH_API bool  sloth_core_gamepad_get_button(int index, int button);
        SLOTH_API void  sloth_core_gamepad_close_all(void);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_CORE_IMPL_H */

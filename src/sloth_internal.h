/******************************************************************************
 * src/sloth_internal.h —— 仅引擎内部使用的回调式入口
 *
 * 背景：回调（函数指针）无法跨脚本边界传递。这批 API 已从公开契约头
 *       （sloth_core.h / sloth_net.h / sloth_scene.h / sloth_r2d.h / sloth_r3d.h / sloth_collision.h）
 *       移出，因此不再进入 IDL / 生成绑定；引擎自身的模块（jr2d 弹窗渲染、
 *       net 消息分发、js/lua 语言运行时）仍然需要它们，统一在此声明。
 *
 *       脚本侧请改用轮询入口：sloth_net_*_poll_message、C# 自己的场景系统等。
 *
 * 本头不参与 gen_bindings.js 的 DECL_SOURCES，改动这里不会改变 IDL。
 ******************************************************************************/
#ifndef SLOTH_INTERNAL_H
#define SLOTH_INTERNAL_H

#include <sloth/sloth.h>

#ifdef __cplusplus
extern "C" {
#endif

/* core：printf 风格日志（脚本侧用 *_text）+ 语言运行时事件分发 + 回调式定时器 */
SLOTH_API int sloth_core_log_info(const char* format, ...);
SLOTH_API int sloth_core_log_debug(const char* format, ...);
SLOTH_API int sloth_core_log_error(const char* format, ...);
SLOTH_API void sloth_core_dispatch_event(sloth_event_callbacks_t cbs,
        sloth_const_raw_p event, sloth_raw_p arg);
SLOTH_API sloth_timer_p sloth_core_timer_create(int interval, sloth_timer_callback cb, sloth_raw_p userdata);

/* net：回调式消息分发（脚本侧用 *_poll_message） */
SLOTH_API void sloth_net_kcpserver_set_callback(sloth_kcpserver_p ks, sloth_net_callback cb, sloth_raw_p userdata);
SLOTH_API void sloth_net_kcpclient_set_callback(sloth_kcpclient_p kc, sloth_net_callback cb, sloth_raw_p userdata);
SLOTH_API void sloth_net_wsnetserver_set_callback(sloth_wsnetserver_p ws, sloth_net_callback cb, sloth_raw_p userdata);
SLOTH_API void sloth_net_wsnetclient_set_callback(sloth_wsnetclient_p wc, sloth_net_callback cb, sloth_raw_p userdata);
SLOTH_API void sloth_net_netclient_set_callback(sloth_netclient_p nc, sloth_net_callback cb, sloth_raw_p userdata);
SLOTH_API void sloth_net_netserver_set_callback(sloth_netserver_p ns, sloth_net_callback cb, sloth_raw_p userdata);

/* scene：节点 / 场景生命周期回调 + 动画状态回调 */
SLOTH_API void sloth_scene_animator_set_on_enter(sloth_animator_p anim, sloth_anim_state_cb cb, sloth_raw_p userdata);
SLOTH_API void sloth_scene_animator_set_on_exit(sloth_animator_p anim, sloth_anim_state_cb cb, sloth_raw_p userdata);
SLOTH_API void sloth_scene_node_set_update_callback(sloth_scene_node_p node, sloth_scene_node_update_fn cb);
SLOTH_API void sloth_scene_node_set_render_callback(sloth_scene_node_p node, sloth_scene_node_render_fn cb);
SLOTH_API void sloth_scene_node_set_destroy_callback(sloth_scene_node_p node, sloth_scene_node_destroy_fn cb);
SLOTH_API void sloth_scene_node_set_event_callback(sloth_scene_node_p node, sloth_scene_node_event_fn cb);
SLOTH_API void sloth_scene_set_load_callback(sloth_scene_p scene, sloth_scene_load_fn cb);
SLOTH_API void sloth_scene_set_update_callback(sloth_scene_p scene, sloth_scene_update_fn cb);
SLOTH_API void sloth_scene_set_render_callback(sloth_scene_p scene, sloth_scene_render_fn cb);
SLOTH_API void sloth_scene_set_destroy_callback(sloth_scene_p scene, sloth_scene_destroy_fn cb);
SLOTH_API void sloth_scene_set_event_callback(sloth_scene_p scene, sloth_scene_event_fn cb);
SLOTH_API void sloth_scene_set_fixed_update_callback(sloth_scene_p scene, sloth_scene_fixed_update_fn cb, float fixed_step);
SLOTH_API void sloth_scene_tilemap_object_layer_foreach(sloth_tilemap_object_layer_p ol, void (*callback)(sloth_tilemap_object_p obj, void* arg), void* arg);
SLOTH_API void sloth_scene_tilemap_object_layer_foreach_all(sloth_tilemap_object_layer_p ol, void (*callback)(sloth_tilemap_object_p obj, void* arg), void* arg);

/* r2d / r3d：控件回调 */
SLOTH_API void sloth_r2d_inputbox_set_callback(sloth_inputbox_p ti, void (*submit)(sloth_inputbox_p, void*), void (*change)(sloth_inputbox_p, void*), void* userdata);
SLOTH_API void sloth_r3d_button_set_onclick(sloth_r3d_button_p btn, void (*cb)(sloth_r3d_button_p));
SLOTH_API void sloth_r3d_input_set_onsubmit(sloth_r3d_input_p inp, void (*cb)(sloth_r3d_input_p));

/* collision：box2d 迭代器回调 */
SLOTH_API void sloth_collision_box2d_foreach_bodies(sloth_box2d_world_p world, void (*iterator)(sloth_box2d_body_t*));
SLOTH_API void sloth_collision_box2d_foreach_joints(sloth_box2d_world_p world, void (*iterator)(sloth_box2d_joint_t*, sloth_box2d_body_t*, sloth_box2d_body_t*));
SLOTH_API void sloth_collision_box2d_foreach_arbiters(sloth_box2d_world_p world, void (*iterator)(sloth_box2d_arbiter_t*));

#ifdef __cplusplus
}
#endif
#endif /* SLOTH_INTERNAL_H */

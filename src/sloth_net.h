/******************************************************************************
 * src/sloth_net.h —— net 域声明头（sloth_net.c 的配套头）
 * 职责：网络协议与服务器（KCP / TCP / WebSocket / IOCP）
 * 边界：跨平台 OS 原语（socket / 时间 / 崩溃 / 网卡枚举）已拆到 src/sloth_sys.h。
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_NET_IMPL_H
#define SLOTH_NET_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Windows IOCP 服务器：网络服务器实现，归 net 域（非跨平台 OS 原语）。 */

        SLOTH_API sloth_iocp_server_p sloth_net_iocp_server_create(const char* bind_ip, int bind_port);
        SLOTH_API void sloth_net_iocp_server_destroy(sloth_iocp_server_p server);
        SLOTH_API void sloth_net_iocp_process_events(sloth_iocp_server_p server, int timeout_ms);

        // ==============================
        // KCP Server & Client
        // ==============================
        SLOTH_API sloth_kcpserver_p sloth_net_kcpserver_create(const char* ip, int port);
        SLOTH_API int sloth_net_kcpserver_destroy(sloth_kcpserver_p ks);
        SLOTH_API void sloth_net_kcpserver_send(sloth_kcpserver_p ks, int conv, const char* data, int len);
        SLOTH_API void sloth_net_kcpserver_broadcast(sloth_kcpserver_p ks, const char* data, int len);
        SLOTH_API void sloth_net_kcpserver_offline(sloth_kcpserver_p ks, int conv);
        SLOTH_API void sloth_net_kcpserver_update(sloth_kcpserver_p ks);
        SLOTH_API int sloth_net_kcpserver_connection_count(sloth_kcpserver_p ks);
        SLOTH_API bool sloth_net_kcpserver_poll_message(sloth_kcpserver_p ks, sloth_net_message_p msg);
        SLOTH_API sloth_kcpclient_p sloth_net_kcpclient_create(const char* ip, int port);
        SLOTH_API void sloth_net_kcpclient_destroy(sloth_kcpclient_p kc);
        SLOTH_API int sloth_net_kcpclient_send(sloth_kcpclient_p kc, const char* data, int len);
        SLOTH_API void sloth_net_kcpclient_update(sloth_kcpclient_p kc);
        SLOTH_API bool sloth_net_kcpclient_poll_message(sloth_kcpclient_p kc, sloth_net_message_p msg);
        SLOTH_API sloth_tcpserver_p sloth_net_tcpserver_create(const char* ip, int port);
        SLOTH_API int sloth_net_tcpserver_destroy(sloth_tcpserver_p tcpserver);
        SLOTH_API void sloth_net_tcpserver_send(sloth_tcpserver_p tcpserver, int conv, const char* data, int len);
        SLOTH_API void sloth_net_tcpserver_broadcast(sloth_tcpserver_p tcpserver, const char* data, int len);
        SLOTH_API void sloth_net_tcpserver_offline(sloth_tcpserver_p tcpserver, int conv);
        SLOTH_API void sloth_net_tcpserver_update(sloth_tcpserver_p tcpserver);
        SLOTH_API int sloth_net_tcpserver_connection_count(sloth_tcpserver_p tcpserver);
        SLOTH_API bool sloth_net_tcpserver_poll_message(sloth_tcpserver_p tcpserver, sloth_net_message_p msg);
        SLOTH_API sloth_tcpclient_p sloth_net_tcpclient_create(const char* ip, int port);
        SLOTH_API void sloth_net_tcpclient_destroy(sloth_tcpclient_p tcpclient);
        SLOTH_API int sloth_net_tcpclient_send(sloth_tcpclient_p tcpclient, const char* data, int len);
        SLOTH_API void sloth_net_tcpclient_update(sloth_tcpclient_p tcpclient);
        SLOTH_API bool sloth_net_tcpclient_poll_message(sloth_tcpclient_p tcpclient, sloth_net_message_p msg);
        SLOTH_API sloth_wsnetserver_p sloth_net_wsnetserver_create(const char* ip, int port);
        SLOTH_API int sloth_net_wsnetserver_destroy(sloth_wsnetserver_p ws);
        SLOTH_API void sloth_net_wsnetserver_send(sloth_wsnetserver_p ws, int conv, const char* data, int len);
        SLOTH_API void sloth_net_wsnetserver_broadcast(sloth_wsnetserver_p ws, const char* data, int len);
        SLOTH_API void sloth_net_wsnetserver_offline(sloth_wsnetserver_p ws, int conv);
        SLOTH_API void sloth_net_wsnetserver_update(sloth_wsnetserver_p ws);
        SLOTH_API int sloth_net_wsnetserver_connection_count(sloth_wsnetserver_p ws);
        SLOTH_API bool sloth_net_wsnetserver_poll_message(sloth_wsnetserver_p ws, sloth_net_message_p msg);
        SLOTH_API sloth_wsnetclient_p sloth_net_wsnetclient_create(const char* url);
        SLOTH_API void sloth_net_wsnetclient_destroy(sloth_wsnetclient_p wc);
        SLOTH_API int sloth_net_wsnetclient_send(sloth_wsnetclient_p wc, const char* data, int len);
        SLOTH_API void sloth_net_wsnetclient_update(sloth_wsnetclient_p wc);
        SLOTH_API bool sloth_net_wsnetclient_poll_message(sloth_wsnetclient_p wc, sloth_net_message_p msg);
        SLOTH_API sloth_netclient_p sloth_net_netclient_create(int type, const char* host, int port);
        SLOTH_API void sloth_net_netclient_destroy(sloth_netclient_p nc);
        SLOTH_API int sloth_net_netclient_send(sloth_netclient_p nc, const char* data, int len);
        SLOTH_API void sloth_net_netclient_update(sloth_netclient_p nc);
        SLOTH_API bool sloth_net_netclient_poll_message(sloth_netclient_p nc, sloth_net_message_p msg);
        SLOTH_API sloth_net_client_type sloth_net_netclient_get_type(sloth_netclient_p nc);
        SLOTH_API sloth_netserver_p sloth_net_netserver_create(int type, const char* ip, int port);
        SLOTH_API void sloth_net_netserver_destroy(sloth_netserver_p ns);
        SLOTH_API void sloth_net_netserver_send(sloth_netserver_p ns, int conv, const char* data, int len);
        SLOTH_API void sloth_net_netserver_broadcast(sloth_netserver_p ns, const char* data, int len);
        SLOTH_API void sloth_net_netserver_offline(sloth_netserver_p ns, int conv);
        SLOTH_API void sloth_net_netserver_update(sloth_netserver_p ns);
        SLOTH_API int sloth_net_netserver_connection_count(sloth_netserver_p ns);
        SLOTH_API bool sloth_net_netserver_poll_message(sloth_netserver_p ns, sloth_net_message_p msg);
        SLOTH_API sloth_net_server_type sloth_net_netserver_get_type(sloth_netserver_p ns);
        SLOTH_API sloth_net_message_p sloth_net_netmessage_create(void);
        SLOTH_API void sloth_net_netmessage_destroy(sloth_net_message_p msg);
        SLOTH_API int sloth_net_netmessage_get_type(sloth_net_message_p msg);
        SLOTH_API int sloth_net_netmessage_get_conv(sloth_net_message_p msg);
        SLOTH_API int sloth_net_netmessage_get_len(sloth_net_message_p msg);
        /* 二进制消息拷贝：写进调用方缓冲，返回实际拷贝字节数（容量不足时截断）。 */
        SLOTH_API int sloth_net_netmessage_copy_data(sloth_net_message_p msg, char* buf, uint64_t buf_cap);
        /* 兼容旧调用方：仅返回借用指针，不进 IDL / 生成链。 */
        const char* sloth_net_netmessage_get_data(sloth_net_message_p msg);
        SLOTH_API void sloth_net_netmessage_free_data(sloth_net_message_p msg);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_NET_IMPL_H */

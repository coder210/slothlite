/******************************************************************************
 * src/sloth_sys.h —— sys 域声明头（sloth_sys.c 的配套头）
 * 职责：跨平台 OS 原语的公开 API 声明 —— socket / 时间 / 崩溃处理 / 网卡枚举。
 * 边界：网络协议与服务器（含 IOCP）在 src/sloth_net.h；本头不放网络服务器 API。
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_SYS_IMPL_H
#define SLOTH_SYS_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        SLOTH_API bool sloth_sys_init_netenv(void);
        SLOTH_API bool sloth_sys_release_netenv(void);
        SLOTH_API int sloth_sys_get_local_ip_count(void);
        SLOTH_API int sloth_sys_get_local_ip(int index, char* buf, uint64_t buf_cap);
        SLOTH_API int sloth_sys_anyaddr(void);
        SLOTH_API bool sloth_sys_closesocket(int64_t sockfd);
        SLOTH_API int sloth_sys_set_sock_sndtimeo(int64_t sockfd, int ms);
        SLOTH_API int sloth_sys_set_sock_rcvtimeo(int64_t sockfd, int ms);
        SLOTH_API int sloth_sys_set_sock_accpettimeo(int64_t sockfd, int ms);
        /* UDP 广播 / 地址复用开关（局域网房间发现用）：成功返回 0 */
        SLOTH_API int sloth_sys_set_sock_broadcast(int64_t sockfd);
        SLOTH_API int sloth_sys_set_sock_reuseaddr(int64_t sockfd);
        SLOTH_API int64_t sloth_sys_tcp();
        SLOTH_API int64_t sloth_sys_udp();
        SLOTH_API bool sloth_sys_bind(int64_t sockfd, const char* ip, int port);
        SLOTH_API bool sloth_sys_connect(int64_t sockfd, const char* ip, int port);
        SLOTH_API bool sloth_sys_listen(int64_t sockfd);
        /* 输出缓冲一律由调用方给容量：容量为 0 或 buf 为空时返回 -1。 */
        SLOTH_API int64_t sloth_sys_accept(int64_t sockfd, char* ip, uint64_t ip_cap, int* port);
        SLOTH_API int sloth_sys_send(int64_t sockfd, const char* buf, int len);
        SLOTH_API int sloth_sys_recv(int64_t sockfd, char* buf, uint64_t buf_cap);
        SLOTH_API int sloth_sys_recvfrom(int64_t sockfd, char* buf, uint64_t buf_cap,
                char* ip, uint64_t ip_cap, int* port);
        SLOTH_API int sloth_sys_sendto(int64_t sockfd, const char* buf,
                int len, const char* ip, int port);
        SLOTH_API int64_t sloth_sys_current_time();
        SLOTH_API void sloth_sys_sleep(int ms);
        SLOTH_API void sloth_sys_install_crash_handlers();

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_SYS_IMPL_H */

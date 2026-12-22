#ifndef SLOTH_JCONFIG_H
#define SLOTH_JCONFIG_H

#if defined(_WIN32) || defined(_WIN64)
#       define SLOTH_WIN
#elif defined(__ANDROID__)
#       define SLOTH_ANDROID
#       define SLOTH_LINUX   /* Android 属于 Linux 家族，保留既有 SLOTH_LINUX 分支行为 */
#elif defined(__linux__)
#       define SLOTH_LINUX
#elif defined(__APPLE__) && defined(__MACH__)
#       define SLOTH_MACOS
#elif defined(__FreeBSD__) || defined(__OpenBSD__)
#       define SLOTH_UNIX
#elif defined(__EMSCRIPTEN__)
#       define SLOTH_EMSCRIPTEN
#else
#       define SLOTH_UNKNOW_OS
#endif


#ifdef __cplusplus
#       define SLOTH_DECL extern "C"
#else
#       define SLOTH_DECL 
#endif


#if defined(SLOTH_STATIC)
// 静态库：不需要任何导入导出声明
#       define SLOTH_API
#elif defined(SLOTH_WIN) || defined(__CYGWIN__)
// Windows 或 Cygwin：使用 __declspec(dllexport/import)
#       define SLOTH_API __declspec(dllexport)
#elif defined(__GNUC__) && (__GNUC__ >= 4) || defined(__clang__)
// GCC >= 4 或 Clang：使用可见性属性
#       define SLOTH_API __attribute__((visibility("default")))
#else
// 其他编译器：无特殊声明
#       define SLOTH_API
#endif

#define SLOTH_INLINE static inline
#define SLOTH_MAX_BUFFER 1024
#define SLOTH_MIN_BUFFER 128
#define SLOTH_MAX_PATH 512
#define SLOTH_MAX_IP 127 


#endif // !SLOTH_JCONFIG_H

/* ============================================================
 * 宿主 <-> 游戏 DLL 的唯一契约（纯 C POD，跨 DLL 边界安全）
 *
 * 方向约定：
 *   - 宿主 → DLL：SlothApi（引擎 API 大函数指针表）+ SlothInput（输入快照）
 *   - DLL → 宿主：SlothGameHooks（帧驱动回调）+ SlothFrameResult（退出请求）
 *
 * DLL 只导出一个入口 sloth_game_get_hooks()，不导出任何游戏符号；宿主用
 * SDL_LoadFunction 取它，因此不需要 .lib / __declspec(dllimport)，DLL 也不
 * 反向链接宿主、不链接 sloth::all（避免把引擎源码再编一份、出现两套句柄表）。
 * ============================================================ */
#ifndef SLOTH_GAME_HOOKS_H
#define SLOTH_GAME_HOOKS_H

#include <stdint.h>
#include <stdbool.h>
#include "generated/sloth_api_vtable.h"

#define SLOTH_GAME_ABI 1u

/* 按键数组按 SDL scancode 索引；宿主负责把 SDL_Event 翻译成这份纯 C 快照，
 * DLL 因此完全不需要 include SDL 头（游戏侧只用 SDL3/SDL_scancode.h 的枚举值）。 */
typedef struct SlothInput {
        bool  keys[512];
        float mouse_x, mouse_y;
        bool  mouse_left;
} SlothInput;

typedef struct SlothFrameResult {
        bool quit;
        int  exit_code;
        int  frame;
} SlothFrameResult;

typedef struct SlothGameHooks {
        uint32_t abi_version;
        uint32_t size;
        void*    game;                  /* DLL 私有状态，由宿主原样回传 */

        /* 创建窗口/渲染器、加载资源、进入初始场景；false = 初始化失败 */
        bool (*init)(void* game, const SlothApi* api, int smoke_frames);
        /* 每帧驱动；out->quit=true 表示请求结束进程 */
        void (*on_frame)(void* game, double dt, const SlothInput* input,
                         SlothFrameResult* out);
        /* 释放全部 SlothLite 句柄；宿主随后卸载 DLL */
        void (*shutdown)(void* game);
} SlothGameHooks;

/* 静态形态下 game.cpp 直接编进 exe，不需要导出符号。 */
#if defined(SLOTH_GAME_STATIC)
#  define SLOTH_GAME_EXPORT
#elif defined(_WIN32)
#  define SLOTH_GAME_EXPORT __declspec(dllexport)
#else
#  define SLOTH_GAME_EXPORT __attribute__((visibility("default")))
#endif

#ifdef __cplusplus
extern "C" {
#endif
/* 唯一导出入口：返回静态 hooks 表。 */
SLOTH_GAME_EXPORT const SlothGameHooks* sloth_game_get_hooks(void);
#ifdef __cplusplus
}
#endif

#endif /* SLOTH_GAME_HOOKS_H */

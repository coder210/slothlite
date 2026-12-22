/******************************************************************************
 * src/sloth_audio.h —— audio 域声明头（sloth_audio.c 的配套头）
 * 职责：音频
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_AUDIO_IMPL_H
#define SLOTH_AUDIO_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        SLOTH_API uint32_t sloth_audio_open_device();
        SLOTH_API void sloth_audio_close_device(uint32_t device_id);
        SLOTH_API bool sloth_audio_create_wav(const char* filepath, uint32_t device_id);
        SLOTH_API bool sloth_audio_create_mp3(const char* filepath, uint32_t device_id);
        SLOTH_API bool sloth_audio_create_flac(const char* filepath, uint32_t device_id);
        SLOTH_API bool sloth_audio_create_ogg(const char* filepath, uint32_t device_id);
        SLOTH_API sloth_audio_shot_p sloth_audio_shot_create(const char* wav_path, uint32_t device_id);
        SLOTH_API sloth_audio_shot_p sloth_audio_shot_create_mp3(const char* path, uint32_t device_id);
        SLOTH_API sloth_audio_shot_p sloth_audio_shot_create_flac(const char* path, uint32_t device_id);
        SLOTH_API sloth_audio_shot_p sloth_audio_shot_create_ogg(const char* path, uint32_t device_id);
        SLOTH_API void sloth_audio_shot_play(sloth_audio_shot_p shot);
        SLOTH_API void sloth_audio_shot_set_gain(sloth_audio_shot_p shot, float gain);
        SLOTH_API void sloth_audio_shot_destroy(sloth_audio_shot_p shot);
        SLOTH_API sloth_audio_bgm_p sloth_audio_bgm_create(const char* wav_path, uint32_t device_id);
        SLOTH_API sloth_audio_bgm_p sloth_audio_bgm_create_mp3(const char* path, uint32_t device_id);
        SLOTH_API sloth_audio_bgm_p sloth_audio_bgm_create_flac(const char* path, uint32_t device_id);
        SLOTH_API sloth_audio_bgm_p sloth_audio_bgm_create_ogg(const char* path, uint32_t device_id);
        SLOTH_API void sloth_audio_bgm_stop(sloth_audio_bgm_p bgm);
        SLOTH_API void sloth_audio_bgm_set_gain(sloth_audio_bgm_p bgm, float gain);
        SLOTH_API void sloth_audio_bgm_destroy(sloth_audio_bgm_p bgm);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_AUDIO_IMPL_H */

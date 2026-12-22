/******************************************************************************
 * src/sloth_codec.h —— codec 域声明头（sloth_codec.c 的配套头）
 * 职责：msgpack 打包 / 解包封装（序列化编解码）
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_CODEC_IMPL_H
#define SLOTH_CODEC_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        /* ---- 库自建 packer：内部持有输出缓冲，脚本侧只见强句柄 ---- */
        SLOTH_API sloth_msgpack_packer_p sloth_codec_msgpack_packer_create(void);
        SLOTH_API void sloth_codec_msgpack_packer_destroy(sloth_msgpack_packer_p pk);
        SLOTH_API uint64_t sloth_codec_msgpack_packer_size(sloth_msgpack_packer_p pk);
        SLOTH_API uint8_t sloth_codec_msgpack_packer_byte_at(sloth_msgpack_packer_p pk, uint64_t index);

        SLOTH_API int sloth_codec_msgpack_pack_nil(sloth_msgpack_packer_p pk);
        SLOTH_API int sloth_codec_msgpack_pack_bool(sloth_msgpack_packer_p pk, int value);
        SLOTH_API int sloth_codec_msgpack_pack_int(sloth_msgpack_packer_p pk, int d);
        SLOTH_API int sloth_codec_msgpack_pack_int64(sloth_msgpack_packer_p pk, int64_t d);
        SLOTH_API int sloth_codec_msgpack_pack_uint64(sloth_msgpack_packer_p pk, uint64_t d);
        SLOTH_API int sloth_codec_msgpack_pack_array(sloth_msgpack_packer_p pk, uint64_t n);
        SLOTH_API int sloth_codec_msgpack_pack_str(sloth_msgpack_packer_p pk, uint64_t l);
        SLOTH_API int sloth_codec_msgpack_pack_str_body(sloth_msgpack_packer_p pk, const char* b, uint64_t l);
        SLOTH_API int sloth_codec_msgpack_pack_bin(sloth_msgpack_packer_p pk, uint64_t l);
        SLOTH_API int sloth_codec_msgpack_pack_bin_body(sloth_msgpack_packer_p pk, const char* b, uint64_t l);
        SLOTH_API int sloth_codec_msgpack_pack_f64(sloth_msgpack_packer_p pk, double d);

        /* ---- 库自建 unpacked：destroy 同时释放内部 zone ---- */
        SLOTH_API sloth_msgpack_unpacked_p sloth_codec_msgpack_unpacked_create(void);
        SLOTH_API void sloth_codec_msgpack_unpacked_destroy(sloth_msgpack_unpacked_p result);
        /* 返回值: >0 成功, 0 需要更多数据, <0 错误。 */
        SLOTH_API int sloth_codec_msgpack_unpacked_parse(sloth_msgpack_unpacked_p result,
                                                     const char* data, uint64_t len);

        /* ---- sloth_msgpack_object_t 不透明访问器，句柄由 unpacked 持有（borrowed） ---- */
        SLOTH_API sloth_msgpack_const_object_p sloth_codec_msgpack_unpacked_data(sloth_msgpack_unpacked_p u);
        SLOTH_API sloth_msgpack_object_type_t sloth_codec_msgpack_object_type(sloth_msgpack_const_object_p o);
        SLOTH_API uint32_t sloth_codec_msgpack_object_array_size(sloth_msgpack_const_object_p o);
        SLOTH_API sloth_msgpack_const_object_p sloth_codec_msgpack_object_array_at(sloth_msgpack_const_object_p o,
                                                                            uint32_t i);
        SLOTH_API uint32_t sloth_codec_msgpack_object_map_size(sloth_msgpack_const_object_p o);
        SLOTH_API sloth_msgpack_const_object_p sloth_codec_msgpack_object_map_key_at(sloth_msgpack_const_object_p o,
                                                                              uint32_t i);
        SLOTH_API sloth_msgpack_const_object_p sloth_codec_msgpack_object_map_value_at(sloth_msgpack_const_object_p o,
                                                                                uint32_t i);
        SLOTH_API uint32_t sloth_codec_msgpack_object_str_size(sloth_msgpack_const_object_p o);
        SLOTH_API uint8_t sloth_codec_msgpack_object_str_byte_at(sloth_msgpack_const_object_p o, uint32_t i);
        SLOTH_API uint32_t sloth_codec_msgpack_object_bin_size(sloth_msgpack_const_object_p o);
        SLOTH_API uint8_t sloth_codec_msgpack_object_bin_byte_at(sloth_msgpack_const_object_p o, uint32_t i);
        SLOTH_API uint64_t sloth_codec_msgpack_object_u64(sloth_msgpack_const_object_p o);
        SLOTH_API int64_t sloth_codec_msgpack_object_i64(sloth_msgpack_const_object_p o);
        SLOTH_API bool sloth_codec_msgpack_object_boolean(sloth_msgpack_const_object_p o);
        SLOTH_API double sloth_codec_msgpack_object_f64(sloth_msgpack_const_object_p o);

        /* C-only 兼容入口：回调式 packer / 流式 unpack_next 不适合脚本绑定，
         * 不进 IDL；保留给需要自带写回调或流式解析的 C/C++ 调用方。
         * 签名跟随 vendored msgpack（size_t），不套用 IDL 侧的 uint64_t 定宽规则。 */
        void sloth_codec_msgpack_packer_init(sloth_msgpack_packer_p pk, void* data, sloth_msgpack_write_fn cb);
        void sloth_codec_msgpack_unpacked_init(sloth_msgpack_unpacked_p result);
        int sloth_codec_msgpack_unpack_next(sloth_msgpack_unpacked_p result,
                                          const char* data, size_t len, size_t* off);

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_CODEC_IMPL_H */

/* 公共 API 声明：IDL / thunk 生成器的聚合入口
 * 各域声明的归属地是 src/j<域>.h，本头只做 include 聚合，方向不可反转。
 * 每个域头自带 guard、基础类型头与 extern "C"，可单独被本域 .c 包含。 */
#ifndef SLOTH_API_H
#define SLOTH_API_H

#include <sloth/types.h>

/* 顺序即依赖顺序：先被 include 的域头其类型可供后续域头使用。 */
#include "../../src/sloth_core.h"
#include "../../src/sloth_collision.h"
#include "../../src/sloth_r2d.h"
#include "../../src/sloth_r3d.h"
#include "../../src/sloth_scene.h"
#include "../../src/sloth_net.h"
#include "../../src/sloth_sys.h"
#include "../../src/sloth_codec.h"
#include "../../src/sloth_audio.h"

#endif /* SLOTH_API_H */

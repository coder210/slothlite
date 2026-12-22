#ifndef SLOTH_JLUT_H
#define SLOTH_JLUT_H

/* 两张定点三角查表，唯一定义在 src/sloth_lut.c。
 *
 * 历史上它们是本头文件里的 static 数组，经 math.h -> sloth.h 被每个包含 sloth.h
 * 的 .c 各复制一份（约 3.3 MB 数据 x 数十个 TU）。现在改成 extern 声明 +
 * 单一定义。长度必须显式给出：math.h 用 sizeof(tbl)/sizeof(tbl[0]) 推导表长，
 * 不完整数组类型会让 sizeof 编译失败。 */
#define SLOTH_SIN_LUT_LENGTH 205887
#define SLOTH_TAN_LUT_LENGTH 205887

#ifdef __cplusplus
extern "C" {
#endif

extern const long long SIN_LUT[SLOTH_SIN_LUT_LENGTH];
extern const long long tan_lut[SLOTH_TAN_LUT_LENGTH];

#ifdef __cplusplus
}
#endif

#endif /* SLOTH_JLUT_H */

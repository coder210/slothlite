/************************************************
Copyright: 2021-2028, lanchong.xyz/Ltd.
File name: sloth.h
Description: 聚合门面，只做 include，不含任何声明。
*************************************************/
#ifndef SLOTH_H
#define SLOTH_H

#include <sloth/defs.h>
#include <sloth/types.h>
#include <sloth/api.h>

        /* math.h 的全标量包装声明是工具生成物，独立成头；主头只留这一行 include。 */
        #include "../../api/generated/sloth_math_wrappers.h"

#endif // !SLOTH_H

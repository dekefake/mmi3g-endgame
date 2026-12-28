#ifndef WMADEC_TYPES_H
#define WMADEC_TYPES_H

#include <stdlib.h>
#include <string.h>

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;

#define E_INVALIDARG ((int)0x80070057)
#define E_OUTOFMEMORY ((int)0x8007000e)
#define WMA_E_BROKEN_FRAME ((int)0x80040000)
#define WMA_E_NO_MORE_DATA ((int)0x80040004)

#endif

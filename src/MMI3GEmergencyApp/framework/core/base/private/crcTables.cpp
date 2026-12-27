#include "framework/core/base/HBTypes.h"

UInt32 crcTables[][256] = {
#include "crcTables.inc"
};
UInt16 crcWidths[] = {16, 32, 16, 16};
UInt32 crcStartValues[] = {0xffff, 0, 0xffff, 0};
Int32 crcReflected[] = {false, true, true, false};
UInt32 crcXorValues[] = {0, 0xffffffff, 0, 0};

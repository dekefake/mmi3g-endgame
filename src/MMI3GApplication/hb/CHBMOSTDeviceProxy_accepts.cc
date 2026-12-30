/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/most */
#include "CHBMOSTFunctionBlock.h"

int indexOfAddress(const void *addresses, const unsigned short *address) __asm__("FUN_0809728c");

int CHBMOSTDeviceProxy::accepts(const void *address)
{
    unsigned short key = (unsigned short)(int)address;
    return indexOfAddress((const char *)this + 32, &key) != -1;
}

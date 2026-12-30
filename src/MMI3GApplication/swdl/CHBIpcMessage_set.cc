/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBIpcMessage.h"

void *copyBytes(void *target, const void *source, unsigned size) __asm__("FUN_08049910");

void CHBIpcMessage::set(const void *data, unsigned char size, int offset)
{
    if (offset + size <= 255)
        copyBytes((char *)this + offset, data, size);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData;

class CDSIStream {
public:
    void encodeInt32(int) __asm__("FUN_0870018c");
    void putInt32(int value) __asm__("FUN_08700a80");
    void update(const CHBString &) __asm__("FUN_08700698");
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    void update2(int) __asm__("FUN_08700200");
    void putInt16(int value) __asm__("FUN_08703dcc");
};

extern SData g_data __asm__("d_09cf5e04");

int lockStatus(SData *) __asm__("FUN_086fb6d4");

void CDSIStream::putInt32(int value)
{
    encodeInt32(value);
    lockStatus(&g_data);
}

void CDSIStream::putString(const CHBString &value)
{
    update(value);
    lockStatus(&g_data);
}

void CDSIStream::putInt16(int value)
{
    update2(value);
    lockStatus(&g_data);
}

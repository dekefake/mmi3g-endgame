/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN10CSwdlFlashC1Ev=0x086de010 _ZN10CSwdlFlashD1Ev=0x086de0a0 strncmp=0x0804b0cc */
#include "CASWDLString.h"

extern "C" int strncmp(const char *a, const char *b, unsigned size);

class CSwdlFlash {
public:
    CSwdlFlash();
    ~CSwdlFlash();
    int control(int command, unsigned address, unsigned size, void *data) __asm__("FUN_086ded08");
    int m_0[2];
};

unsigned findMark(unsigned address, const CASWDLString &first, const CASWDLString &second) __asm__("FUN_086d1ce4");

unsigned findMark(unsigned address, const CASWDLString &first, const CASWDLString &second)
{
    unsigned char data[1024];
    CSwdlFlash flash;
    if (flash.control(10, address, sizeof(data) - 1, data))
        return 0;
    if (data[0] == 0xff && data[1] == data[0] && data[2] == data[1] && data[3] == data[2])
        return 0;
    unsigned short at = 0;
    unsigned short length = (unsigned)first.length() >= (unsigned)second.length() ? first.length() : second.length();
    for (; at < sizeof(data) - length; at++) {
        if (strncmp((const char *)data + at, first.c_str(), first.length()) == 0)
            return address + at;
        if (strncmp((const char *)data + at, second.c_str(), second.length()) == 0)
            return address + at;
    }
    return 0;
}

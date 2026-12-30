/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc */
#include "CHBString.h"

extern "C" void *memset(void *, int, unsigned);

extern char gMediaConvertBuffer[] __asm__("d_09a398e0");
int convertMediaStringUtf8(const CHBString *src, char *buf, int cap, int flags) __asm__("FUN_08c7ac14");

class CMediaStringConverter {
public:
    const char *toUtf8(const CHBString *src) __asm__("FUN_0876e3c8");
};

const char *CMediaStringConverter::toUtf8(const CHBString *src)
{
    memset(gMediaConvertBuffer, 0, 600);
    if (convertMediaStringUtf8(src, gMediaConvertBuffer, 600, 63))
        return gMediaConvertBuffer;
    return src->c_str();
}

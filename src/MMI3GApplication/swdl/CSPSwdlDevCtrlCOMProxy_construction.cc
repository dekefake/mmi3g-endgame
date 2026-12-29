/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SSwdlListCopy1C1ERKS_=0x0907b44c */
#include "CHBString.h"

class SSwdlListCopy1 {
public:
    SSwdlListCopy1(const SSwdlListCopy1 &other);
    SSwdlListCopy1 &operator=(const SSwdlListCopy1 &other) __asm__("FUN_0907b414");

    CHBString m_0;
};

SSwdlListCopy1::SSwdlListCopy1(const SSwdlListCopy1 &other)
{
    *this = other;
}

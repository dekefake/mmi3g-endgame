/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGyroKalman.h"

void halveSum(CSensorSum *sum) __asm__("FUN_0937b30c");

void CSensorSum::normalize()
{
    if (m_count >= 30000)
        halveSum(this);
}

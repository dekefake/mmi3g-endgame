/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN5CTimeC1Ehhhj=0x0832a96c */
#include "CSmsSubmitPdu.h"
#include "CDateTime.h"

void setSmsTime(CSmsTime *target, const CTime &time) __asm__("FUN_0832a8fc");

void CSmsTime::setTime(unsigned char hour, unsigned char minute, unsigned char second, int millisecond)
{
    CTime time(hour, minute, second, millisecond);
    setSmsTime(this, time);
}

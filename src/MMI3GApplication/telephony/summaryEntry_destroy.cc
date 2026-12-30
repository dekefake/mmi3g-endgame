/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z19destroySummaryEntryv=0x0887d1b0 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern CHBString summaryEntry __asm__("d_09cff640");

void destroySummaryEntry()
{
    summaryEntry.~CHBString();
}

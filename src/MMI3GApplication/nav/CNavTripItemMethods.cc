/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavTripItem {
public:
    int getText(CHBString &text) const __asm__("FUN_08e396b0");

private:
    int m_0[3];
    CHBString m_12;
};

int CNavTripItem::getText(CHBString &text) const
{
    text = m_12;
    return 1;
}

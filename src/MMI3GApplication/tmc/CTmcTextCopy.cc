/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CTmcText {
public:
    CHBString text() const __asm__("FUN_080e2040");

private:
    CHBString m_text;
};

CHBString CTmcText::text() const
{
    return m_text;
}

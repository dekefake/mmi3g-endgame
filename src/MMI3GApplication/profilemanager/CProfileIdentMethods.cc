/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CProfileIdent {
public:
    void clear() __asm__("FUN_0907865c");

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
};

extern const CHBString emptyString __asm__("d_09a6b4c0");

void CProfileIdent::clear()
{
    m_0 = 0;
    m_4 = emptyString;
    m_8 = emptyString;
}

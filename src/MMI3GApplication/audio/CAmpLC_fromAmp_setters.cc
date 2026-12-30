/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CAmpFunction {
public:
    int setEnabled(unsigned char enabled) __asm__("FUN_0836dc08");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[84];
    CHBParaNumber m_enabled;
};

int CAmpFunction::setEnabled(unsigned char enabled)
{
    int isSet = m_enabled.set(enabled);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CLogFuncDisplayBrightness {
public:
    int setDesiredBrightness(unsigned char percent) __asm__("FUN_085e6760");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_desiredBrightness;
};

int CLogFuncDisplayBrightness::setDesiredBrightness(unsigned char percent)
{
    int isSet = m_desiredBrightness.set(percent);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

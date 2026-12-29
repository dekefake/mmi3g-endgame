/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CRemoteAccessSiriusMode {
public:
    int setMode(unsigned char mode) __asm__("FUN_08949ad4");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_mode;
};

int CRemoteAccessSiriusMode::setMode(unsigned char mode)
{
    int isSet = m_mode.set(mode);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

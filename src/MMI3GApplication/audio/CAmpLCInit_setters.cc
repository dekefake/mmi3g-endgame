/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CAmpTargetSoundList {
public:
    int set(unsigned short index) __asm__("FUN_08382940");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_set;
};

int CAmpTargetSoundList::set(unsigned short index)
{
    int isSet = m_set.set(index);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

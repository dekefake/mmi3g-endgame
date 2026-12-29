/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CMediaSourceInfo {
public:
    int setSourceNumber(unsigned char number) __asm__("FUN_085d1e5c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[84];
    CHBParaNumber m_sourceNumber;
};

int CMediaSourceInfo::setSourceNumber(unsigned char number)
{
    int isSet = m_sourceNumber.set(number);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

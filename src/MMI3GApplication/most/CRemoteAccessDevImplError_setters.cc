/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CMostErrorProperty {
public:
    int setCode(unsigned short code) __asm__("FUN_08741d04");
    int setInfo(unsigned char info) __asm__("FUN_08741d44");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[172];
    CHBParaNumber m_code;
    CHBParaNumber m_info;
};

int CMostErrorProperty::setCode(unsigned short code)
{
    int isSet = m_code.set(code);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

int CMostErrorProperty::setInfo(unsigned char info)
{
    int isSet = m_info.set(info);
    if (isSet)
        m_mask.set(5);
    return isSet;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CLogDevInfoProperty {
public:
    int setCode(unsigned short code) __asm__("FUN_087590f4");
    int setInfo(unsigned char info) __asm__("FUN_0875914c");
    int setFlags(unsigned char flags) __asm__("FUN_087591a4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_code;
    CHBParaNumber m_info;
    CHBParaNumber m_flags;
};

int CLogDevInfoProperty::setCode(unsigned short code)
{
    int isAdded = 0;
    if (m_code.set(code)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CLogDevInfoProperty::setInfo(unsigned char info)
{
    int isAdded = 0;
    if (m_info.set(info)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CLogDevInfoProperty::setFlags(unsigned char flags)
{
    int isAdded = 0;
    if (m_flags.set(flags)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

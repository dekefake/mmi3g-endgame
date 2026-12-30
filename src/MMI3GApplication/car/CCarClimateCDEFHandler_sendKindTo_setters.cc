/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class SSeatTarget {
public:
    int set208(unsigned char v) __asm__("FUN_08841edc");
    int set220(unsigned char v) __asm__("FUN_08841f1c");
    int set238(unsigned char v) __asm__("FUN_08841f5c");
    int set264(unsigned char v) __asm__("FUN_08841f9c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[132];
    CHBParaNumber m_set208;
    CHBParaNumber m_set220;
    CHBParaNumber m_set238;
    char m_592[20];
    CHBParaNumber m_set264;
};

int SSeatTarget::set208(unsigned char v)
{
    int isSet = m_set208.set(v);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

int SSeatTarget::set220(unsigned char v)
{
    int isSet = m_set220.set(v);
    if (isSet)
        m_mask.set(5);
    return isSet;
}

int SSeatTarget::set238(unsigned char v)
{
    int isSet = m_set238.set(v);
    if (isSet)
        m_mask.set(6);
    return isSet;
}

int SSeatTarget::set264(unsigned char v)
{
    int isSet = m_set264.set(v);
    if (isSet)
        m_mask.set(7);
    return isSet;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CPhoneEnableMethod {
public:
    int setTypeOfLockCode(int type) __asm__("FUN_084159b8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_typeOfLockCode;
};

int CPhoneEnableMethod::setTypeOfLockCode(int type)
{
    int isChanged = m_typeOfLockCode.set((unsigned char)type);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CChangeLockCodeMethod {
public:
    int setTypeOfLockCode(int type) __asm__("FUN_08415a68");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_typeOfLockCode;
};

int CChangeLockCodeMethod::setTypeOfLockCode(int type)
{
    int isChanged = m_typeOfLockCode.set((unsigned char)type);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

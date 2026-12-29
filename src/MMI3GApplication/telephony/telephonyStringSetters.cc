/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct STelephonyData {
    int m_0[53];
    CHBString m_212;
    int m_216[95];
    CHBString m_596;
};

struct CTelephonyPresCtrl {
    int m_0[317];
    STelephonyData *m_1268;
    int m_1272[54];
    STelephonyData *m_1488;
};

class CPhoneFSMActions {
public:
    void vf60(const CHBString &value) __asm__("FUN_08995b2c");

private:
    int m_0;
    int m_4;
    CTelephonyPresCtrl *m_presCtrl;
};

void CPhoneFSMActions::vf60(const CHBString &value)
{
    m_presCtrl->m_1488->m_212 = value;
}

class CCallFSMActions {
public:
    void vfb4(const CHBString &value) __asm__("FUN_0899a4c0");

private:
    int m_0;
    int m_4;
    CTelephonyPresCtrl *m_presCtrl;
};

void CCallFSMActions::vfb4(const CHBString &value)
{
    m_presCtrl->m_1268->m_596 = value;
}

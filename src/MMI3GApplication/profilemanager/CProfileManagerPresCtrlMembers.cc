/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SProfileManagerPresCtrlState;

class CAdbActionQueue {
public:
    void finished() __asm__("FUN_08883070");

    int m_0;
};

class CProfileManagerPresCtrlData {
public:
    void post(SProfileManagerPresCtrlState *state) __asm__("FUN_091cf364");

    int m_0;
};

class SProfileManagerPresCtrlState {
public:
    int m_0;
};

class CProfileManagerPresCtrl {
public:
    void handleStartupResult(const int &result, const CHBString &message) __asm__("FUN_08890e54");
    void vf68(const int &result, const CHBString &message) __asm__("FUN_08890f5c");
    void vf6c(const int &result, const CHBString &message) __asm__("FUN_08891038");
    void finalizeProfilesDeleted(const int &result) __asm__("FUN_08893f14");

private:
    int m_0[90];
    CProfileManagerPresCtrlData m_360;
    int m_364[196];
    SProfileManagerPresCtrlState m_1148;
    int m_1152[18];
    CAdbActionQueue m_1224;
};

void CProfileManagerPresCtrl::vf68(const int &result, const CHBString &message)
{
    handleStartupResult(result, message);
}

void CProfileManagerPresCtrl::vf6c(const int &result, const CHBString &message)
{
    handleStartupResult(result, message);
}

void CProfileManagerPresCtrl::finalizeProfilesDeleted(const int &result)
{
    m_360.post(&m_1148);
    m_1224.finished();
}

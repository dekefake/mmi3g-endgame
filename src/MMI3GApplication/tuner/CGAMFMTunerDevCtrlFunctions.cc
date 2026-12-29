/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGAMFMTunerDevCtrlData {
public:
    int value() const { return m_value; }

    int m_value;
};

class CGAMFMTunerDevCtrl {
public:
    int isFrequencyValid(const int &, const int &) __asm__("FUN_083466fc");
    int isStationListAM(const int &value) __asm__("FUN_08346cd0");
    int isAudioFocusLost() __asm__("FUN_08348d60");

    int m_pad[651];
    CGAMFMTunerDevCtrlData m_amfmTunerDevCtrlData;
};

class CTunerFocusStates {
public:
    const int &at(int) __asm__("FUN_08348564");
};

class CGRequestFSM {
public:
    void enterState(int) __asm__("FUN_0834c91c");

    int m_pad[11];
};

class CTunerRequestFSM : public CGRequestFSM {
public:
    void initialize() __asm__("FUN_0834c9d0");

    int m_value;
    int m_value2;
};

class CGSwitchFSM {
public:
    void enter(int) __asm__("FUN_08354ccc");

    int m_pad[6];
};

class CTunerSwitchFSM : public CGSwitchFSM {
public:
    void initialize() __asm__("FUN_08354d64");

    int m_value;
    int m_value2;
};

class CGAnnouncementFSM {
public:
    void enter(int) __asm__("FUN_08356278");

    int m_pad[8];
};

class CTunerAnnouncementFSM : public CGAnnouncementFSM {
public:
    void initialize() __asm__("FUN_08356310");

    int m_value;
    int m_value2;
};

class CGInformationFSM {
public:
    void enter(int) __asm__("FUN_08356f90");

    int m_pad[6];
};

class CTunerInformationFSM : public CGInformationFSM {
public:
    void initialize() __asm__("FUN_08357028");

    int m_value;
    int m_value2;
};

class CGMasterFSM {
public:
    void enter(int) __asm__("FUN_08357f14");

    int m_pad[12];
};

class CTunerMasterFSM : public CGMasterFSM {
public:
    void initialize() __asm__("FUN_08357fac");

    int m_value;
    int m_value2;
};

extern const CHBTraceInfo traceTrigger __asm__("d_09cd8e58");
extern const CHBTraceInfo traceTrigger2 __asm__("d_09cd8ea8");
extern const CHBTraceInfo traceTrigger3 __asm__("d_09cd8ec0");
extern const CHBTraceInfo traceTrigger4 __asm__("d_09cd8ed8");
extern const CHBTraceInfo traceTrigger5 __asm__("d_09cd8ef0");
extern const char sCGRequestFSMCpp[] __asm__("s_094909a4");
extern const char sInitializingGRequestFSM[] __asm__("s_094909c8");
extern const char sCGSwitchFSMCpp[] __asm__("s_09491d0c");
extern const char sInitializingGSwitchFSM[] __asm__("s_09491d2c");
extern const char sCGAnnouncementFSMCpp[] __asm__("s_09492078");
extern const char sInitializingGAnnouncementFSM[] __asm__("s_094920a0");
extern const char sCGInformationFSMCpp[] __asm__("s_0949233c");
extern const char sInitializingGInformationFSM[] __asm__("s_09492364");
extern const char sCGMasterFSMCpp[] __asm__("s_09492648");
extern const char sInitializingGMasterFSM[] __asm__("s_09492668");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
CTunerFocusStates *handle(CGAMFMTunerDevCtrlData *, int) __asm__("FUN_08348d48");

int CGAMFMTunerDevCtrl::isStationListAM(const int &value)
{
    int result = -1;
    int value2 = 0;
    if (isFrequencyValid(value2, value)) {
        result = 0;
    } else {
        int value3 = 3;
        if (isFrequencyValid(value3, value)) {
            result = 3;
        } else {
            int value4 = 2;
            if (isFrequencyValid(value4, value)) {
                result = 2;
            } else {
                int value5 = 1;
                if (isFrequencyValid(value5, value)) {
                    result = 1;
                } else {
                    int value6 = 4;
                    if (isFrequencyValid(value6, value))
                        result = 4;
                }
            }
        }
    }
    return result;
}

int CGAMFMTunerDevCtrl::isAudioFocusLost()
{
    int result = 1;
    for (int i = 0; i < m_amfmTunerDevCtrlData.value(); i++) {
        CTunerFocusStates *tunerFocusStates = handle(&m_amfmTunerDevCtrlData, i);
        if (tunerFocusStates->at(0) || tunerFocusStates->at(1) || tunerFocusStates->at(2) || tunerFocusStates->at(3) || tunerFocusStates->at(4)) {
            result = 0;
            break;
        }
    }
    return result;
}

void CTunerRequestFSM::initialize()
{
    CHBTrace trace(&traceTrigger);
    if (m_value != 5) {
        hbAssertFailed(115, sCGRequestFSMCpp);
    } else {
        trace.info(sInitializingGRequestFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CTunerSwitchFSM::initialize()
{
    CHBTrace trace(&traceTrigger2);
    if (m_value != 3) {
        hbAssertFailed(102, sCGSwitchFSMCpp);
    } else {
        trace.info(sInitializingGSwitchFSM);
        m_value2 = 1;
        enter(0);
        m_value2 = 0;
    }
}

void CTunerAnnouncementFSM::initialize()
{
    CHBTrace trace(&traceTrigger3);
    if (m_value != 5) {
        hbAssertFailed(110, sCGAnnouncementFSMCpp);
    } else {
        trace.info(sInitializingGAnnouncementFSM);
        m_value2 = 1;
        enter(0);
        m_value2 = 0;
    }
}

void CTunerInformationFSM::initialize()
{
    CHBTrace trace(&traceTrigger4);
    if (m_value != 3) {
        hbAssertFailed(102, sCGInformationFSMCpp);
    } else {
        trace.info(sInitializingGInformationFSM);
        m_value2 = 1;
        enter(0);
        m_value2 = 0;
    }
}

void CTunerMasterFSM::initialize()
{
    CHBTrace trace(&traceTrigger5);
    if (m_value != 9) {
        hbAssertFailed(126, sCGMasterFSMCpp);
    } else {
        trace.info(sInitializingGMasterFSM);
        m_value2 = 1;
        enter(0);
        m_value2 = 0;
    }
}

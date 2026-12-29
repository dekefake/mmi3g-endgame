/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CDeviceConnectedJobC1EiRK9CHBStringS2_S2_=0x08890af4 _ZN21CSetMaximumEntriesJobC1EiRKjS1_S1_=0x08890c50 _ZN23CDatabaseStartupJobBaseC2Ev=0x08890920 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV19CDeviceConnectedJob=0x0968d4c0 _ZTV21CSetMaximumEntriesJob=0x0968d584 */
#pragma interface

class SData;

class CDatabaseStartupJobBase {
public:
    CDatabaseStartupJobBase();
    ~CDatabaseStartupJobBase();
    virtual void vf00();

    char m_unused4[8];
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CDeviceConnectedJob : public CDatabaseStartupJobBase {
public:
    CDeviceConnectedJob(int value, const CHBString &text, const CHBString &text2, const CHBString &text3);

    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CSetMaximumEntriesJob : public CDatabaseStartupJobBase {
public:
    CSetMaximumEntriesJob(int value4, const unsigned int &value, const unsigned int &value2, const unsigned int &value3);

    int m_12;
    int m_16;
    int m_20;
};

class CProfMgrStateStub {
public:
    int setDownloadState(int) __asm__("FUN_091d28d8");

    char m_data[4];
};

class SData2 {
public:
    void base624Slot5(SData *data) __asm__("FUN_0889413c");

    char m_unused0[624];
    CProfMgrStateStub m_624;
};

class CSPProfMgrAdbStub {
public:
    void sendResponse3() __asm__("FUN_091cf2e0");

    char m_data[4];
};

class CProfileManagerPresCtrl {
public:
    int afterProfileNameSet() __asm__("FUN_08892704");

    char m_unused0[360];
    CSPProfMgrAdbStub m_360;
};

class SData {
public:
    int m_0;
};

int sendResponse32(CProfileManagerPresCtrl *profileManagerPresCtrl) __asm__("FUN_08892724");

CDeviceConnectedJob::CDeviceConnectedJob(int value, const CHBString &text, const CHBString &text2, const CHBString &text3)
    : m_12(text), m_16(text2), m_20(text3)
{
}

CSetMaximumEntriesJob::CSetMaximumEntriesJob(int value4, const unsigned int &value, const unsigned int &value2, const unsigned int &value3)
    : m_12(value), m_16(value2), m_20(value3)
{
}

int sendResponse32(CProfileManagerPresCtrl *profileManagerPresCtrl)
{
    profileManagerPresCtrl->m_360.sendResponse3();
    return profileManagerPresCtrl->afterProfileNameSet();
}

void SData2::base624Slot5(SData *data)
{
    m_624.setDownloadState(data->m_0);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDateTime;
class CGTelAudioHandler;
class CPhonebookDownloadCtrl;
class CPhonemeTable;
class CSPHSMSStub;
class CSPHTelephonyCallListsStub;
class CSmsTimeStamp;
class CSmsValidity;
class CTelAudioConfig;
class CTelCallInfoList;
class CTelCallInfoListMember;
class CTimeZone;

class CPhonemeTable {
public:
    void opDeleteArr() __asm__("FUN_08303cd0");
    void releaseEntries() __asm__("FUN_08303cf8");

    int m_0[6];
    void *m_24;
    void *m_28;
};

class CPhonebookDownloadCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    void responseAbort(const int &result) __asm__("FUN_089a260c");

    int m_4[179];
    int m_720;
};

class CSmsTimeStamp {
public:
};

class CSmsValidity {
public:
    int vf14(CDateTime &dateTime, CTimeZone &timeZone) __asm__("FUN_08f776f0");

    int m_0;
    int m_4;
    int m_8;
    CSmsTimeStamp m_12;
};

class CTelCallInfoListMember {
public:
    int doCheck(int) __asm__("FUN_08f7e414");
};

class CTelCallInfoList {
public:
    bool check(int value) __asm__("FUN_08f7e440");

    int m_0;
    CTelCallInfoListMember m_4;
};

class CGTelAudioHandler {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
};

class CTelAudioConfig {
public:
    bool check() __asm__("FUN_08f7fa78");
};

class CSPHTelephonyCallListsStub {
public:
    void updateCount(int count) __asm__("FUN_091423b0");
    void notify(unsigned id) __asm__("FUN_091420a4");

    int m_0[83];
    int m_332;
    int m_336[8];
    int m_368;
};

class CSPHSMSStub {
public:
    void vf28(int value) __asm__("FUN_091a7a1c");
    void vf20(int value) __asm__("FUN_091a7ab4");
    void sendAttribute(unsigned id) __asm__("FUN_091a77ac");

    int m_0[48];
    int m_192;
    int m_196;
    int m_200;
    int m_204[4];
    int m_220;
    int m_224;
    int m_228;
};

void opDeleteArr(void *) __asm__("FUN_0807e79c");
int decodeTimeStamp(const CSmsTimeStamp &, CDateTime &, CTimeZone &) __asm__("FUN_08f77a34");
extern CGTelAudioHandler *telAudioHandler __asm__("d_09a5c8c0");

void CPhonemeTable::opDeleteArr()
{
    if (m_28) {
        ::opDeleteArr(m_28);
        m_28 = 0;
    }
}

void CPhonemeTable::releaseEntries()
{
    if (m_24) {
        ::opDeleteArr(m_24);
        m_24 = 0;
    }
}

void CPhonebookDownloadCtrl::responseAbort(const int &result)
{
    if (m_720)
        vf2c();
    m_720 = 0;
}

int CSmsValidity::vf14(CDateTime &dateTime, CTimeZone &timeZone)
{
    int result = 0;
    if (m_4 == 3)
        result = decodeTimeStamp(m_12, dateTime, timeZone);
    return result;
}

bool CTelCallInfoList::check(int value)
{
    bool result = false;
    if (m_4.doCheck(value + 4))
        result = true;
    return result;
}

bool CTelAudioConfig::check()
{
    if (telAudioHandler)
        telAudioHandler->vf44();
    return false;
}

void CSPHTelephonyCallListsStub::updateCount(int count)
{
    if (m_368 != 2 || m_332 != count) {
        m_332 = count;
        notify(-1073741816);
    }
}

void CSPHSMSStub::vf28(int value)
{
    if (m_228 != 2 || m_200 != value) {
        m_200 = value;
        sendAttribute(-1073741818);
    }
}

void CSPHSMSStub::vf20(int value)
{
    if (m_220 != 2 || m_192 != value) {
        m_192 = value;
        sendAttribute(-1073741820);
    }
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CISPosTwid;

class CCdmAttachJob {
public:
    void vf0c() __asm__("FUN_08e9b34c");
};

class CCdmDetachJob {
public:
    void vf0c() __asm__("FUN_08e9c7fc");
};

class SFeRegistration {
public:
    int m_0;
};

class CCdmFileHandleObject {
public:
    void vf10() __asm__("FUN_08ebbd0c");
    void vf0c() __asm__("FUN_08ebbd1c");

    int m_0;
    SFeRegistration m_4;
};

class CCdmMountJob {
public:
    void vf0c() __asm__("FUN_08e8ff44");
};

class CCdmReadJobData {
public:
    void vf0c() __asm__("FUN_08e9cac4");

    int m_0;
};

class CCdmReadJob {
public:
    void vf0c() __asm__("FUN_08e9cae8");

    int m_0[7];
    CCdmReadJobData m_28;
};

class CISPosPossibility {
public:
    void setState(int state) __asm__("FUN_08eeb500");

    int m_0;
};

class CISPosSpeedPossibility : public CISPosPossibility {
public:
    void setState(int state) __asm__("FUN_08eec04c");
};

class CISPosTunnelPossibility : public CISPosPossibility {
public:
    void setState(int state) __asm__("FUN_08eeb574");
};

class CSensorAdapterData {
public:
    void vf54() __asm__("FUN_08eef7cc");
    void vf58() __asm__("FUN_08eef800");
    void vf20() __asm__("FUN_08eef9e4");
    void vf94() __asm__("FUN_0937e7fa");

    short m_0;
};

class CSensorAdapter {
public:
    void vf54() __asm__("FUN_08eef7e4");
    void vf58() __asm__("FUN_08eef818");
    void vf5c() __asm__("FUN_08eef834");
    void vf20() __asm__("FUN_08ef02d4");
    void vf4c() __asm__("FUN_08ef02f0");
    void vf94() __asm__("FUN_08ef05c0");

    int m_0[362];
    CSensorAdapterData m_1448;
    short m_1450[1489];
    CSensorAdapterData m_4428;
    short m_4430[3];
    CSensorAdapterData m_4436;
    short m_4438[3];
    CSensorAdapterData m_4444;
    short m_4446[902];
    CSensorAdapterData m_6250;
};

class CUturnPossibility {
public:
    const CISPosTwid &getTwid() __asm__("FUN_08eea91c");
};

void unregisterFes(SFeRegistration *registration) __asm__("FUN_0827d928");
int initDatabase() __asm__("FUN_08ec0e4c");
extern CISPosTwid noTwid __asm__("d_09d2e5e0");

void CCdmMountJob::vf0c()
{
}

void CCdmAttachJob::vf0c()
{
}

void CCdmDetachJob::vf0c()
{
}

void CCdmReadJob::vf0c()
{
    m_28.vf0c();
}

void CCdmFileHandleObject::vf10()
{
}

void CCdmFileHandleObject::vf0c()
{
    initDatabase();
    unregisterFes(&m_4);
}

const CISPosTwid &CUturnPossibility::getTwid()
{
    return noTwid;
}

void CISPosTunnelPossibility::setState(int state)
{
    CISPosPossibility::setState(state);
}

void CISPosSpeedPossibility::setState(int state)
{
    CISPosPossibility::setState(state);
}

void CSensorAdapter::vf54()
{
    m_4428.vf54();
}

void CSensorAdapter::vf58()
{
    m_4436.vf58();
}

void CSensorAdapter::vf5c()
{
    m_4444.vf54();
}

void CSensorAdapter::vf20()
{
    m_6250.vf20();
}

void CSensorAdapter::vf4c()
{
}

void CSensorAdapter::vf94()
{
    m_1448.vf94();
}

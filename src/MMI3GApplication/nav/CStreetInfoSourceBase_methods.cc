/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNameProviderC1Ev=0x08301d1c _ZN16CNavDatabaseLoadC2EiP6SData3=0x08ebbac8 _ZN6SData3C1Ev=0x08235e5c _ZTV13CNameProvider=0x09484e40 _ZN13CPhonemeTableD1Ev=0x08303d44 */
#pragma interface

class SData3;
class SData;
class SData2;

class CNavDatabaseLoad {
public:
    CNavDatabaseLoad(int, SData3 *);
    ~CNavDatabaseLoad();
    virtual void vf00();

    char m_unused4[4];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data[4];
};

class CNameProvider : public CNavDatabaseLoad {
public:
    CNameProvider();

    SData3 m_8;
};

class CPhonemeTable {
public:
    ~CPhonemeTable();
    void releaseEntries() __asm__("FUN_08303cf8");
    int opDeleteArr() __asm__("FUN_08303cd0");
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual SData *vf20();
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class SData5 {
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
    virtual SData2 *vf38();
};

class SData2 {
public:
    virtual void vf00(int);
};

extern int g_value __asm__("d_09cd8b10");

int stepBNav_5(CPhonemeTable *phonemeTable) __asm__("FUN_08303d20");
void onGuidanceStopped(SData4 *component, int reason) __asm__("FUN_0830470c");
void onAnnouncement(SData5 *component, int announcement) __asm__("FUN_08304730");
int getNavigationApplicationSubsystemVersion() __asm__("FUN_08305c84");
int getNavigationApplicationSubsystemVersion2() __asm__("FUN_08304af4");

CNameProvider::CNameProvider()
    : CNavDatabaseLoad(1, &m_8)
{
}

int stepBNav_5(CPhonemeTable *phonemeTable)
{
    phonemeTable->releaseEntries();
    return phonemeTable->opDeleteArr();
}

CPhonemeTable::~CPhonemeTable()
{
    stepBNav_5(this);
}

void onGuidanceStopped(SData4 *component, int reason)
{
    SData *data = component->vf20();
    data->vf08(reason);
}

void onAnnouncement(SData5 *component, int announcement)
{
    SData2 *data = component->vf38();
    data->vf00(announcement);
}

int getNavigationApplicationSubsystemVersion2()
{
    int result = getNavigationApplicationSubsystemVersion();
    g_value = result;
    return result;
}

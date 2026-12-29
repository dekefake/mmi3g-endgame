/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDmsTxBaseC2Ei=0x0879371c _ZN10CHBString2D1Ev=0x08077774 _ZN11CMmeInitObjC1Ev=0x087d1950 _ZN11CMmeMemberAD1Ev=0x087ccf2c _ZN12CDSyncTrListC1Ei=0x087cbd6c _ZN14SDmsClientViewC1Ev=0x087d1e18 _ZN15CDSyncListPairsC1Ev=0x087cbe00 _ZN17CMMEDSyncAutoplayC1EiP5Lists=0x087d1358 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN21CMMEDSyncAutoplayDataC1EP17CMMEDSyncAutoplayi=0x087d00fc _ZN33CSPHMedialistNotificationListenerC2Ev=0x0918de14 _ZN5SDataC1Ev=0x087d1f10 _ZTV12CDSyncTrList=0x09625854 _ZTV17CMMEDSyncAutoplay=0x096272dc memcpy=0x08049910 */
#pragma interface

class CMMEDSyncAutoplay;
class Lists;

class CDmsTxBase {
public:
    CDmsTxBase(int);
    ~CDmsTxBase();
    virtual void vf00();

    char m_unused4[16];
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    char m_data0[40];
};

class CDSyncTrList : public CDmsTxBase {
public:
    CDSyncTrList(int value);

    int m_20;
    int m_24;
    CPlaylistEntryList m_28;
    int m_68;
};

class CDSyncListPairs {
public:
    CDSyncListPairs();

    CPlaylistEntryList m_0;
    CPlaylistEntryList m_40;
};

class CHBString2 {
public:
    ~CHBString2();

    char m_data0[4];
};

class CMmeMemberA {
public:
    ~CMmeMemberA();

    char m_unused0[8];
    CHBString2 m_8;
    char m_unused12[4];
    CHBString2 m_16;
    char m_unused20[16];
    CHBString2 m_36;
    CHBString2 m_40;
    CHBString2 m_44;
    CHBString2 m_48;
    CHBString2 m_52;
    CHBString2 m_56;
    CHBString2 m_60;
};

class CDmsTxBase2 {
public:
    void stopQuery() __asm__("FUN_087937c8");
    void stopQuery2() __asm__("FUN_087cda7c");

    char m_unused0[20];
    int m_20;
    int m_24;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_data[4];
};

class CPDSyncMetaInfoTr {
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
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    CHBString *setRequest(int entryID, int info, CHBString *text) __asm__("FUN_087cdc94");

    char m_unused4[12];
    int m_16;
    int m_20;
    int m_24;
    CHBString m_28;
};

class SPlaybackModeSession {
public:
    SPlaybackModeSession &operator=(const SPlaybackModeSession &other) __asm__("FUN_087cf668");

    char m_unused0[16];
    CHBString m_16;
};

class CSPHMedialistNotificationListener {
public:
    CSPHMedialistNotificationListener();
    ~CSPHMedialistNotificationListener();
    virtual void vf00();

    char m_unused4[12];
};

class CMMEDSyncAutoplayData {
public:
    CMMEDSyncAutoplayData(CMMEDSyncAutoplay *, int);
    ~CMMEDSyncAutoplayData();

    char m_data0[56];
};

class CMMEDSyncAutoplay : public CSPHMedialistNotificationListener {
public:
    CMMEDSyncAutoplay(int value, Lists *lists);

    Lists *m_16;
    int m_20;
    int m_24;
    CMMEDSyncAutoplayData m_28;
    int m_84;
    CPlaylistEntryList m_88;
    int m_128;
};

class Lists {
public:
    void registerNotify(int, CMMEDSyncAutoplay *) __asm__("FUN_0918d6a4");
};

class CMmeInitObj {
public:
    CMmeInitObj();
    ~CMmeInitObj();

    char m_data0[16];
};

class SDmsClientView {
public:
    SDmsClientView();
    ~SDmsClientView();
    void clear() __asm__("FUN_087d18f8");

    char m_data[4];
};

class SData {
public:
    SData();

    CMmeInitObj m_0;
    SDmsClientView m_16;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CDSyncTrList::CDSyncTrList(int value)
    : CDmsTxBase(value), m_20(0), m_24(0), m_68(0)
{
}

CDSyncListPairs::CDSyncListPairs()
{
}

CMmeMemberA::~CMmeMemberA()
{
}

void CDmsTxBase2::stopQuery2()
{
    stopQuery();
    m_20 = 0;
    m_24 = 0;
}

CHBString *CPDSyncMetaInfoTr::setRequest(int entryID, int info, CHBString *text)
{
    vf5c();
    m_20 = entryID;
    m_24 = info;
    CHBString *text2 = &(m_28 = *text);
    m_16 = 0;
    return text2;
}

SPlaybackModeSession &SPlaybackModeSession::operator=(const SPlaybackModeSession &other)
{
    memcpy(this, &other, 16);
    m_16 = other.m_16;
    return *this;
}

CMMEDSyncAutoplay::CMMEDSyncAutoplay(int value, Lists *lists)
    : m_16(lists), m_20(0), m_24(value), m_28(this, 0), m_84(0), m_128(0)
{
    m_16->registerNotify(-1073741820, this);
}

SData::SData()
{
    m_16.clear();
}

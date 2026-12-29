/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN19CPMMEZoneFolderCtrlD1Ev=0x087c2f4c _ZN21CPMMEPlayerFolderCtrlD2Ev=0x087c1028 _ZN9CHBStringD1Ev=0x08077774 _ZN9CPIPodKeyC1ERKiRK9CPIPodBuf=0x087bce14 _ZTV19CPMMEZoneFolderCtrl=0x09613a04 _ZdlPv=0x0807e414 memcpy=0x08049910 */
#pragma interface

class CPIPodBuf;

class CPIPodKey {
public:
    CPIPodKey(const int &value, const CPIPodBuf &piPodBuf);

    int m_0;
    char m_4[16];
};

class CPMMEPlayerFolderCtrl {
public:
    virtual ~CPMMEPlayerFolderCtrl();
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
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
};

class SData {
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
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class SData3 {
public:
    virtual void vf00();

    char m_unused4[1672];
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    char m_data0[40];
};

class CHBString {
public:
    ~CHBString();
    int format(const char *, int) __asm__("FUN_080786c8");

    char m_data0[20];
};

class SData4 {
public:
    char m_data0[20];
};

class CPMMEZoneFolderCtrl : public CPMMEPlayerFolderCtrl, public SData, public SData2, public SData3 {
public:
    virtual ~CPMMEZoneFolderCtrl();

    CPlaylistEntryList m_1700;
    CHBString m_1740;
    SData4 m_1760;
    SData4 m_1780;
};

extern const char s_selectFidFromLibraryWhere[] __asm__("s_09613b88");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void getMediumQuery(int mediumID, CHBString &query) __asm__("FUN_087c2ce0");
void update(SData4 *) __asm__("FUN_087c2e4c");

CPIPodKey::CPIPodKey(const int &value, const CPIPodBuf &piPodBuf)
    : m_0(value)
{
    memcpy(m_4, &piPodBuf, 16);
}

void getMediumQuery(int mediumID, CHBString &query)
{
    query.format(s_selectFidFromLibraryWhere, mediumID);
}

CPMMEZoneFolderCtrl::~CPMMEZoneFolderCtrl()
{
    update(&m_1780);
    update(&m_1760);
}

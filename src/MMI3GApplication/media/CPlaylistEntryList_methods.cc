/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN19CPlaylistEntryList2C1Ev=0x08774414 _ZN5SDataC1Ev=0x087d3028 _ZN5SDataD1Ev=0x087cbd44 */
extern const char hbEmptyString[] __asm__("d_09a31390");

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    char m_data0[16];
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}

    const char *m_text;
};

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}

    const char *m_text;
};

class CPlaylistEntryList2 {
public:
    CPlaylistEntryList2();

    char m_data[4];
};

class SData {
public:
    SData();
    ~SData();

    CPlaylistEntryList m_0;
    char m_unused16[24];
    CPlaylistEntryList m_40;
    CHBString m_56;
    CHBString2 m_60;
    CPlaylistEntryList2 m_64;
};

SData::~SData()
{
}

SData::SData()
{
}

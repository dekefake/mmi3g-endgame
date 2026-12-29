/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SMmeNosibPartB_2D1Ev=0x0878f458 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN6SData3C1Ev=0x087880b0 _ZN6SData3D1Ev=0x08788088 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class SData2;

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    char m_data0[40];
};

class SData3 {
public:
    SData3();
    ~SData3();

    CPlaylistEntryList m_0;
    CPlaylistEntryList m_40;
};

class CPFolderPathEntry {
public:
    CPFolderPathEntry &operator=(const CPFolderPathEntry &other) __asm__("FUN_087740e0");

    char m_data[4];
};

class CPIPodListItem {
public:
    CPIPodListItem &operator=(const CPIPodListItem &other) __asm__("FUN_08788d1c");

    CHBString m_0;
    CPFolderPathEntry m_4;
};

class SMmeNosibPartB_2 {
public:
    ~SMmeNosibPartB_2();

    char m_unused0[56];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class SData4 {
public:
    void update() __asm__("FUN_0878f4b8");

    char m_data0[104];
};

class SData5 {
public:
    char m_data0[28];
};

class SData {
public:
    int m_0;
    int m_4;
    SData4 m_8;
    int m_112;
    SData5 m_116;
    int m_144;
    int m_148;
};

extern SData2 g_data __asm__("d_09cf8ac4");

void makeEntryID(SData2 &, int, int, int) __asm__("FUN_0878bc9c");
SData2 *entryID(int offset, int folder, int name) __asm__("FUN_0878bd90");
void update2(SData5 *) __asm__("FUN_0878c204");
void ctorData(SData *data, int hub) __asm__("FUN_0878f4dc");

SData3::~SData3()
{
}

SData3::SData3()
{
}

CPIPodListItem &CPIPodListItem::operator=(const CPIPodListItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    return *this;
}

SData2 *entryID(int offset, int folder, int name)
{
    makeEntryID(g_data, offset, folder, name);
    return &g_data;
}

SMmeNosibPartB_2::~SMmeNosibPartB_2()
{
}

void ctorData(SData *data, int hub)
{
    data->m_4 = 1;
    data->m_0 = hub;
    data->m_8.update();
    data->m_112 = 0;
    update2(&data->m_116);
    data->m_144 = 0;
    data->m_148 = 0;
}

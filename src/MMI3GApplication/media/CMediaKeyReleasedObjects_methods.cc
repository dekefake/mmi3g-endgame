/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN5SDataD1Ev=0x087836f8 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    char m_data[4];
};

class SData {
public:
    ~SData();

    char m_unused0[56];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class CPIPodFolderSearch {
public:
    int update() __asm__("FUN_087b6398");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[1264];
    CPIPodFolderSearch m_1264;
};

extern SData2 *g_value __asm__("d_09a39cc4");

void query(int value) __asm__("FUN_08784c44");

SData::~SData()
{
}

void query(int value)
{
    g_value->m_1264.update();
}

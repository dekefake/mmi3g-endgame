/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN9SLastModeC1Ev=0x087b2ba4 _ZN10SMmeItem42C1Ev=0x087b43f4 _ZN12CMemA4A9DataC1Ev=0x087b44a4 */
#include "CHBString.h"

class CMemA4A9Data {
public:
    CMemA4A9Data();
    void init(int value7) __asm__("FUN_087b4474");
};

class CMmeItem42Data {
public:
    int m_0;
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    int m_0;
};

class SLastMode {
public:
    SLastMode();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class SMmeItem42 {
public:
    SMmeItem42();

    int m_0;
    CMmeItem42Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

SLastMode::SLastMode()
{
}

SMmeItem42::SMmeItem42()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}

CMemA4A9Data::CMemA4A9Data()
{
    init(0);
}

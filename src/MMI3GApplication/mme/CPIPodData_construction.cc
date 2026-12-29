/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN5SDataC1Ev=0x0878f4b8 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    char m_data[4];
};

class SData {
public:
    SData();

    char m_unused0[56];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

SData::SData()
{
}

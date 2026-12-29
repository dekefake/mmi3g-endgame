/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN24CMMEDirectedSyncDataDataC1Ev=0x08797264 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    int m_0;
};

class CMMEDirectedSyncDataData {
public:
    CMMEDirectedSyncDataData();

private:
    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

CMMEDirectedSyncDataData::CMMEDirectedSyncDataData()
{
}

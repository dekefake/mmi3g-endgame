/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CPlaylistEntryC1Ev=0x09077a40 _ZN14SIPodListEntryC1Ev=0x08787e3c */
#include "CHBString.h"

class CPlaylistEntry {
public:
    CPlaylistEntry();

    int m_0;
};

class SIPodListEntry {
public:
    SIPodListEntry();

private:
    CHBString m_0;
    CPlaylistEntry m_4;
};

SIPodListEntry::SIPodListEntry()
{
}

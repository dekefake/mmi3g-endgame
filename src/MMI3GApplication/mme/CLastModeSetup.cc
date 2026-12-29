/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN9CLastModeD1Ev=0x0879b820 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CLastMode {
public:
    ~CLastMode();

private:
    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

CLastMode::~CLastMode()
{
}

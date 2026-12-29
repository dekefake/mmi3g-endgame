/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSPHMediaRequestD1Ev=0x09188020 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN16CSPHMediaRequestC1Ev=0x091880b4 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    int m_0;
};

class CSPHMediaRequest {
public:
    CSPHMediaRequest();
    ~CSPHMediaRequest();

private:
    int m_0[15];
    CHBString m_60;
    CPlaylistEntryList m_64;
};

CSPHMediaRequest::~CSPHMediaRequest()
{
}

CSPHMediaRequest::CSPHMediaRequest()
{
}

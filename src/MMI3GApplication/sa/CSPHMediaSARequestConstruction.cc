/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN18CSPHMediaSARequestD1Ev=0x090cfb1c */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CSPHMediaSARequest {
public:
    ~CSPHMediaSARequest();

private:
    int m_0[18];
    CHBString m_72;
    CPlaylistEntryList m_76;
};

CSPHMediaSARequest::~CSPHMediaSARequest()
{
}

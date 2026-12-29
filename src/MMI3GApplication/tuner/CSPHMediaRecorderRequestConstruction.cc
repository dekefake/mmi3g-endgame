/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN24CSPHMediaRecorderRequestD1Ev=0x09192bcc _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN24CSPHMediaRecorderRequestC1Ev=0x09192c60 */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    int m_0;
};

class CSPHMediaRecorderRequest {
public:
    CSPHMediaRecorderRequest();
    ~CSPHMediaRecorderRequest();

private:
    int m_0[9];
    CPlaylistEntryList m_36;
    int m_40[12];
    CHBString m_88;
};

CSPHMediaRecorderRequest::~CSPHMediaRecorderRequest()
{
}

CSPHMediaRecorderRequest::CSPHMediaRecorderRequest()
{
}

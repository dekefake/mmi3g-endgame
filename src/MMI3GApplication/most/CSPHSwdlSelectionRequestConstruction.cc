/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN9CHBStringD1Ev=0x08077774 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN24CSPHSwdlSelectionRequestD1Ev=0x0872e08c */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSPHSwdlSelectionRequest {
public:
    ~CSPHSwdlSelectionRequest();

private:
    int m_0[2];
    CHBString m_8;
    CHBString m_12;
    int m_16[4];
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CPersistenceData m_52;
    int m_56[3];
    CHBString m_68;
    CChannelList m_72;
};

CSPHSwdlSelectionRequest::~CSPHSwdlSelectionRequest()
{
}

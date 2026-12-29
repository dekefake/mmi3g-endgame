/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CMediaListD1Ev=0x083d093c _ZN15CMountpointListD2Ev=0x083d0994 _ZN24CSGMediaDetectorResponseD1Ev=0x084690f8 _ZN15CMountpointListC2Ev=0x083d07e8 _ZN10CMediaListC1Ev=0x083d0758 _ZN24CSGMediaDetectorResponseC1Ev=0x084691a4 */
#include "CHBString.h"

class CMediaList {
public:
    CMediaList();
    ~CMediaList();

    int m_0;
};

class CMountpointList {
public:
    CMountpointList();
    ~CMountpointList();

    int m_0[8];
};

class CSGMediaDetectorResponse : public CMountpointList {
public:
    CSGMediaDetectorResponse();
    ~CSGMediaDetectorResponse();

private:
    CMediaList m_32;
    int m_36[5];
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
};

CSGMediaDetectorResponse::~CSGMediaDetectorResponse()
{
}

CSGMediaDetectorResponse::CSGMediaDetectorResponse()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12STuneStationC1Ev=0x08445f9c _ZN19CSGAMFMTunerRequestC1Ev=0x08448b08 _ZN9CHBStringD1Ev=0x08077774 _ZN12STuneStationD1Ev=0x08445fcc _ZN19CSGAMFMTunerRequestD1Ev=0x08448b30 */
#include "CHBString.h"

class STuneStation {
public:
    STuneStation();
    ~STuneStation();

    int m_0;
};

class CSGAMFMTunerRequest {
public:
    CSGAMFMTunerRequest();
    ~CSGAMFMTunerRequest();

private:
    int m_0;
    STuneStation m_4;
    int m_8[21];
    CHBString m_92;
};

CSGAMFMTunerRequest::CSGAMFMTunerRequest()
{
}

CSGAMFMTunerRequest::~CSGAMFMTunerRequest()
{
}

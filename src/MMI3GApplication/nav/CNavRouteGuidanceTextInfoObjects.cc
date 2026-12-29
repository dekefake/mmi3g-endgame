/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CNavRouteGuidanceTextInfo=0x09414918 _ZN12CNavSignpostD1Ev=0x08e33924 _ZN9CHBStringD1Ev=0x08077774 _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN25CNavRouteGuidanceTextInfoD0Ev=0x081ef79c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4[2];
};

class CNavSignpost {
public:
    ~CNavSignpost();

    int m_0;
};

class CNavRouteGuidanceTextInfo : public CMrdRingReader {
public:
    virtual ~CNavRouteGuidanceTextInfo();
    void release(int value7) __asm__("FUN_081ef72c");

private:
    CHBString m_12;
    CNavSignpost m_16;
};

CNavRouteGuidanceTextInfo::~CNavRouteGuidanceTextInfo()
{
    release(1);
}

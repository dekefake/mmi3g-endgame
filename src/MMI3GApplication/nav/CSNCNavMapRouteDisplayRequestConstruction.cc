/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN11CHBByteListD1Ev=0x0808588c _ZN11CMostHandleD2Ev=0x08defd54 _ZN29CSNCNavMapRouteDisplayRequestD1Ev=0x081db548 */

#include "CHBByteList.h"

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[3];
};

class CSNCNavMapRouteDisplayRequest : public CMostHandle {
public:
    ~CSNCNavMapRouteDisplayRequest();

private:
    CGSegmentId m_12;
    int m_16[7];
    CHBByteList m_44;
    int m_60;
    CGSegmentId m_64;
};

CSNCNavMapRouteDisplayRequest::~CSNCNavMapRouteDisplayRequest()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC2Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN20CSGTmcCmdCtrlRequestC1Ev=0x080f3cb4 */
#include "CHBString.h"

class CTmcHandle {
public:
    CTmcHandle();

    int m_0;
};

class CTmcEventRange {
public:
    CTmcEventRange();

    int m_0;
};

class CSGTmcCmdCtrlRequest : public CTmcHandle {
public:
    CSGTmcCmdCtrlRequest();

private:
    CHBString m_4;
    CTmcEventRange m_8;
    int m_12[8];
    CHBString m_44;
};

CSGTmcCmdCtrlRequest::CSGTmcCmdCtrlRequest()
{
}

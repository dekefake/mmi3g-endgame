/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC2Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN12CBthsIntListC1Ev=0x08073e7c _ZN23CTmcWindowConfigurationC1Ev=0x080f3fc4 _ZN19CSGTmcWndCmdRequestC1Ev=0x080eef28 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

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

class CTmcWindowConfiguration {
public:
    CTmcWindowConfiguration();

    int m_0;
};

class CSGTmcWndCmdRequest : public CTmcHandle {
public:
    CSGTmcWndCmdRequest();

private:
    CHBString m_4;
    int m_8[2];
    CTmcEventRange m_16;
    int m_20[8];
    CBthsIntList m_52;
    int m_56[3];
    CBthsIntList m_68;
    int m_72[4];
    CTmcWindowConfiguration m_88;
};

CSGTmcWndCmdRequest::CSGTmcWndCmdRequest()
{
}

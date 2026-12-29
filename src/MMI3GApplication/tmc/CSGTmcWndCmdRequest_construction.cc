/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC2Ev=0x080d4244 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN19CSGTmcWndCmdRequestC1ER15CHBOutputStream=0x080ef13c _ZN23CTmcWindowConfigurationC1Ev=0x080f3fc4 */
#include "CHBString.h"

class CHBOutputStream;

class CTmcHandle {
public:
    CTmcHandle();

    char m_data0[4];
};

class CTmcEventRange {
public:
    CTmcEventRange();

    char m_data0[36];
};

class CBthsIntList {
public:
    CBthsIntList();

    char m_data0[16];
};

class CTmcWindowConfiguration {
public:
    CTmcWindowConfiguration();

    char m_data[4];
};

class CSGTmcWndCmdRequest : public CTmcHandle {
public:
    CSGTmcWndCmdRequest(CHBOutputStream &stream);

    CHBString m_4;
    char m_unused8[8];
    CTmcEventRange m_16;
    CBthsIntList m_52;
    CBthsIntList m_68;
    char m_unused84[4];
    CTmcWindowConfiguration m_88;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcHandle &value) __asm__("FUN_080ef074");

CSGTmcWndCmdRequest::CSGTmcWndCmdRequest(CHBOutputStream &stream)
{
    stream << *this;
}

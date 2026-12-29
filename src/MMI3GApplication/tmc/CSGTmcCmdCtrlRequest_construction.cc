/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC2Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN20CSGTmcCmdCtrlRequestC1ER15CHBOutputStream=0x080f3e3c */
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

class CSGTmcCmdCtrlRequest : public CTmcHandle {
public:
    CSGTmcCmdCtrlRequest(CHBOutputStream &stream);

    CHBString m_4;
    CTmcEventRange m_8;
    CHBString m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcHandle &value) __asm__("FUN_080f3dac");

CSGTmcCmdCtrlRequest::CSGTmcCmdCtrlRequest(CHBOutputStream &stream)
{
    stream << *this;
}

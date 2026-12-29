/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CTmcFilterListD1Ev=0x080d5120 _ZN20CSGTmcCmdCtrlRequestD1Ev=0x080f3c18 */
#include "CHBString.h"

class CTmcFilterList {
public:
    ~CTmcFilterList();

    int m_0;
};

class CSGTmcCmdCtrlRequest {
public:
    ~CSGTmcCmdCtrlRequest();

private:
    int m_0;
    CHBString m_4;
    CTmcFilterList m_8;
    int m_12[8];
    CHBString m_44;
};

CSGTmcCmdCtrlRequest::~CSGTmcCmdCtrlRequest()
{
}

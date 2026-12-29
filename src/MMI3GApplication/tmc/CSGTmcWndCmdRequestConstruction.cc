/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CTmcWindowConfigurationD1Ev=0x080f3fde _ZN10CTmcIdListD1Ev=0x0804d504 _ZN14CTmcFilterListD1Ev=0x080d5120 _ZN9CHBStringD1Ev=0x08077774 _ZN19CSGTmcWndCmdRequestD1Ev=0x080eee74 */
#include "CHBString.h"

class CTmcWindowConfiguration {
public:
    ~CTmcWindowConfiguration();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CTmcFilterList {
public:
    ~CTmcFilterList();

    int m_0;
};

class CSGTmcWndCmdRequest {
public:
    ~CSGTmcWndCmdRequest();

private:
    int m_0;
    CHBString m_4;
    int m_8[2];
    CTmcFilterList m_16;
    int m_20[8];
    CTmcIdList m_52;
    int m_56[3];
    CTmcIdList m_68;
    int m_72[4];
    CTmcWindowConfiguration m_88;
};

CSGTmcWndCmdRequest::~CSGTmcWndCmdRequest()
{
}

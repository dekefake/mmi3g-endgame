/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CTmcSourceSelectionsD1Ev=0x080d50c4 _ZN15CTmcMessageListD1Ev=0x080d53f4 _ZN21CTmcLocationTableListD1Ev=0x080e40d4 _ZN9CHBStringD1Ev=0x08077774 _ZN20CTmcMessageStateListD1Ev=0x080d509c _ZN14CSGTMCResponseD1Ev=0x0810e5b8 */
#include "CHBString.h"

class CTmcSourceSelections {
public:
    ~CTmcSourceSelections();

    int m_0;
};

class CTmcMessageList {
public:
    ~CTmcMessageList();

    int m_0;
};

class CTmcLocationTableList {
public:
    ~CTmcLocationTableList();

    int m_0;
};

class CTmcMessageStateList {
public:
    ~CTmcMessageStateList();

    int m_0;
};

class CSGTMCResponse {
public:
    ~CSGTMCResponse();

private:
    int m_0;
    CTmcMessageStateList m_4;
    int m_8[7];
    CHBString m_36;
    int m_40;
    CTmcLocationTableList m_44;
    int m_48[4];
    CTmcMessageList m_64;
    int m_68[40];
    CTmcSourceSelections m_228;
};

CSGTMCResponse::~CSGTMCResponse()
{
}

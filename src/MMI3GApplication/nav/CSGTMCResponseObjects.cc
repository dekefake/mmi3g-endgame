/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CTmcMessageStateListC1Ev=0x080d5024 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN15CTmcMessageListC1Ev=0x080d5a44 _ZN20CTmcSourceSelectionsC1Ev=0x080d4dbc _ZN14CSGTMCResponseC1Ev=0x0810e674 */
#include "CHBString.h"

class CTmcMessageStateList {
public:
    CTmcMessageStateList();

    int m_0;
};

class CTmcEventList {
public:
    CTmcEventList();

    int m_0;
};

class CTmcMessageList {
public:
    CTmcMessageList();

    int m_0;
};

class CTmcSourceSelections {
public:
    CTmcSourceSelections();

    int m_0;
};

class CSGTMCResponse {
public:
    CSGTMCResponse();

private:
    int m_0;
    CTmcMessageStateList m_4;
    int m_8[7];
    CHBString m_36;
    int m_40;
    CTmcEventList m_44;
    int m_48[4];
    CTmcMessageList m_64;
    int m_68[40];
    CTmcSourceSelections m_228;
};

CSGTMCResponse::CSGTMCResponse()
{
}

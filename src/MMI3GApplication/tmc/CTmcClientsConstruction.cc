/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CTmcMemoryInfoC1Ev=0x080e3484 _ZN22CTmcLocationTableEntryC1Ev=0x080e3ae8 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CTmcClientsC1Ev=0x080e412c */
#include "CHBString.h"

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CTmcClients : public CGPointerListBase {
public:
    CTmcClients();

    int m_12;
};

class CTmcLocationTableEntry {
public:
    CTmcLocationTableEntry();

    int m_0;
    CHBString m_4;
};

class CTmcMemoryInfo {
public:
    CTmcMemoryInfo();

    CHBString m_0;
};

CTmcMemoryInfo::CTmcMemoryInfo()
{
}

CTmcLocationTableEntry::CTmcLocationTableEntry()
{
}

CTmcClients::CTmcClients()
{
    m_12 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CNavLocationNameListD1Ev=0x0855e214 _ZN14CNaviContainerD1Ev=0x0855e270 _ZN9CHBStringD1Ev=0x08077774 _ZN9InfoEntryD1Ev=0x0855e2d8 */
#include "CHBString.h"

class CNavLocationNameList {
public:
    ~CNavLocationNameList();

    int m_0;
};

class CNaviContainer {
public:
    ~CNaviContainer();

    int m_0[2];
    CNavLocationNameList m_8;
    int m_12[7];
    CNavLocationNameList m_40;
    int m_44[7];
    CNavLocationNameList m_72;
};

class InfoEntry {
public:
    ~InfoEntry();

    int m_0[3];
    CNaviContainer m_12;
    int m_88[11];
    CHBString m_132;
};

CNaviContainer::~CNaviContainer()
{
}

InfoEntry::~InfoEntry()
{
}

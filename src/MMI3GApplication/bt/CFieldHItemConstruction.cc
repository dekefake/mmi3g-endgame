/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSwdlVersionInfoC1Ev=0x0907b514 _ZN11CFieldHItemC1Ev=0x0907bbfc _ZN7SCWItemC1Ev=0x0907bcd8 _ZN12SCallBarringC1Ev=0x0907c05c _ZN6SFItemC1Ev=0x0907c17c */
#include "CHBString.h"

class CFieldHItem {
public:
    CFieldHItem();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class CSwdlVersionInfo {
public:
    CSwdlVersionInfo();

    CHBString m_0;
    short m_4;
};

class SCWItem {
public:
    SCWItem();

    int m_0;
    signed char m_4;
};

class SCallBarring {
public:
    SCallBarring();

    int m_0;
    int m_4;
    CHBString m_8;
    signed char m_12;
};

class SFItem {
public:
    SFItem();

    int m_0;
    int m_4;
    signed char m_8;
};

CSwdlVersionInfo::CSwdlVersionInfo()
{
    m_4 = 0;
}

CFieldHItem::CFieldHItem()
{
    m_0 = 0;
    m_4 = 0;
}

SCWItem::SCWItem()
{
    m_0 = 0;
    m_4 = 0;
}

SCallBarring::SCallBarring()
    : m_0(0), m_4(0), m_12(0)
{
}

SFItem::SFItem()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

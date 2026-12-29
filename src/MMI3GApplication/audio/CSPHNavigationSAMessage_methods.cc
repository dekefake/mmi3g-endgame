/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11Arguments36C1ERKS_=0x090e4bb4 _ZN12Arguments268C1ERKS_=0x090e4c20 _ZN12Arguments704C1ERKS_=0x090e4cd4 _ZN12Arguments720C1ERKS_=0x090e4cfc _ZN14CNaviContainerC1ERKS_=0x0856a454 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN17CRouteDescriptionC1ERKS_=0x08577e08 _ZN5SDataD1Ev=0x090e3e24 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    char m_data0[16];
};

class SData {
public:
    ~SData();

    char m_unused0[4];
    CHBSqlStringList m_4;
    CHBString m_20;
    CHBString m_24;
};

class CNaviContainer {
public:
    CNaviContainer(const CNaviContainer &other);
    ~CNaviContainer();

    char m_data0[104];
};

class Arguments36 {
public:
    Arguments36(const Arguments36 &other);

    CNaviContainer m_0;
    CHBString m_104;
};

class CRouteDescription {
public:
    CRouteDescription(const CRouteDescription &other);
    ~CRouteDescription();

    char m_data0[140];
};

class Arguments268 {
public:
    Arguments268(const Arguments268 &other);

    CRouteDescription m_0;
    CHBString m_140;
};

class Arguments704 {
public:
    Arguments704(const Arguments704 &other);

    CHBString m_0;
    int m_4;
};

class Arguments720 {
public:
    Arguments720(const Arguments720 &other);

    CHBString m_0;
    int m_4;
};

SData::~SData()
{
}

Arguments36::Arguments36(const Arguments36 &other)
    : m_0(other.m_0), m_104(other.m_104)
{
}

Arguments268::Arguments268(const Arguments268 &other)
    : m_0(other.m_0), m_140(other.m_140)
{
}

Arguments704::Arguments704(const Arguments704 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

Arguments720::Arguments720(const Arguments720 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

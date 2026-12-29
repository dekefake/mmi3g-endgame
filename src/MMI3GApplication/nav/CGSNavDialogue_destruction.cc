/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavEntriesD2Ev=0x08598cf8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN5SDataD1Ev=0x08dafb30 _ZN6SData2D1Ev=0x08dafe6c _ZN6SData3D1Ev=0x08db0490 _ZN6SData4D1Ev=0x08db126c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CNavEntries {
public:
    ~CNavEntries();

    char m_data0[16];
};

class CNavLocation {
public:
    ~CNavLocation();

    char m_data[4];
};

class SData : public CNavEntries {
public:
    ~SData();

    CHBString m_16;
    CHBString m_20;
    CNavLocation m_24;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    char m_data0[16];
};

class SData2 {
public:
    ~SData2();

    CHBString m_0;
    CHBSqlStringList m_4;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

class SData3 {
public:
    ~SData3();

    char m_unused0[4];
    CHBString m_4;
    char m_unused8[4];
    CHBString m_12;
};

class SData4 {
public:
    ~SData4();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

SData::~SData()
{
}

SData2::~SData2()
{
}

SData3::~SData3()
{
}

SData4::~SData4()
{
}

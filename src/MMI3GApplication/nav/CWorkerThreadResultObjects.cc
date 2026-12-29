/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN24CNavPacketDescriptorDataD1Ev=0x0856f8cc _ZN13CatalogFieldGD1Ev=0x085740a0 _ZN13CNavSignEntryD1Ev=0x085740f0 _ZN12CCOMByteListC1ERKS_=0x08085a24 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN19CWorkerThreadResultC1ERKS_=0x08574968 */
#include "CHBString.h"

class CCOMByteList {
public:
    CCOMByteList(const CCOMByteList &other);

    int m_0;
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);

    int m_0;
};

class CNavPacketDescriptorData {
public:
    ~CNavPacketDescriptorData();

    CHBString m_0;
    int m_4[2];
    CHBString m_12;
};

class CatalogFieldG {
public:
    ~CatalogFieldG();

    int m_0;
};

class CNavSignEntry {
public:
    ~CNavSignEntry();

    int m_0[2];
    CatalogFieldG m_8;
    int m_12[4];
    CHBString m_28;
    CHBString m_32;
};

class CWorkerThreadResult {
public:
    CWorkerThreadResult(const CWorkerThreadResult &other);

    int m_0;
    CCOMByteList m_4;
    int m_8[3];
    CHBString m_20;
    CHBSqlStringList m_24;
    int m_28[3];
    int m_40;
    int m_44;
};

CNavPacketDescriptorData::~CNavPacketDescriptorData()
{
}

CNavSignEntry::~CNavSignEntry()
{
}

CWorkerThreadResult::CWorkerThreadResult(const CWorkerThreadResult &other)
    : m_0(other.m_0), m_4(other.m_4), m_20(other.m_20), m_24(other.m_24), m_40(other.m_40), m_44(other.m_44)
{
}

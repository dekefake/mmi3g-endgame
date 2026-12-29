/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN13CatalogFieldID1Ev=0x0870917c _ZN12CChannelListD2Ev=0x0808588c _ZN13CatalogFieldQD1Ev=0x087091f4 _ZN11CHBByteListC2Ev=0x08085636 _ZN7CFieldQC1Ev=0x0870920c _ZTV17CNavPresenterStub=0x095d78a4 _ZN13CatalogFieldPD1Ev=0x08563ce8 _ZN9CHBStringD1Ev=0x08077774 _ZN9CTurnListD1Ev=0x08574144 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN13CatalogFieldND1Ev=0x08590738 _ZN13CatalogFieldMD1Ev=0x08591f68 _ZN13CatalogFieldKD1Ev=0x0857401c _ZN13CatalogFieldJD1Ev=0x08563d10 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN13CatalogFieldED1Ev=0x08574044 _ZN12CChannelListD1Ev=0x0808588c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN14CNaviContainerD1Ev=0x0855e270 _ZN13CatalogFieldGD1Ev=0x085740a0 _ZN13CatalogFieldFD1Ev=0x08574650 _ZN13CatalogFieldDD1Ev=0x0857419c _ZN18CGNavAppAttributeAD1Ev=0x0814d5a4 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN17CNavPresenterStubD2Ev=0x0870c714 */

#pragma interface

#include "CHBStubBase.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CFieldQ : public CHBByteList {
public:
    CFieldQ();
};

class CGNavAppAttributeA {
public:
    ~CGNavAppAttributeA();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CatalogFieldP {
public:
    ~CatalogFieldP();

    int m_0;
};

class CTurnList {
public:
    ~CTurnList();

    int m_0;
};

class CatalogFieldN {
public:
    ~CatalogFieldN();

    int m_0;
};

class CatalogFieldM {
public:
    ~CatalogFieldM();

    int m_0;
};

class CatalogFieldK {
public:
    ~CatalogFieldK();

    int m_0;
};

class CatalogFieldJ {
public:
    ~CatalogFieldJ();

    int m_0;
};

class CNavRouteRecord {
public:
    ~CNavRouteRecord();

    int m_0;
};

class CatalogFieldE {
public:
    ~CatalogFieldE();

    int m_0;
};

class CatalogFieldI : public CHBString {
public:
    ~CatalogFieldI();
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CNaviContainer {
public:
    ~CNaviContainer();

    int m_0;
};

class CatalogFieldG {
public:
    ~CatalogFieldG();

    int m_0;
};

class CatalogFieldF {
public:
    ~CatalogFieldF();

    int m_0;
};

class CatalogFieldD {
public:
    ~CatalogFieldD();

    int m_0;
};

class CNavPresenterStub : public CHBStubBase {
public:
    CNavPresenterStub();
    virtual ~CNavPresenterStub();

    int m_108[7];
    CGNavAppAttributeA m_136;
    int m_140[5];
    CGNavAppAttributeA m_160;
    int m_164[8];
    CNavRouteRecord m_196;
    int m_200[36];
    CHBString m_344;
    int m_348[2];
    CatalogFieldD m_356;
    int m_360[17];
    CHBString m_428;
    int m_432[2];
    CatalogFieldE m_440;
    int m_444[7];
    CatalogFieldE m_472;
    int m_476[7];
    CatalogFieldF m_504;
    int m_508[33];
    CatalogFieldG m_640;
    int m_644[10];
    CNaviContainer m_684;
    int m_688[27];
    CPersistenceIntArray m_796;
    int m_800[4];
    CatalogFieldI m_816;
    CChannelList m_820;
    int m_824[4];
    CatalogFieldE m_840;
    int m_844[7];
    CNavRouteRecord m_872;
    int m_876[35];
    CNavRouteRecord m_1016;
    int m_1020[35];
    CatalogFieldJ m_1160;
    int m_1164[20];
    CatalogFieldK m_1244;
    int m_1248[40];
    CHBString m_1408;
    int m_1412[5];
    CatalogFieldM m_1432;
    int m_1436[4];
    CatalogFieldN m_1452;
    int m_1456[11];
    CHBSqlStringList m_1500;
    int m_1504[3];
    CHBSqlStringList m_1516;
    int m_1520[3];
    CHBString m_1532;
    int m_1536;
    CTurnList m_1540;
    int m_1544[17];
    CHBString m_1612;
    CatalogFieldP m_1616;
};

class CatalogFieldQ : public CChannelList {
public:
    ~CatalogFieldQ();
};

CatalogFieldI::~CatalogFieldI()
{
}

CatalogFieldQ::~CatalogFieldQ()
{
}

CFieldQ::CFieldQ()
{
}

CNavPresenterStub::~CNavPresenterStub()
{
}

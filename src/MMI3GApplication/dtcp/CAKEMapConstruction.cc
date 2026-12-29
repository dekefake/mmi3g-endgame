/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SShortPairC1Ev=0x08436d80 _ZN7CCKEKeyC1ERKjS1_=0x08436f8c _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN12CDTCPJobListC1Ev=0x08437e0c _ZN10SDtcpItem3C1Ev=0x08438aa8 _ZN14CLogDevMapBaseD2Ev=0x08438ae0 _ZN10CLogDevMapD1Ev=0x08438af8 _ZN11CAKEMapBaseD2Ev=0x08438b68 _ZN7CAKEMapD1Ev=0x08438b80 _ZN11CCKEMapBaseD2Ev=0x08438ba8 _ZN7CCKEMapD1Ev=0x08438bc0 _ZN14CDtcpItem4BaseC2Ev=0x084392a4 _ZN10SDtcpItem4C1Ev=0x084392bc _ZN14CDtcpItem5BaseC2Ev=0x08439344 _ZN10SDtcpItem5C1Ev=0x08439358 */

class CAKEMapBase {
public:
    ~CAKEMapBase();

    int m_0;
};

class CAKEMap : public CAKEMapBase {
public:
    ~CAKEMap();
};

class CCKEKey {
public:
    CCKEKey(const unsigned int &value1, const unsigned int &value2);

    int m_0;
    int m_4;
};

class CCKEMapBase {
public:
    ~CCKEMapBase();

    int m_0;
};

class CCKEMap : public CCKEMapBase {
public:
    ~CCKEMap();
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CDTCPJobList : public CGPointerListBase {
public:
    CDTCPJobList();

    int m_12;
};

class CDtcpItem4Base {
public:
    CDtcpItem4Base();

    int m_0;
};

class CDtcpItem5Base {
public:
    CDtcpItem5Base();

    int m_0[2];
};

class CLogDevMapBase {
public:
    ~CLogDevMapBase();

    int m_0;
};

class CLogDevMap : public CLogDevMapBase {
public:
    ~CLogDevMap();
};

class SDtcpItem3 {
public:
    SDtcpItem3();

    short m_0;
    short m_2;
    int m_4;
};

class SDtcpItem4 : public CDtcpItem4Base {
public:
    SDtcpItem4();

    int m_4;
};

class SDtcpItem5 : public CDtcpItem5Base {
public:
    SDtcpItem5();

    int m_8;
};

class SShortPair {
public:
    SShortPair();

    short m_0;
    short m_2;
};

SShortPair::SShortPair()
{
    m_0 = 0;
    m_2 = 0;
}

CCKEKey::CCKEKey(const unsigned int &value1, const unsigned int &value2)
{
    m_0 = value1;
    m_4 = value2;
}

CDTCPJobList::CDTCPJobList()
{
    m_12 = 0;
}

SDtcpItem3::SDtcpItem3()
{
    m_0 = 0;
    m_4 = 0;
}

CLogDevMap::~CLogDevMap()
{
}

CAKEMap::~CAKEMap()
{
}

CCKEMap::~CCKEMap()
{
}

SDtcpItem4::SDtcpItem4()
{
    m_4 = 0;
}

SDtcpItem5::SDtcpItem5()
{
    m_8 = 0;
}

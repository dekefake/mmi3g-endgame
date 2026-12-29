/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CLogDevMapBaseBaseD2Ev=0x08438034 _ZN14CLogDevMapBaseD2Ev=0x08438ae0 _ZN10CLogDevMapC1Ev=0x08438b50 _ZN15CAKEMapBaseBaseD2Ev=0x0843808c _ZN11CAKEMapBaseD2Ev=0x08438b68 _ZN15CCKEMapBaseBaseD2Ev=0x084380e4 _ZN11CCKEMapBaseD2Ev=0x08438ba8 _ZN14CDtcpItem4BaseC2Ev=0x084392a4 _ZN7CAKEMapC1Ev=0x0843932c _ZN14CDtcpItem5BaseC2Ev=0x08439344 _ZN7CCKEMapC1Ev=0x084393c8 */

class CAKEMap {
public:
    CAKEMap();
    void init(int value7) __asm__("FUN_084392fc");
};

class CAKEMapBaseBase {
public:
    ~CAKEMapBaseBase();

    int m_0;
};

class CAKEMapBase : public CAKEMapBaseBase {
public:
    ~CAKEMapBase();
};

class CCKEMap {
public:
    CCKEMap();
    void init(int value7) __asm__("FUN_08439398");
};

class CCKEMapBaseBase {
public:
    ~CCKEMapBaseBase();

    int m_0;
};

class CCKEMapBase : public CCKEMapBaseBase {
public:
    ~CCKEMapBase();
};

class CDtcpItem4Base {
public:
    CDtcpItem4Base();

    short m_0;
    short m_2;
};

class CDtcpItem5Base {
public:
    CDtcpItem5Base();

    int m_0;
    int m_4;
};

class CLogDevMap {
public:
    CLogDevMap();
    void init(int value7) __asm__("FUN_08438b20");
};

class CLogDevMapBaseBase {
public:
    ~CLogDevMapBaseBase();

    int m_0;
};

class CLogDevMapBase : public CLogDevMapBaseBase {
public:
    ~CLogDevMapBase();
};

CLogDevMapBase::~CLogDevMapBase()
{
}

CLogDevMap::CLogDevMap()
{
    init(0);
}

CAKEMapBase::~CAKEMapBase()
{
}

CCKEMapBase::~CCKEMapBase()
{
}

CDtcpItem4Base::CDtcpItem4Base()
{
    m_0 = 0;
    m_2 = 0;
}

CAKEMap::CAKEMap()
{
    init(0);
}

CDtcpItem5Base::CDtcpItem5Base()
{
    m_0 = 0;
    m_4 = 0;
}

CCKEMap::CCKEMap()
{
    init(0);
}

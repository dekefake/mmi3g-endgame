/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CManeuverJobBaseC2EPS_=0x082a6ee4 _ZN19CRoundaboutObject14C1Ev=0x082e80c8 _ZN19CRoundaboutObject18C1Ev=0x082e8e98 _ZN20CManeuverJobBaseBaseC2Ev=0x082a6e94 _ZN23CRoundaboutObject14BaseC2Ev=0x082e7190 _ZN23CRoundaboutObject18BaseC2Ev=0x082e8e74 _ZTV16CManeuverJobBase=0x0945b7e4 _ZTV19CRoundaboutObject14=0x0947b2cc _ZTV19CRoundaboutObject18=0x0947b4e8 */
#pragma interface

class CManeuverJobBase;
class CManeuverJobBaseBase;
class CRoundaboutObject14;
class CRoundaboutObject14Base;
class CRoundaboutObject14Member;
class CRoundaboutObject18;
class CRoundaboutObject18Base;

class CManeuverJobBaseBase {
public:
    CManeuverJobBaseBase();
    virtual ~CManeuverJobBaseBase();
};

class CManeuverJobBase : public CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBase();
    CManeuverJobBase(CManeuverJobBase *other);

    int m_4[48];
    int m_196;
};

class CRoundaboutObject14Base {
public:
    CRoundaboutObject14Base();
    virtual ~CRoundaboutObject14Base();
};

class CRoundaboutObject14Member {
public:
    void doCRoundaboutObject14() __asm__("FUN_082e80a4");
};

class CRoundaboutObject14 : public CRoundaboutObject14Base {
public:
    virtual ~CRoundaboutObject14();
    CRoundaboutObject14();

    CRoundaboutObject14Member m_4;
    int m_8[113];
    short m_460;
    short m_462;
    int m_464;
};

class CRoundaboutObject18Base {
public:
    CRoundaboutObject18Base();
    virtual ~CRoundaboutObject18Base();
};

class CRoundaboutObject18 : public CRoundaboutObject18Base {
public:
    virtual ~CRoundaboutObject18();
    CRoundaboutObject18();

    int m_4[593];
    int m_2376;
};

CManeuverJobBase::CManeuverJobBase(CManeuverJobBase *other)
{
    m_196 = other->m_196;
}

CRoundaboutObject14::CRoundaboutObject14()
{
    m_4.doCRoundaboutObject14();
    m_460 = 7;
    m_462 = 7;
    m_464 = 0;
}

CRoundaboutObject18::CRoundaboutObject18()
{
    m_2376 = 0;
}

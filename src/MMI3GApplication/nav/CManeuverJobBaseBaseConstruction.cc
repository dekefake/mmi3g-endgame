/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CManeuverJobBaseBase=0x0945b7f4 _ZN20CManeuverJobBaseBaseD2Ev=0x08286744 _ZN8CArmDataC1Ev=0x08286f2c _ZN4SArmC1Ev=0x08286f9c _ZTV16CTtiNameListBase=0x0945b9a8 _ZN16CTtiNameListBaseC2Ev=0x0828a704 _ZTV18CManeuverTextsData=0x094225a4 _ZN22CManeuverTextsDataBaseC2Ev=0x0828b24c _ZN18CManeuverTextsDataC1Ev=0x0828b278 _ZTV19CSignVectorBaseBase=0x0945bc8c _ZN23CSignVectorBaseBaseBaseD2Ev=0x0828c5f4 _ZN19CSignVectorBaseBaseD2Ev=0x0828c60c _ZTV19CNameVectorBaseBase=0x0942327c _ZN19CNameVectorBaseBaseD2Ev=0x0828e334 _ZTV21CSegmentRangeBaseBase=0x0945bc34 _ZN25CSegmentRangeBaseBaseBaseD2Ev=0x08290790 _ZN21CSegmentRangeBaseBaseD2Ev=0x082907a8 _ZTV15CNameVectorBase=0x0945bc68 _ZN19CNameVectorBaseBaseC2Ev=0x08290f44 _ZN15CNameVectorBaseC2Ev=0x08290f5c _ZTV17CSegmentRangeBase=0x0945bc20 _ZN21CSegmentRangeBaseBaseC2Ev=0x082912bc _ZN17CSegmentRangeBaseC2Ev=0x082912e8 _ZN9CManPointD1Ev=0x08295c28 _ZN16CSideElementDataD1Ev=0x082945c0 _ZN12CSideElementD1Ev=0x08294658 _ZTV16CWayListBaseBase=0x0945c3f0 _ZN16CWayListBaseBaseD2Ev=0x082946d8 _ZN17CSegmentFlagsBaseC2Ev=0x08295d84 _ZN10CRGIPDLockD1Ev=0x0829a46c */

#pragma interface

class CArmData {
public:
    CArmData();

    int m_0;
};

class CManPoint {
public:
    ~CManPoint();

    int m_0;
};

class CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBaseBase();
};

class CManeuverTextsDataBase {
public:
    CManeuverTextsDataBase();
    virtual ~CManeuverTextsDataBase();
};

class CManeuverTextsData : public CManeuverTextsDataBase {
public:
    CManeuverTextsData();
    virtual ~CManeuverTextsData();
};

class CNameVectorBaseBase {
public:
    CNameVectorBaseBase();
    virtual ~CNameVectorBaseBase();

    int m_4[32];
};

class CNameVectorBase : public CNameVectorBaseBase {
public:
    CNameVectorBase();
    virtual ~CNameVectorBase();

    int m_132;
};

class CRGIPDLock {
public:
    ~CRGIPDLock();

    char *m_0;
};

class CSegmentFlagsBase {
public:
    CSegmentFlagsBase();

    short m_0;
};

class CSegmentRangeBaseBaseBase {
public:
    virtual ~CSegmentRangeBaseBaseBase();
};

class CSegmentRangeBaseBase : public CSegmentRangeBaseBaseBase {
public:
    CSegmentRangeBaseBase();
    virtual ~CSegmentRangeBaseBase();
};

class CSegmentRangeBase : public CSegmentRangeBaseBase {
public:
    CSegmentRangeBase();
    virtual ~CSegmentRangeBase();
};

class CSideElementData {
public:
    ~CSideElementData();

    int m_0;
};

class CSideElement {
public:
    ~CSideElement();

    int m_0[4];
    CSideElementData m_16;
    int m_20[111];
    CManPoint m_464;
    int m_468[10];
    CManPoint m_508;
};

class CSignVectorBaseBaseBase {
public:
    virtual ~CSignVectorBaseBaseBase();
};

class CSignVectorBaseBase : public CSignVectorBaseBaseBase {
public:
    virtual ~CSignVectorBaseBase();
};

class CTtiNameListBase {
public:
    CTtiNameListBase();
    virtual ~CTtiNameListBase();
};

class CWayListBaseBase {
public:
    virtual ~CWayListBaseBase();
};

class SArm {
public:
    SArm();

    int m_0;
    int m_4;
    CArmData m_8;
};

void *hbMemset(SArm *p, int c, unsigned n) __asm__("FUN_0804b7cc");
int unlock(char *lock) __asm__("FUN_08e88ea8");

CManeuverJobBaseBase::~CManeuverJobBaseBase()
{
}

SArm::SArm()
    : m_0(0), m_4(0)
{
    hbMemset(this, 0, 4);
}

CTtiNameListBase::CTtiNameListBase()
{
}

CManeuverTextsData::CManeuverTextsData()
{
}

CSignVectorBaseBase::~CSignVectorBaseBase()
{
}

CNameVectorBaseBase::~CNameVectorBaseBase()
{
}

CSegmentRangeBaseBase::~CSegmentRangeBaseBase()
{
}

CNameVectorBase::CNameVectorBase()
{
    m_132 = 0;
}

CSegmentRangeBase::CSegmentRangeBase()
{
}

CSideElement::~CSideElement()
{
}

CWayListBaseBase::~CWayListBaseBase()
{
}

CSegmentFlagsBase::CSegmentFlagsBase()
{
    m_0 = 0;
}

CRGIPDLock::~CRGIPDLock()
{
    unlock(m_0);
}

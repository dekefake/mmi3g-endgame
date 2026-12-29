/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CResObj45=0x095372f8 _ZN13CResObj45BaseC2Ev=0x084814c8 _ZN9CResObj45C1Ev=0x084ac52c _ZTV9CRsnObj45=0x09537328 _ZN9CRsnObj45C1Ev=0x084acda0 _ZTV10CGcfStatus=0x09537008 _ZN10CGcfStatusC1Ev=0x084af72c _ZTV13CGcfCallClass=0x09537048 _ZN13CGcfCallClassC1Ev=0x084af774 _ZTV12CGcfClirMode=0x09537088 _ZN12CGcfClirModeC1Ev=0x084af8cc _ZTV17CGcfForwardReason=0x09537028 _ZN17CGcfForwardReasonC1Ev=0x084afb6c _ZTV16CGcfServiceState=0x09536fc8 _ZN16CGcfServiceStateC1Ev=0x084affe4 _ZTV17CGcfServiceAction=0x09536fe8 _ZN17CGcfServiceActionC1Ev=0x084b002c _ZTV9SBtItem27=0x095373f8 _ZN9SBtItem27C1Ev=0x084b3268 _ZTV10CStateLs45=0x095373d0 _ZN16CBSSValueSetBaseC2Ev=0x0848157c _ZN14CStateLs45DataC1Ev=0x084b32b0 _ZN15CStateLs45Data2C1Ev=0x084b229c _ZN10CStateLs45C1Ev=0x084b332c _ZTV9SBtItem28=0x09537138 _ZN9SBtItem28C1Ev=0x084b3428 _ZTV8CListA54=0x09537110 _ZN12CListA54DataC1Ev=0x084b3470 _ZN13CListA54Data2C1Ev=0x084b2308 _ZN8CListA54C1Ev=0x084b34ec _ZTV9SBtItem29=0x09537180 _ZN9SBtItem29C1Ev=0x084b35d8 _ZTV8CListB54=0x09537158 _ZN12CListB54DataC1Ev=0x084b3620 _ZN13CListB54Data2C1Ev=0x084b2320 _ZN8CListB54C1Ev=0x084b369c _ZTV9SBtItem30=0x095371c8 _ZN9SBtItem30C1Ev=0x084b3788 _ZTV8CListC54=0x095371a0 _ZN12CListC54DataC1Ev=0x084b37d0 _ZN13CListC54Data2C1Ev=0x084b2338 _ZN8CListC54C1Ev=0x084b384c _ZTV9SBtItem31=0x09537210 _ZN9SBtItem31C1Ev=0x084b3938 _ZTV8CListD54=0x095371e8 _ZN12CListD54DataC1Ev=0x084b3980 _ZN13CListD54Data2C1Ev=0x084b2350 _ZN8CListD54C1Ev=0x084b39fc _ZTV9SBtItem32=0x09537258 _ZN9SBtItem32C1Ev=0x084b3ae8 _ZTV8CListE54=0x09537230 _ZN12CListE54DataC1Ev=0x084b3b30 _ZN13CListE54Data2C1Ev=0x084b2368 _ZN8CListE54C1Ev=0x084b3bac _ZTV9SBtItem33=0x095370d0 _ZN9SBtItem33C1Ev=0x084b3ce8 */

#pragma interface

class CBSSValueSetBase {
public:
    CBSSValueSetBase();
    virtual ~CBSSValueSetBase();
};

class CResObj45Base {
public:
    CResObj45Base();
    virtual ~CResObj45Base();

    int m_4;
};

class CGcfCallClass : public CResObj45Base {
public:
    CGcfCallClass();
    virtual ~CGcfCallClass();

    int m_8;
};

class CGcfClirMode : public CResObj45Base {
public:
    CGcfClirMode();
    virtual ~CGcfClirMode();

    int m_8;
};

class CGcfForwardReason : public CResObj45Base {
public:
    CGcfForwardReason();
    virtual ~CGcfForwardReason();

    int m_8;
};

class CGcfServiceAction : public CResObj45Base {
public:
    CGcfServiceAction();
    virtual ~CGcfServiceAction();

    int m_8;
};

class CGcfServiceState : public CResObj45Base {
public:
    CGcfServiceState();
    virtual ~CGcfServiceState();

    int m_8;
};

class CGcfStatus : public CResObj45Base {
public:
    CGcfStatus();
    virtual ~CGcfStatus();

    int m_8;
};

class CListA54Data {
public:
    CListA54Data();

    int m_0;
};

class CListA54Data2 {
public:
    CListA54Data2();

    int m_0;
};

class CListA54 : public CBSSValueSetBase {
public:
    CListA54();
    virtual ~CListA54();

    CListA54Data m_4;
    int m_8[5];
    CListA54Data2 m_28;
};

class CListB54Data {
public:
    CListB54Data();

    int m_0;
};

class CListB54Data2 {
public:
    CListB54Data2();

    int m_0;
};

class CListB54 : public CBSSValueSetBase {
public:
    CListB54();
    virtual ~CListB54();

    CListB54Data m_4;
    int m_8[5];
    CListB54Data2 m_28;
};

class CListC54Data {
public:
    CListC54Data();

    int m_0;
};

class CListC54Data2 {
public:
    CListC54Data2();

    int m_0;
};

class CListC54 : public CBSSValueSetBase {
public:
    CListC54();
    virtual ~CListC54();

    CListC54Data m_4;
    int m_8[5];
    CListC54Data2 m_28;
};

class CListD54Data {
public:
    CListD54Data();

    int m_0;
};

class CListD54Data2 {
public:
    CListD54Data2();

    int m_0;
};

class CListD54 : public CBSSValueSetBase {
public:
    CListD54();
    virtual ~CListD54();

    CListD54Data m_4;
    int m_8[5];
    CListD54Data2 m_28;
};

class CListE54Data {
public:
    CListE54Data();

    int m_0;
};

class CListE54Data2 {
public:
    CListE54Data2();

    int m_0;
};

class CListE54 : public CBSSValueSetBase {
public:
    CListE54();
    virtual ~CListE54();

    CListE54Data m_4;
    int m_8[5];
    CListE54Data2 m_28;
};

class CResObj45 : public CResObj45Base {
public:
    CResObj45();
    virtual ~CResObj45();

    int m_8;
};

class CRsnObj45 : public CResObj45Base {
public:
    CRsnObj45();
    virtual ~CRsnObj45();

    int m_8;
};

class CStateLs45Data {
public:
    CStateLs45Data();

    int m_0;
};

class CStateLs45Data2 {
public:
    CStateLs45Data2();

    int m_0;
};

class CStateLs45 : public CBSSValueSetBase {
public:
    CStateLs45();
    virtual ~CStateLs45();

    CStateLs45Data m_4;
    int m_8[5];
    CStateLs45Data2 m_28;
};

class SBtItem27 : public CResObj45Base {
public:
    SBtItem27();
    virtual ~SBtItem27();

    int m_8;
};

class SBtItem28 : public CResObj45Base {
public:
    SBtItem28();
    virtual ~SBtItem28();

    int m_8;
};

class SBtItem29 : public CResObj45Base {
public:
    SBtItem29();
    virtual ~SBtItem29();

    int m_8;
};

class SBtItem30 : public CResObj45Base {
public:
    SBtItem30();
    virtual ~SBtItem30();

    int m_8;
};

class SBtItem31 : public CResObj45Base {
public:
    SBtItem31();
    virtual ~SBtItem31();

    int m_8;
};

class SBtItem32 : public CResObj45Base {
public:
    SBtItem32();
    virtual ~SBtItem32();

    int m_8;
};

class SBtItem33 : public CResObj45Base {
public:
    SBtItem33();
    virtual ~SBtItem33();

    int m_8;
};

CResObj45::CResObj45()
{
    m_8 = 5;
}

CRsnObj45::CRsnObj45()
{
    m_8 = 0;
}

CGcfStatus::CGcfStatus()
{
    m_8 = 2;
}

CGcfCallClass::CGcfCallClass()
{
    m_8 = 0;
}

CGcfClirMode::CGcfClirMode()
{
    m_8 = 1;
}

CGcfForwardReason::CGcfForwardReason()
{
    m_8 = 0;
}

CGcfServiceState::CGcfServiceState()
{
    m_8 = 0;
}

CGcfServiceAction::CGcfServiceAction()
{
    m_8 = 7;
}

SBtItem27::SBtItem27()
{
    m_8 = 0;
}

CStateLs45::CStateLs45()
{
}

SBtItem28::SBtItem28()
{
    m_8 = 0;
}

CListA54::CListA54()
{
}

SBtItem29::SBtItem29()
{
    m_8 = 0;
}

CListB54::CListB54()
{
}

SBtItem30::SBtItem30()
{
    m_8 = 0;
}

CListC54::CListC54()
{
}

SBtItem31::SBtItem31()
{
    m_8 = 0;
}

CListD54::CListD54()
{
}

SBtItem32::SBtItem32()
{
    m_8 = 9;
}

CListE54::CListE54()
{
}

SBtItem33::SBtItem33()
{
    m_8 = 0;
}

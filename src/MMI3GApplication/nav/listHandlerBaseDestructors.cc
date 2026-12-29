/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CGrmObjectD1Ev=0x08222eb4 _ZN10CGrmObjectD2Ev=0x08222e90 _ZN20CHRISegmentIdObject2D2Ev=0x0820d7a0 _ZN25CPlainListHandlerBaseBaseD2Ev=0x0820d810 _ZN29CPlainListHandlerBaseBaseBaseD1Ev=0x0820d9c0 _ZN29CPlainListHandlerBaseBaseBaseD2Ev=0x0820d7ec _ZN34CGrmMostMsgVicinityDescriptionBaseD1Ev=0x0820d8a0 _ZN34CGrmMostMsgVicinityDescriptionBaseD2Ev=0x0820d87c _ZTV10CGrmObject=0x09422b68 _ZTV29CPlainListHandlerBaseBaseBase=0x0941de6c _ZTV34CGrmMostMsgVicinityDescriptionBase=0x0941de3c _ZdlPv=0x0807e414 */
#pragma interface

class CHRISegmentIdObject2 {
public:
    virtual ~CHRISegmentIdObject2();

    int m_4[2];
};

class CPlainListHandlerBaseBase {
public:
    virtual ~CPlainListHandlerBaseBase();

    int m_4[4];
};

class CPlainListHandlerBaseBaseBase : public CHRISegmentIdObject2 {
public:
    virtual ~CPlainListHandlerBaseBaseBase();

private:
    int m_12;
};

CPlainListHandlerBaseBaseBase::~CPlainListHandlerBaseBaseBase()
{
    m_12 = 0;
}

class CGrmMostMsgVicinityDescriptionBase : public CPlainListHandlerBaseBase {
public:
    virtual ~CGrmMostMsgVicinityDescriptionBase();

private:
    int m_20;
};

CGrmMostMsgVicinityDescriptionBase::~CGrmMostMsgVicinityDescriptionBase()
{
    m_20 = 0;
}

class CGrmObject : public CPlainListHandlerBaseBase {
public:
    virtual ~CGrmObject();

private:
    int m_20;
};

CGrmObject::~CGrmObject()
{
    m_20 = 0;
}

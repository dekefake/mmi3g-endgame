/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CGRequestActionHandlerBase=0x09494488 _ZN26CGRequestActionHandlerBaseD1Ev=0x08365134 _ZN26CGRequestActionHandlerBaseD0Ev=0x0836514c _ZdlPv=0x0807e414 _ZN26CGRequestActionHandlerBaseD2Ev=0x08365104 _ZTV31CRequestActionHandlerBaseObject=0x094944b0 _ZN31CRequestActionHandlerBaseObjectD1Ev=0x083651a0 _ZN31CRequestActionHandlerBaseObjectD0Ev=0x083651bc _ZTV32CRequestActionHandlerBaseObject2=0x0949454c _ZN32CRequestActionHandlerBaseObject2D1Ev=0x08365214 _ZN32CRequestActionHandlerBaseObject2D0Ev=0x08365230 _ZTV32CRequestActionHandlerBaseObject3=0x094945ac _ZN32CRequestActionHandlerBaseObject3D1Ev=0x08365280 _ZN32CRequestActionHandlerBaseObject3D0Ev=0x08365298 _ZN32CRequestActionHandlerBaseObject3D2Ev=0x08365250 _ZTV19CTunerTAHandlerBase=0x094945f0 _ZN19CTunerTAHandlerBaseD1Ev=0x083652e4 _ZN19CTunerTAHandlerBaseD0Ev=0x083652fc _ZN19CTunerTAHandlerBaseD2Ev=0x083652b4 _ZTV32CRequestActionHandlerBaseObject4=0x0949461c _ZN32CRequestActionHandlerBaseObject4D1Ev=0x08365348 _ZN32CRequestActionHandlerBaseObject4D0Ev=0x08365360 _ZN32CRequestActionHandlerBaseObject4D2Ev=0x08365318 _ZTV32CRequestActionHandlerBaseObject5=0x0949464c _ZN32CRequestActionHandlerBaseObject5D1Ev=0x083653ac _ZN32CRequestActionHandlerBaseObject5D0Ev=0x083653c4 _ZN32CRequestActionHandlerBaseObject5D2Ev=0x0836537c _ZTV32CRequestActionHandlerBaseObject6=0x09494698 _ZN38CRequestActionHandlerBaseEventReceiverD2Ev=0x08365ca8 _ZN32CRequestActionHandlerBaseObject6D1Ev=0x08365cf4 _ZN32CRequestActionHandlerBaseObject6D0Ev=0x08365cc8 _ZTV38CRequestActionHandlerBaseEventReceiver=0x094946ac _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN38CRequestActionHandlerBaseEventReceiverD1Ev=0x08365e4c _ZN38CRequestActionHandlerBaseEventReceiverD0Ev=0x08365e6c */

#pragma interface

class CGRequestActionHandlerBase {
public:
    virtual ~CGRequestActionHandlerBase();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CRequestActionHandlerBaseEventReceiver : public CHBEventReceiver {
public:
    virtual ~CRequestActionHandlerBaseEventReceiver();
};

class CRequestActionHandlerBaseObject {
public:
    virtual ~CRequestActionHandlerBaseObject();

    int m_4;
};

class CRequestActionHandlerBaseObject2 {
public:
    virtual ~CRequestActionHandlerBaseObject2();

    int m_4;
};

class CRequestActionHandlerBaseObject3 {
public:
    virtual ~CRequestActionHandlerBaseObject3();
};

class CRequestActionHandlerBaseObject4 {
public:
    virtual ~CRequestActionHandlerBaseObject4();
};

class CRequestActionHandlerBaseObject5 {
public:
    virtual ~CRequestActionHandlerBaseObject5();
};

class CRequestActionHandlerBaseObject6 : public CRequestActionHandlerBaseEventReceiver {
public:
    virtual ~CRequestActionHandlerBaseObject6();
};

class CTunerTAHandlerBase {
public:
    virtual ~CTunerTAHandlerBase();
};

CGRequestActionHandlerBase::~CGRequestActionHandlerBase()
{
}

CRequestActionHandlerBaseObject::~CRequestActionHandlerBaseObject()
{
    m_4 = 0;
}

CRequestActionHandlerBaseObject2::~CRequestActionHandlerBaseObject2()
{
    m_4 = 0;
}

CRequestActionHandlerBaseObject3::~CRequestActionHandlerBaseObject3()
{
}

CTunerTAHandlerBase::~CTunerTAHandlerBase()
{
}

CRequestActionHandlerBaseObject4::~CRequestActionHandlerBaseObject4()
{
}

CRequestActionHandlerBaseObject5::~CRequestActionHandlerBaseObject5()
{
}

CRequestActionHandlerBaseObject6::~CRequestActionHandlerBaseObject6()
{
}

CRequestActionHandlerBaseEventReceiver::~CRequestActionHandlerBaseEventReceiver()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17COnOffOwnerObject=0x09805ec8 _ZN23CSharedKeyEventReceiverD2Ev=0x0809227c _ZN17COnOffOwnerObjectD0Ev=0x08c7403c _ZdlPv=0x0807e414 _ZTV18COnOffOwnerObject2=0x09805edc _ZN27CQueueNotifierEventReceiverD2Ev=0x0806c064 _ZN18COnOffOwnerObject2D0Ev=0x08c740bc _ZTV18COnOffOwnerObject3=0x09805ef0 _ZN17CNavEventReceiverD2Ev=0x08092668 _ZN18COnOffOwnerObject3D0Ev=0x08c7413c _ZTV18COnOffOwnerObject4=0x09805f04 _ZN31CComponentLoadedV2EventReceiverD2Ev=0x08092af0 _ZN18COnOffOwnerObject4D0Ev=0x08c7443c */

#pragma interface

class CComponentLoadedV2EventReceiver {
public:
    virtual ~CComponentLoadedV2EventReceiver();

    int m_4[3];
};

class CNavEventReceiver {
public:
    virtual ~CNavEventReceiver();

    int m_4[3];
};

class CSharedKeyEventReceiver {
public:
    virtual ~CSharedKeyEventReceiver();

    int m_4[3];
};

class COnOffOwnerObject : public CSharedKeyEventReceiver {
public:
    virtual ~COnOffOwnerObject();

    int m_16;
};

class CQueueNotifierEventReceiver {
public:
    virtual ~CQueueNotifierEventReceiver();

    int m_4[3];
};

class COnOffOwnerObject2 : public CQueueNotifierEventReceiver {
public:
    virtual ~COnOffOwnerObject2();

    int m_16;
};

class COnOffOwnerObject3 : public CNavEventReceiver {
public:
    virtual ~COnOffOwnerObject3();

    int m_16;
};

class COnOffOwnerObject4 : public CComponentLoadedV2EventReceiver {
public:
    virtual ~COnOffOwnerObject4();

    int m_16;
};

COnOffOwnerObject::~COnOffOwnerObject()
{
    m_16 = 0;
}

COnOffOwnerObject2::~COnOffOwnerObject2()
{
    m_16 = 0;
}

COnOffOwnerObject3::~COnOffOwnerObject3()
{
    m_16 = 0;
}

COnOffOwnerObject4::~COnOffOwnerObject4()
{
    m_16 = 0;
}

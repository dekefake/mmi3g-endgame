/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CNavEventReceiverD2Ev=0x08092668 _ZN17COnOffOwnerObjectD1Ev=0x08c73fec _ZN18COnOffOwnerObject2D1Ev=0x08c7406c _ZN18COnOffOwnerObject3D1Ev=0x08c740ec _ZN18COnOffOwnerObject4D1Ev=0x08c7416c _ZN23CSharedKeyEventReceiverD2Ev=0x0809227c _ZN27CQueueNotifierEventReceiverD2Ev=0x0806c064 _ZN31CComponentLoadedV2EventReceiverD2Ev=0x08092af0 _ZTV17COnOffOwnerObject=0x09805ec8 _ZTV18COnOffOwnerObject2=0x09805edc _ZTV18COnOffOwnerObject3=0x09805ef0 _ZTV18COnOffOwnerObject4=0x09805f04 _ZdlPv=0x0807e414 */
#pragma interface

class CSharedKeyEventReceiver {
public:
    virtual ~CSharedKeyEventReceiver();

    int m_4[3];
};

class CQueueNotifierEventReceiver {
public:
    virtual ~CQueueNotifierEventReceiver();

    int m_4[3];
};

class CNavEventReceiver {
public:
    virtual ~CNavEventReceiver();

    int m_4[3];
};

class CComponentLoadedV2EventReceiver {
public:
    virtual ~CComponentLoadedV2EventReceiver();

    int m_4[3];
};

class COnOffOwnerObject : public CSharedKeyEventReceiver {
public:
    virtual ~COnOffOwnerObject();

private:
    int m_16;
};

COnOffOwnerObject::~COnOffOwnerObject()
{
    m_16 = 0;
}

class COnOffOwnerObject2 : public CQueueNotifierEventReceiver {
public:
    virtual ~COnOffOwnerObject2();

private:
    int m_16;
};

COnOffOwnerObject2::~COnOffOwnerObject2()
{
    m_16 = 0;
}

class COnOffOwnerObject3 : public CNavEventReceiver {
public:
    virtual ~COnOffOwnerObject3();

private:
    int m_16;
};

COnOffOwnerObject3::~COnOffOwnerObject3()
{
    m_16 = 0;
}

class COnOffOwnerObject4 : public CComponentLoadedV2EventReceiver {
public:
    virtual ~COnOffOwnerObject4();

private:
    int m_16;
};

COnOffOwnerObject4::~COnOffOwnerObject4()
{
    m_16 = 0;
}

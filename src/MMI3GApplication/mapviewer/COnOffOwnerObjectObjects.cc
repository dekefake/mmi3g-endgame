/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17COnOffOwnerObject=0x09805ec8 _ZN23CSharedKeyEventReceiverC2Ev=0x08092258 _ZN17COnOffOwnerObjectC1Ei=0x08c74010 _ZTV18COnOffOwnerObject2=0x09805edc _ZN27CQueueNotifierEventReceiverC2Ev=0x0806c040 _ZN18COnOffOwnerObject2C1Ei=0x08c74090 _ZTV18COnOffOwnerObject3=0x09805ef0 _ZN17CNavEventReceiverC2Ev=0x08092644 _ZN18COnOffOwnerObject3C1Ei=0x08c74110 _ZTV18COnOffOwnerObject4=0x09805f04 _ZN31CComponentLoadedV2EventReceiverC2Ev=0x08092acc _ZN18COnOffOwnerObject4C1Ei=0x08c7436c */

#pragma interface

class CComponentLoadedV2EventReceiver {
public:
    CComponentLoadedV2EventReceiver();
    virtual ~CComponentLoadedV2EventReceiver();

    int m_4[3];
};

class CNavEventReceiver {
public:
    CNavEventReceiver();
    virtual ~CNavEventReceiver();

    int m_4[3];
};

class CSharedKeyEventReceiver {
public:
    CSharedKeyEventReceiver();
    virtual ~CSharedKeyEventReceiver();

    int m_4[3];
};

class COnOffOwnerObject : public CSharedKeyEventReceiver {
public:
    COnOffOwnerObject(int value);
    virtual ~COnOffOwnerObject();

    int m_16;
};

class CQueueNotifierEventReceiver {
public:
    CQueueNotifierEventReceiver();
    virtual ~CQueueNotifierEventReceiver();

    int m_4[3];
};

class COnOffOwnerObject2 : public CQueueNotifierEventReceiver {
public:
    COnOffOwnerObject2(int value);
    virtual ~COnOffOwnerObject2();

    int m_16;
};

class COnOffOwnerObject3 : public CNavEventReceiver {
public:
    COnOffOwnerObject3(int value);
    virtual ~COnOffOwnerObject3();

    int m_16;
};

class COnOffOwnerObject4 : public CComponentLoadedV2EventReceiver {
public:
    COnOffOwnerObject4(int value);
    virtual ~COnOffOwnerObject4();

    int m_16;
};

COnOffOwnerObject::COnOffOwnerObject(int value)
{
    m_16 = value;
}

COnOffOwnerObject2::COnOffOwnerObject2(int value)
{
    m_16 = value;
}

COnOffOwnerObject3::COnOffOwnerObject3(int value)
{
    m_16 = value;
}

COnOffOwnerObject4::COnOffOwnerObject4(int value)
{
    m_16 = value;
}

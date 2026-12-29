/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV34CSGTelDevDeviceDataApiNamedObject3=0x09539954 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN34CSGTelDevDeviceDataApiNamedObject3D1Ev=0x084bdca8 _ZN34CSGTelDevDeviceDataApiNamedObject3D0Ev=0x084be8f0 _ZdlPv=0x0807e414 _ZTV34CSGTelDevDeviceDataApiNamedObject4=0x09539984 _ZN34CSGTelDevDeviceDataApiNamedObject4D1Ev=0x084bdd84 _ZN34CSGTelDevDeviceDataApiNamedObject4D0Ev=0x084bed38 _ZTV34CSGTelDevDeviceDataApiNamedObject5=0x095399a4 _ZN34CSGTelDevDeviceDataApiNamedObject5D1Ev=0x084bdda4 _ZN34CSGTelDevDeviceDataApiNamedObject5D0Ev=0x084bed64 _ZTV9SBtItem49=0x09539914 _ZN9SBtItem49D1Ev=0x084bde70 _ZN9SBtItem49D0Ev=0x084bed90 _ZTV9SBtItem50=0x095398d4 _ZN9SBtItem50D1Ev=0x084bdfe8 _ZN9SBtItem50D0Ev=0x084bedbc _ZTV34CSGTelDevDeviceDataApiNamedObject2=0x09539934 _ZN34CSGTelDevDeviceDataApiNamedObject2D1Ev=0x084be160 _ZN34CSGTelDevDeviceDataApiNamedObject2D0Ev=0x084bede8 _ZTV33CSGTelDevDeviceDataApiNamedObject=0x095398f4 _ZN33CSGTelDevDeviceDataApiNamedObjectD1Ev=0x084be3cc _ZN33CSGTelDevDeviceDataApiNamedObjectD0Ev=0x084bee14 _ZTV31CSGTelDevDeviceDataApiStateLs45=0x095399c4 _ZN11StorageListD1Ev=0x084bea9c _ZN35CSGTelDevDeviceDataApiStateLs45DataD1Ev=0x084bea40 _ZN14CStateLs45BaseD2Ev=0x08481594 _ZN31CSGTelDevDeviceDataApiStateLs45D1Ev=0x084beb08 _ZN31CSGTelDevDeviceDataApiStateLs45D0Ev=0x084beac4 _ZTV32CSGTelDevDeviceDataApiStateLs453=0x09539a34 _ZN10DDIntList2D1Ev=0x084bec54 _ZN36CSGTelDevDeviceDataApiStateLs453DataD1Ev=0x084bebe0 _ZN32CSGTelDevDeviceDataApiStateLs453D1Ev=0x084becb8 _ZN32CSGTelDevDeviceDataApiStateLs453D0Ev=0x084becf4 _ZTV9SBtItem51=0x09539a14 _ZN9SBtItem51D1Ev=0x084bef04 _ZN9SBtItem51D0Ev=0x084bf714 _ZTV32CSGTelDevDeviceDataApiStateLs452=0x095399ec _ZN10DDIntList1D1Ev=0x084beb98 _ZN36CSGTelDevDeviceDataApiStateLs452DataD1Ev=0x084bef44 _ZN32CSGTelDevDeviceDataApiStateLs452D1Ev=0x084bf020 _ZN32CSGTelDevDeviceDataApiStateLs452D0Ev=0x084befdc */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTelDevDeviceDataApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTelDevDeviceDataApiNamedObject();
};

class CSGTelDevDeviceDataApiNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGTelDevDeviceDataApiNamedObject2();
};

class CSGTelDevDeviceDataApiNamedObject3 : public CHBNamedObject {
public:
    virtual ~CSGTelDevDeviceDataApiNamedObject3();
};

class CSGTelDevDeviceDataApiNamedObject4 : public CHBNamedObject {
public:
    virtual ~CSGTelDevDeviceDataApiNamedObject4();
};

class CSGTelDevDeviceDataApiNamedObject5 : public CHBNamedObject {
public:
    virtual ~CSGTelDevDeviceDataApiNamedObject5();
};

class CStateLs45Base {
public:
    virtual ~CStateLs45Base();
};

class StorageList {
public:
    ~StorageList();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs45Data {
public:
    ~CSGTelDevDeviceDataApiStateLs45Data();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs45 : public CStateLs45Base {
public:
    virtual ~CSGTelDevDeviceDataApiStateLs45();

    CSGTelDevDeviceDataApiStateLs45Data m_4;
    int m_8[5];
    StorageList m_28;
};

class DDIntList1 {
public:
    ~DDIntList1();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs452Data {
public:
    ~CSGTelDevDeviceDataApiStateLs452Data();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs452 : public CStateLs45Base {
public:
    virtual ~CSGTelDevDeviceDataApiStateLs452();

    CSGTelDevDeviceDataApiStateLs452Data m_4;
    int m_8[5];
    DDIntList1 m_28;
};

class DDIntList2 {
public:
    ~DDIntList2();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs453Data {
public:
    ~CSGTelDevDeviceDataApiStateLs453Data();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs453 : public CStateLs45Base {
public:
    virtual ~CSGTelDevDeviceDataApiStateLs453();

    CSGTelDevDeviceDataApiStateLs453Data m_4;
    int m_8[5];
    DDIntList2 m_28;
};

class SBtItem49 : public CHBNamedObject {
public:
    virtual ~SBtItem49();
};

class SBtItem50 : public CHBNamedObject {
public:
    virtual ~SBtItem50();
};

class SBtItem51 : public CHBNamedObject {
public:
    virtual ~SBtItem51();
};

CSGTelDevDeviceDataApiNamedObject3::~CSGTelDevDeviceDataApiNamedObject3()
{
}

CSGTelDevDeviceDataApiNamedObject4::~CSGTelDevDeviceDataApiNamedObject4()
{
}

CSGTelDevDeviceDataApiNamedObject5::~CSGTelDevDeviceDataApiNamedObject5()
{
}

SBtItem49::~SBtItem49()
{
}

SBtItem50::~SBtItem50()
{
}

CSGTelDevDeviceDataApiNamedObject2::~CSGTelDevDeviceDataApiNamedObject2()
{
}

CSGTelDevDeviceDataApiNamedObject::~CSGTelDevDeviceDataApiNamedObject()
{
}

CSGTelDevDeviceDataApiStateLs45::~CSGTelDevDeviceDataApiStateLs45()
{
}

CSGTelDevDeviceDataApiStateLs453::~CSGTelDevDeviceDataApiStateLs453()
{
}

SBtItem51::~SBtItem51()
{
}

CSGTelDevDeviceDataApiStateLs452::~CSGTelDevDeviceDataApiStateLs452()
{
}

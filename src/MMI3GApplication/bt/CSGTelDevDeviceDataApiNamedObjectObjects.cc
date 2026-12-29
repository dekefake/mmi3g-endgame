/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV34CSGTelDevDeviceDataApiNamedObject3=0x09539954 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN34CSGTelDevDeviceDataApiNamedObject3C1Ev=0x084bdc80 _ZTV34CSGTelDevDeviceDataApiNamedObject2=0x09539934 _ZN34CSGTelDevDeviceDataApiNamedObject2C1Ev=0x084be138 _ZTV33CSGTelDevDeviceDataApiNamedObject=0x095398f4 _ZN33CSGTelDevDeviceDataApiNamedObjectC1Ev=0x084be3a4 _ZTV31CSGTelDevDeviceDataApiStateLs45=0x095399c4 _ZN16CBSSValueSetBaseC2Ev=0x0848157c _ZN35CSGTelDevDeviceDataApiStateLs45DataC1Ev=0x084be91c _ZN11StorageListC1Ev=0x084be93c _ZN31CSGTelDevDeviceDataApiStateLs45C1Ev=0x084beb44 _ZTV9SBtItem49=0x09539914 _ZN13CBtItem49BaseC2Ev=0x08482a3c _ZN9SBtItem49C1ERKS_=0x084bee40 _ZTV9SBtItem51=0x09539a14 _ZN9SBtItem51C1ERKS_=0x084bf05c _ZTV9SBtItem50=0x095398d4 _ZN9SBtItem50C1ERKS_=0x084bf08c */

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CBSSValueSetBase {
public:
    CBSSValueSetBase();
    virtual ~CBSSValueSetBase();
};

class CBtItem49Base {
public:
    CBtItem49Base();
    virtual ~CBtItem49Base();

    int m_4;
};

class CSGTelDevDeviceDataApiNamedObject : public CBSSValueBase {
public:
    CSGTelDevDeviceDataApiNamedObject();
    virtual ~CSGTelDevDeviceDataApiNamedObject();

    int m_8;
};

class CSGTelDevDeviceDataApiNamedObject2 : public CBSSValueBase {
public:
    CSGTelDevDeviceDataApiNamedObject2();
    virtual ~CSGTelDevDeviceDataApiNamedObject2();

    int m_8;
};

class CSGTelDevDeviceDataApiNamedObject3 : public CBSSValueBase {
public:
    CSGTelDevDeviceDataApiNamedObject3();
    virtual ~CSGTelDevDeviceDataApiNamedObject3();

    int m_8;
};

class CSGTelDevDeviceDataApiStateLs45Data {
public:
    CSGTelDevDeviceDataApiStateLs45Data();

    int m_0;
};

class StorageList {
public:
    StorageList();

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs45 : public CBSSValueSetBase {
public:
    CSGTelDevDeviceDataApiStateLs45();
    virtual ~CSGTelDevDeviceDataApiStateLs45();

    CSGTelDevDeviceDataApiStateLs45Data m_4;
    int m_8[5];
    StorageList m_28;
};

class SBtItem49 : public CBtItem49Base {
public:
    SBtItem49(const SBtItem49 &other);
    virtual ~SBtItem49();

    int m_8;
};

class SBtItem50 : public CBtItem49Base {
public:
    SBtItem50(const SBtItem50 &other);
    virtual ~SBtItem50();

    int m_8;
};

class SBtItem51 : public CBtItem49Base {
public:
    SBtItem51(const SBtItem51 &other);
    virtual ~SBtItem51();

    int m_8;
};

CSGTelDevDeviceDataApiNamedObject3::CSGTelDevDeviceDataApiNamedObject3()
{
    m_8 = 5;
}

CSGTelDevDeviceDataApiNamedObject2::CSGTelDevDeviceDataApiNamedObject2()
{
    m_8 = 0;
}

CSGTelDevDeviceDataApiNamedObject::CSGTelDevDeviceDataApiNamedObject()
{
    m_8 = 0;
}

CSGTelDevDeviceDataApiStateLs45::CSGTelDevDeviceDataApiStateLs45()
{
}

SBtItem49::SBtItem49(const SBtItem49 &other)
{
    m_8 = other.m_8;
}

SBtItem51::SBtItem51(const SBtItem51 &other)
{
    m_8 = other.m_8;
}

SBtItem50::SBtItem50(const SBtItem50 &other)
{
    m_8 = other.m_8;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CSGBluetoothApiBaseNamedObject3=0x09520508 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN31CSGBluetoothApiBaseNamedObject3C1Ev=0x0848164c _ZTV31CSGBluetoothApiBaseNamedObject2=0x095204e8 _ZN31CSGBluetoothApiBaseNamedObject2C1Ev=0x08481be4 _ZTV30CSGBluetoothApiBaseNamedObject=0x095204b0 _ZN30CSGBluetoothApiBaseNamedObjectC1Ev=0x08481d18 _ZTV12CBSSValueSet=0x09520538 _ZN16CBSSValueSetBaseC2Ev=0x0848157c _ZN16CBSSValueSetDataC1Ev=0x084829e0 _ZN11CBoolList0fC1Ev=0x08480038 _ZN12CBSSValueSetC1Ev=0x08482a00 */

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

class CBSSValueSetData {
public:
    CBSSValueSetData();

    int m_0;
};

class CBoolList0f {
public:
    CBoolList0f();

    int m_0;
};

class CBSSValueSet : public CBSSValueSetBase {
public:
    CBSSValueSet();
    virtual ~CBSSValueSet();

    CBSSValueSetData m_4;
    int m_8[5];
    CBoolList0f m_28;
};

class CSGBluetoothApiBaseNamedObject : public CBSSValueBase {
public:
    CSGBluetoothApiBaseNamedObject();
    virtual ~CSGBluetoothApiBaseNamedObject();

    int m_8;
};

class CSGBluetoothApiBaseNamedObject2 : public CBSSValueBase {
public:
    CSGBluetoothApiBaseNamedObject2();
    virtual ~CSGBluetoothApiBaseNamedObject2();

    int m_8;
};

class CSGBluetoothApiBaseNamedObject3 : public CBSSValueBase {
public:
    CSGBluetoothApiBaseNamedObject3();
    virtual ~CSGBluetoothApiBaseNamedObject3();

    int m_8;
};

CSGBluetoothApiBaseNamedObject3::CSGBluetoothApiBaseNamedObject3()
{
    m_8 = 4;
}

CSGBluetoothApiBaseNamedObject2::CSGBluetoothApiBaseNamedObject2()
{
    m_8 = 4;
}

CSGBluetoothApiBaseNamedObject::CSGBluetoothApiBaseNamedObject()
{
    m_8 = 2;
}

CBSSValueSet::CBSSValueSet()
{
}

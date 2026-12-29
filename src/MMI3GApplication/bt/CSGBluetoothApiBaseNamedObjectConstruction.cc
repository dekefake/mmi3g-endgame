/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CSGBluetoothApiBaseNamedObject3=0x09520508 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN31CSGBluetoothApiBaseNamedObject3D1Ev=0x08481674 _ZN31CSGBluetoothApiBaseNamedObject3D0Ev=0x08482838 _ZdlPv=0x0807e414 _ZTV31CSGBluetoothApiBaseNamedObject2=0x095204e8 _ZN31CSGBluetoothApiBaseNamedObject2D1Ev=0x08481c0c _ZN31CSGBluetoothApiBaseNamedObject2D0Ev=0x08482960 _ZTV30CSGBluetoothApiBaseNamedObject=0x095204b0 _ZN30CSGBluetoothApiBaseNamedObjectD1Ev=0x08481d40 _ZN30CSGBluetoothApiBaseNamedObjectD0Ev=0x0848298c */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGBluetoothApiBaseNamedObject : public CHBNamedObject {
public:
    virtual ~CSGBluetoothApiBaseNamedObject();
};

class CSGBluetoothApiBaseNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGBluetoothApiBaseNamedObject2();
};

class CSGBluetoothApiBaseNamedObject3 : public CHBNamedObject {
public:
    virtual ~CSGBluetoothApiBaseNamedObject3();
};

CSGBluetoothApiBaseNamedObject3::~CSGBluetoothApiBaseNamedObject3()
{
}

CSGBluetoothApiBaseNamedObject2::~CSGBluetoothApiBaseNamedObject2()
{
}

CSGBluetoothApiBaseNamedObject::~CSGBluetoothApiBaseNamedObject()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CPBluetoothComponentBase=0x09936f24 _ZN13CBTDeviceListD1Ev=0x08f6d7a8 _ZN24CPBluetoothComponentBaseD2Ev=0x08f81818 */

#pragma interface

class CBTDeviceList {
public:
    ~CBTDeviceList();

    int m_0;
};

class CPBluetoothComponentBase {
public:
    virtual ~CPBluetoothComponentBase();

private:
    int m_4;
    CBTDeviceList m_8;
};

CPBluetoothComponentBase::~CPBluetoothComponentBase()
{
}

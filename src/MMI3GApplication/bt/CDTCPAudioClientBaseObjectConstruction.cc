/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CDTCPAudioClientBaseObject=0x09936f00 _ZN26CDTCPAudioClientBaseObjectD1Ev=0x08f817b0 _ZN26CDTCPAudioClientBaseObjectD0Ev=0x08f817c8 _ZdlPv=0x0807e414 _ZN26CDTCPAudioClientBaseObjectD2Ev=0x08f81780 _ZTV24CPBluetoothComponentBase=0x09936f24 _ZN13CBTDeviceListD1Ev=0x08f6d7a8 _ZN24CPBluetoothComponentBaseD1Ev=0x08f81838 _ZN24CPBluetoothComponentBaseD0Ev=0x08f81858 */

#pragma interface

class CBTDeviceList {
public:
    ~CBTDeviceList();

    int m_0;
};

class CDTCPAudioClientBaseObject {
public:
    virtual ~CDTCPAudioClientBaseObject();
};

class CPBluetoothComponentBase {
public:
    virtual ~CPBluetoothComponentBase();

    int m_4;
    CBTDeviceList m_8;
};

CDTCPAudioClientBaseObject::~CDTCPAudioClientBaseObject()
{
}

CPBluetoothComponentBase::~CPBluetoothComponentBase()
{
}

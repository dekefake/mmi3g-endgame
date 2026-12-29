/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CBluetoothRequestData=0x0958bdd0 _ZN16CBTClassOfDeviceD1Ev=0x08f6ed72 _ZN13CBTLinkPolicyD1Ev=0x08fafe14 _ZN21CBluetoothRequestDataD1Ev=0x085d19bc _ZN21CBluetoothRequestDataD0Ev=0x085d19f8 _ZdlPv=0x0807e414 */

#pragma interface

class CBTClassOfDevice {
public:
    ~CBTClassOfDevice();

    int m_0;
};

class CBTLinkPolicy {
public:
    ~CBTLinkPolicy();

    int m_0;
};

class CBluetoothRequestData {
public:
    virtual ~CBluetoothRequestData();

private:
    int m_4[4];
    CBTLinkPolicy m_20;
    int m_24[3];
    CBTLinkPolicy m_36;
    int m_40[3];
    CBTClassOfDevice m_52;
};

CBluetoothRequestData::~CBluetoothRequestData()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CUsbDeviceDetailsD1Ev=0x085f9974 _ZN14CBtAddressListD2Ev=0x085e00cc _ZN25CSPHUsbDeviceInfoResponseD1Ev=0x085fa2b4 */

class CBtAddressList {
public:
    ~CBtAddressList();

    int m_0[5];
};

class CUsbDeviceDetails {
public:
    ~CUsbDeviceDetails();

    int m_0;
};

class CSPHUsbDeviceInfoResponse : public CBtAddressList {
public:
    ~CSPHUsbDeviceInfoResponse();

private:
    CUsbDeviceDetails m_20;
};

CSPHUsbDeviceInfoResponse::~CSPHUsbDeviceInfoResponse()
{
}

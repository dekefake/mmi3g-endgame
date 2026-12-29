/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CUsbDeviceC2Ev=0x085f97b4 _ZN24CSPHUsbDeviceInfoRequestC1Ev=0x085fa884 _ZN10CUsbDeviceD2Ev=0x085f9810 _ZN24CSPHUsbDeviceInfoRequestD1Ev=0x085fa898 */

class CUsbDevice {
public:
    CUsbDevice();
    ~CUsbDevice();

    int m_0;
};

class CSPHUsbDeviceInfoRequest : public CUsbDevice {
public:
    CSPHUsbDeviceInfoRequest();
    ~CSPHUsbDeviceInfoRequest();
};

CSPHUsbDeviceInfoRequest::CSPHUsbDeviceInfoRequest()
{
}

CSPHUsbDeviceInfoRequest::~CSPHUsbDeviceInfoRequest()
{
}

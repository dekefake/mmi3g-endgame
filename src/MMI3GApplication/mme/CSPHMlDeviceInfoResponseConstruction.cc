/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSdDeviceInfoExtendedD1Ev=0x085f75d0 _ZN13CSdDeviceInfoD1Ev=0x085f74e0 _ZN22CUsbDeviceInfoExtendedD1Ev=0x085f738c _ZN14CUsbDeviceInfoD1Ev=0x085f7288 _ZN13CMlDeviceListD1Ev=0x085f7dc8 _ZN23CMlDeviceInfoAttribute1D2Ev=0x085f7d70 _ZN24CSPHMlDeviceInfoResponseD1Ev=0x085f8b90 */

class CMlDeviceInfoAttribute1 {
public:
    ~CMlDeviceInfoAttribute1();

    int m_0[5];
};

class CMlDeviceList {
public:
    ~CMlDeviceList();

    int m_0;
};

class CSdDeviceInfoExtended {
public:
    ~CSdDeviceInfoExtended();

    int m_0;
};

class CSdDeviceInfo {
public:
    ~CSdDeviceInfo();

    int m_0;
};

class CUsbDeviceInfoExtended {
public:
    ~CUsbDeviceInfoExtended();

    int m_0;
};

class CUsbDeviceInfo {
public:
    ~CUsbDeviceInfo();

    int m_0;
};

class CSPHMlDeviceInfoResponse : public CMlDeviceInfoAttribute1 {
public:
    ~CSPHMlDeviceInfoResponse();

private:
    CMlDeviceList m_20;
    int m_24[4];
    CUsbDeviceInfo m_40;
    int m_44[8];
    CUsbDeviceInfoExtended m_76;
    int m_80[14];
    CSdDeviceInfo m_136;
    int m_140[5];
    CSdDeviceInfoExtended m_160;
};

CSPHMlDeviceInfoResponse::~CSPHMlDeviceInfoResponse()
{
}

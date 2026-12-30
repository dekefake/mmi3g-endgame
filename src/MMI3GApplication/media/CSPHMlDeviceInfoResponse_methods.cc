/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CMlDeviceNameC1Ev=0x085f7474 _ZN14CMlDeviceTextsC1Ev=0x085f74f8 _ZN17CMlDeviceIdentityC1Ev=0x085f720c _ZN20CEventRecord13Field2C1Ev=0x085f7ee8 _ZN20CMlDeviceDescriptionC1Ev=0x085f72a0 _ZN21CMlDeviceInfoStubDataC1Ev=0x085f7d50 _ZN24CSPHMlDeviceInfoResponseC1ER15CHBOutputStream=0x085f9198 _ZN24CSPHMlDeviceInfoResponseC1Ev=0x085f8c5c */
class CHBOutputStream;

class CMlDeviceInfoStubData {
public:
    CMlDeviceInfoStubData();
    ~CMlDeviceInfoStubData();

    char m_data0[20];
};

class CEventRecord13Field2 {
public:
    CEventRecord13Field2();
    ~CEventRecord13Field2();
    int update2(CHBOutputStream &) const __asm__("FUN_085f8d58");

    char m_data0[20];
};

class CMlDeviceIdentity {
public:
    CMlDeviceIdentity();
    ~CMlDeviceIdentity();

    char m_data0[36];
};

class CMlDeviceDescription {
public:
    CMlDeviceDescription();
    ~CMlDeviceDescription();

    char m_data0[60];
};

class CMlDeviceName {
public:
    CMlDeviceName();
    ~CMlDeviceName();

    char m_data0[24];
};

class CMlDeviceTexts {
public:
    CMlDeviceTexts();
    ~CMlDeviceTexts();

    char m_data[4];
};

class CSPHMlDeviceInfoResponse {
public:
    CSPHMlDeviceInfoResponse();
    CSPHMlDeviceInfoResponse(CHBOutputStream &stream);
    int update(CHBOutputStream &) const __asm__("FUN_085f8cf0");

    CMlDeviceInfoStubData m_0;
    CEventRecord13Field2 m_20;
    CMlDeviceIdentity m_40;
    CMlDeviceDescription m_76;
    CMlDeviceName m_136;
    CMlDeviceTexts m_160;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMlDeviceIdentity &value) __asm__("FUN_085f7678");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMlDeviceDescription &value) __asm__("FUN_085f7778");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMlDeviceName &value) __asm__("FUN_085f7968");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMlDeviceTexts &value) __asm__("FUN_085f7a30");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoResponse &value) __asm__("FUN_085f8dc0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMlDeviceInfoStubData &value) __asm__("FUN_085f90ec");

CSPHMlDeviceInfoResponse::CSPHMlDeviceInfoResponse()
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoResponse &value)
{
    value.update(stream);
    value.m_20.update2(stream);
    stream << value.m_40;
    stream << value.m_76;
    stream << value.m_136;
    stream << value.m_160;
    return stream;
}

CSPHMlDeviceInfoResponse::CSPHMlDeviceInfoResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

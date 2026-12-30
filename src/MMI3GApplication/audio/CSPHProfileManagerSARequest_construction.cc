/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPHSMSSARequestC1Ev=0x090f4d48 _ZN17SDsiStringHolder1C1Ev=0x090ef550 _ZN17SDsiStringHolder2C1Ev=0x090ef568 _ZN20SAudioStringHolder20C1Ev=0x090f4d30 _ZN27CSPHProfileManagerSARequestC1Ev=0x090f0ae4 _ZN5SDataC1Ev=0x090f4cb0 _ZN6SData2C1Ev=0x090f4cf0 */

class SDsiStringHolder1 {
public:
    SDsiStringHolder1();
    ~SDsiStringHolder1();

    char m_data0[8];
};

class SDsiStringHolder2 {
public:
    SDsiStringHolder2();
    ~SDsiStringHolder2();

    char m_data0[4];
};

class CAudioForwarder_16 {
public:
    void forward() __asm__("FUN_090f0ad0");

    char m_data[4];
};

class CSPHProfileManagerSARequest {
public:
    CSPHProfileManagerSARequest();

    char m_unused0[20];
    SDsiStringHolder1 m_20;
    SDsiStringHolder2 m_28;
    CAudioForwarder_16 m_32;
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[12];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[24];
};

class SAudioStringHolder20 {
public:
    SAudioStringHolder20();
    ~SAudioStringHolder20();

    char m_data[4];
};

class CSPHSMSSARequest {
public:
    CSPHSMSSARequest();

    char m_unused0[16];
    SData m_16;
    SData2 m_28;
    SAudioStringHolder20 m_52;
};

CSPHProfileManagerSARequest::CSPHProfileManagerSARequest()
{
    m_32.forward();
}

CSPHSMSSARequest::CSPHSMSSARequest()
{
}

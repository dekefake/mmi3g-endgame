/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19SAudioStringHolder2C1Ev=0x090952a0 _ZN19SAudioStringHolder3C1Ev=0x090952b8 _ZN19SAudioStringHolder4C1Ev=0x090952d0 _ZN19SAudioStringHolder5C1Ev=0x090952e8 _ZN19SAudioStringHolder6C1Ev=0x09095340 _ZN19SAudioStringHolder7C1Ev=0x09095358 _ZN19SAudioStringHolder8C1Ev=0x09095370 _ZN19SAudioStringHolder9C1Ev=0x09099468 _ZN20CSPHBrowserSARequestC1Ev=0x090994c8 _ZN20SAudioStringHolder10C1Ev=0x09099480 _ZN20SAudioStringHolder11C1Ev=0x09099498 _ZN20SAudioStringHolder12C1Ev=0x090994b0 _ZN22CSPHBluetoothSARequestC1Ev=0x09095388 _ZN5SDataC1Ev=0x09095300 */

class SAudioStringHolder2 {
public:
    SAudioStringHolder2();
    ~SAudioStringHolder2();

    char m_data0[8];
};

class SAudioStringHolder3 {
public:
    SAudioStringHolder3();
    ~SAudioStringHolder3();

    char m_data0[4];
};

class SAudioStringHolder4 {
public:
    SAudioStringHolder4();
    ~SAudioStringHolder4();

    char m_data0[8];
};

class SAudioStringHolder5 {
public:
    SAudioStringHolder5();
    ~SAudioStringHolder5();

    char m_data0[20];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[16];
};

class SAudioStringHolder6 {
public:
    SAudioStringHolder6();
    ~SAudioStringHolder6();

    char m_data0[4];
};

class SAudioStringHolder7 {
public:
    SAudioStringHolder7();
    ~SAudioStringHolder7();

    char m_data0[12];
};

class SAudioStringHolder8 {
public:
    SAudioStringHolder8();
    ~SAudioStringHolder8();

    char m_data[4];
};

class CSPHBluetoothSARequest {
public:
    CSPHBluetoothSARequest();

    char m_unused0[12];
    SAudioStringHolder2 m_12;
    SAudioStringHolder3 m_20;
    SAudioStringHolder4 m_24;
    SAudioStringHolder5 m_32;
    SData m_52;
    SAudioStringHolder6 m_68;
    SAudioStringHolder7 m_72;
    SAudioStringHolder8 m_84;
};

class SAudioStringHolder9 {
public:
    SAudioStringHolder9();
    ~SAudioStringHolder9();

    char m_data0[24];
};

class SAudioStringHolder10 {
public:
    SAudioStringHolder10();
    ~SAudioStringHolder10();

    char m_data0[12];
};

class SAudioStringHolder11 {
public:
    SAudioStringHolder11();
    ~SAudioStringHolder11();

    char m_data0[16];
};

class SAudioStringHolder12 {
public:
    SAudioStringHolder12();
    ~SAudioStringHolder12();

    char m_data[4];
};

class CSPHBrowserSARequest {
public:
    CSPHBrowserSARequest();

    char m_unused0[20];
    SAudioStringHolder9 m_20;
    SAudioStringHolder10 m_44;
    SAudioStringHolder11 m_56;
    SAudioStringHolder12 m_72;
};

CSPHBluetoothSARequest::CSPHBluetoothSARequest()
{
}

CSPHBrowserSARequest::CSPHBrowserSARequest()
{
}

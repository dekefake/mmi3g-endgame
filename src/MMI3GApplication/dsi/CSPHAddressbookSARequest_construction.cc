/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHbForwarder_37C1Ev=0x0908e3e4 _ZN15CHbForwarder_38C1Ev=0x0908e3f8 _ZN15CHbForwarder_39C1Ev=0x0908e40c _ZN15CHbForwarder_40C1Ev=0x0908e420 _ZN17CTunerForwarder_5C1Ev=0x0908a420 _ZN17CTunerForwarder_6C1Ev=0x0908a434 _ZN19STunerStringHolder1C1Ev=0x0908a448 _ZN19STunerStringHolder2C1Ev=0x0908a460 _ZN19STunerStringHolder3C1Ev=0x0908a478 _ZN19STunerStringHolder4C1Ev=0x0908a490 _ZN19STunerStringHolder5C1Ev=0x0908a4a8 _ZN24CSPHAddressbookSARequestC1Ev=0x0908e434 */

class CTunerForwarder_5 {
public:
    CTunerForwarder_5();
    ~CTunerForwarder_5();

    char m_data0[344];
};

class CTunerForwarder_6 {
public:
    CTunerForwarder_6();
    ~CTunerForwarder_6();

    char m_data0[380];
};

class STunerStringHolder1 {
public:
    STunerStringHolder1();
    ~STunerStringHolder1();

    char m_data0[8];
};

class CHbForwarder_37 {
public:
    CHbForwarder_37();
    ~CHbForwarder_37();

    char m_data0[20];
};

class CHbForwarder_39 {
public:
    CHbForwarder_39();
    ~CHbForwarder_39();

    char m_data0[20];
};

class CHbForwarder_38 {
public:
    CHbForwarder_38();
    ~CHbForwarder_38();

    char m_data0[44];
};

class STunerStringHolder2 {
public:
    STunerStringHolder2();
    ~STunerStringHolder2();

    char m_data0[12];
};

class STunerStringHolder3 {
public:
    STunerStringHolder3();
    ~STunerStringHolder3();

    char m_data0[4];
};

class STunerStringHolder4 {
public:
    STunerStringHolder4();
    ~STunerStringHolder4();

    char m_data0[4];
};

class STunerStringHolder5 {
public:
    STunerStringHolder5();
    ~STunerStringHolder5();

    char m_data0[8];
};

class CHbForwarder_40 {
public:
    CHbForwarder_40();
    ~CHbForwarder_40();

    char m_data[4];
};

class CSPHAddressbookSARequest {
public:
    CSPHAddressbookSARequest();

    char m_unused0[8];
    CTunerForwarder_5 m_8;
    CTunerForwarder_6 m_352;
    STunerStringHolder1 m_732;
    CHbForwarder_37 m_740;
    CHbForwarder_39 m_760;
    CHbForwarder_38 m_780;
    STunerStringHolder2 m_824;
    STunerStringHolder3 m_836;
    STunerStringHolder4 m_840;
    STunerStringHolder5 m_844;
    CHbForwarder_40 m_852;
};

CSPHAddressbookSARequest::CSPHAddressbookSARequest()
{
}

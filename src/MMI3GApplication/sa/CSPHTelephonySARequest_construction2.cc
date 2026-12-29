/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHbForwarder_75C1Ev=0x0910fc90 _ZN15CHbForwarder_76C1Ev=0x0910fca4 _ZN17SSaStringHolder10C1Ev=0x0910cd7c _ZN17SSaStringHolder11C1Ev=0x0910cd94 _ZN17SSaStringHolder12C1Ev=0x0910cdac _ZN17SSaStringHolder13C1Ev=0x0910ce44 _ZN22CSPHTelephonySARequestC1Ev=0x0910fcb8 _ZN5SDataC1Ev=0x0910cdc4 _ZN6SData2C1Ev=0x0910ce04 */

class SSaStringHolder10 {
public:
    SSaStringHolder10();
    ~SSaStringHolder10();

    char m_data0[12];
};

class SSaStringHolder11 {
public:
    SSaStringHolder11();
    ~SSaStringHolder11();

    char m_data0[28];
};

class SSaStringHolder12 {
public:
    SSaStringHolder12();
    ~SSaStringHolder12();

    char m_data0[4];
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

    char m_data0[28];
};

class CHbForwarder_75 {
public:
    CHbForwarder_75();
    ~CHbForwarder_75();

    char m_data0[28];
};

class CHbForwarder_76 {
public:
    CHbForwarder_76();
    ~CHbForwarder_76();

    char m_data0[40];
};

class SSaStringHolder13 {
public:
    SSaStringHolder13();
    ~SSaStringHolder13();

    char m_data[4];
};

class CSPHTelephonySARequest {
public:
    CSPHTelephonySARequest();

    char m_unused0[8];
    SSaStringHolder10 m_8;
    SSaStringHolder11 m_20;
    SSaStringHolder12 m_48;
    SData m_52;
    SData2 m_64;
    CHbForwarder_75 m_92;
    CHbForwarder_76 m_120;
    SSaStringHolder13 m_160;
};

CSPHTelephonySARequest::CSPHTelephonySARequest()
{
}

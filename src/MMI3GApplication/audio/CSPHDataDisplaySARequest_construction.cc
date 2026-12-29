/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SSaStringHolder1C1Ev=0x090c1570 _ZN16SSaStringHolder2C1Ev=0x090c1588 _ZN16SSaStringHolder3C1Ev=0x090c15a0 _ZN16SSaStringHolder4C1Ev=0x090c15b8 _ZN16SSaStringHolder5C1Ev=0x090c15d0 _ZN16SSaStringHolder6C1Ev=0x090c15e8 _ZN16SSaStringHolder7C1Ev=0x090c1600 _ZN16SSaStringHolder8C1Ev=0x090c1618 _ZN32CSPHDataDisplaySARequestMember20C1Ev=0x090c2f0c _ZN24CSPHDataDisplaySARequestC1Ev=0x090c2f20 */

class CSPHDataDisplaySARequestMember20 {
public:
    CSPHDataDisplaySARequestMember20();
    ~CSPHDataDisplaySARequestMember20();

    char m_data0[20];
};

class SSaStringHolder1 {
public:
    SSaStringHolder1();
    ~SSaStringHolder1();

    char m_data0[4];
};

class SSaStringHolder2 {
public:
    SSaStringHolder2();
    ~SSaStringHolder2();

    char m_data0[4];
};

class SSaStringHolder3 {
public:
    SSaStringHolder3();
    ~SSaStringHolder3();

    char m_data0[4];
};

class SSaStringHolder4 {
public:
    SSaStringHolder4();
    ~SSaStringHolder4();

    char m_data0[4];
};

class SSaStringHolder5 {
public:
    SSaStringHolder5();
    ~SSaStringHolder5();

    char m_data0[8];
};

class SSaStringHolder6 {
public:
    SSaStringHolder6();
    ~SSaStringHolder6();

    char m_data0[4];
};

class SSaStringHolder7 {
public:
    SSaStringHolder7();
    ~SSaStringHolder7();

    char m_data0[28];
};

class SSaStringHolder8 {
public:
    SSaStringHolder8();
    ~SSaStringHolder8();

    char m_data[4];
};

class CSPHDataDisplaySARequest {
public:
    CSPHDataDisplaySARequest();

    char m_unused0[20];
    CSPHDataDisplaySARequestMember20 m_20;
    SSaStringHolder1 m_40;
    SSaStringHolder2 m_44;
    SSaStringHolder3 m_48;
    SSaStringHolder4 m_52;
    SSaStringHolder5 m_56;
    SSaStringHolder6 m_64;
    SSaStringHolder7 m_68;
    SSaStringHolder8 m_96;
};

CSPHDataDisplaySARequest::CSPHDataDisplaySARequest()
{
}

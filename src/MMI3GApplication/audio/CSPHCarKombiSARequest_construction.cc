/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CAudioForwarder_7C1Ev=0x090ad5dc _ZN29CSPHCarKombiSARequestMember24C1Ev=0x090ad5f0 _ZN29CSPHCarKombiSARequestMember28C1Ev=0x090ad604 _ZN29CSPHCarKombiSARequestMember40C1Ev=0x090ad618 _ZN18CAudioForwarder_11C1Ev=0x090ad62c _ZN30CSPHCarKombiSARequestMember152C1Ev=0x090ad640 _ZN20SAudioStringHolder13C1Ev=0x090ad654 _ZN21CSPHCarKombiSARequestC1Ev=0x090ad66c */

class CAudioForwarder_7 {
public:
    CAudioForwarder_7();
    ~CAudioForwarder_7();

    char m_data0[16];
};

class CSPHCarKombiSARequestMember24 {
public:
    CSPHCarKombiSARequestMember24();
    ~CSPHCarKombiSARequestMember24();

    char m_data0[4];
};

class CSPHCarKombiSARequestMember28 {
public:
    CSPHCarKombiSARequestMember28();
    ~CSPHCarKombiSARequestMember28();

    char m_data0[12];
};

class CSPHCarKombiSARequestMember40 {
public:
    CSPHCarKombiSARequestMember40();
    ~CSPHCarKombiSARequestMember40();

    char m_data0[64];
};

class CAudioForwarder_11 {
public:
    CAudioForwarder_11();
    ~CAudioForwarder_11();

    char m_data0[48];
};

class CSPHCarKombiSARequestMember152 {
public:
    CSPHCarKombiSARequestMember152();
    ~CSPHCarKombiSARequestMember152();

    char m_data0[52];
};

class SAudioStringHolder13 {
public:
    SAudioStringHolder13();
    ~SAudioStringHolder13();

    char m_data[4];
};

class CSPHCarKombiSARequest {
public:
    CSPHCarKombiSARequest();

    char m_unused0[8];
    CAudioForwarder_7 m_8;
    CSPHCarKombiSARequestMember24 m_24;
    CSPHCarKombiSARequestMember28 m_28;
    CSPHCarKombiSARequestMember40 m_40;
    CAudioForwarder_11 m_104;
    CSPHCarKombiSARequestMember152 m_152;
    SAudioStringHolder13 m_204;
};

CSPHCarKombiSARequest::CSPHCarKombiSARequest()
{
}

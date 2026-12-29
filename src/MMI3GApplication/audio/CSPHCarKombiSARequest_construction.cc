/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSPHCarKombiSARequestMember8C1Ev=0x090ad5dc _ZN29CSPHCarKombiSARequestMember24C1Ev=0x090ad5f0 _ZN29CSPHCarKombiSARequestMember28C1Ev=0x090ad604 _ZN29CSPHCarKombiSARequestMember40C1Ev=0x090ad618 _ZN30CSPHCarKombiSARequestMember104C1Ev=0x090ad62c _ZN30CSPHCarKombiSARequestMember152C1Ev=0x090ad640 _ZN20SAudioStringHolder13C1Ev=0x090ad654 _ZN21CSPHCarKombiSARequestC1Ev=0x090ad66c */

class CSPHCarKombiSARequestMember8 {
public:
    CSPHCarKombiSARequestMember8();
    ~CSPHCarKombiSARequestMember8();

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

class CSPHCarKombiSARequestMember104 {
public:
    CSPHCarKombiSARequestMember104();
    ~CSPHCarKombiSARequestMember104();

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
    CSPHCarKombiSARequestMember8 m_8;
    CSPHCarKombiSARequestMember24 m_24;
    CSPHCarKombiSARequestMember28 m_28;
    CSPHCarKombiSARequestMember40 m_40;
    CSPHCarKombiSARequestMember104 m_104;
    CSPHCarKombiSARequestMember152 m_152;
    SAudioStringHolder13 m_204;
};

CSPHCarKombiSARequest::CSPHCarKombiSARequest()
{
}

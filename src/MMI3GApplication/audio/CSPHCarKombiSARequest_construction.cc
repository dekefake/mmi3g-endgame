/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CAudioForwarder_7C1Ev=0x090ad5dc _ZN17CAudioForwarder_8C1Ev=0x090ad5f0 _ZN17CAudioForwarder_9C1Ev=0x090ad604 _ZN18CAudioForwarder_10C1Ev=0x090ad618 _ZN18CAudioForwarder_11C1Ev=0x090ad62c _ZN18CAudioForwarder_12C1Ev=0x090ad640 _ZN20SAudioStringHolder13C1Ev=0x090ad654 _ZN21CSPHCarKombiSARequestC1Ev=0x090ad66c */

class CAudioForwarder_7 {
public:
    CAudioForwarder_7();
    ~CAudioForwarder_7();

    char m_data0[16];
};

class CAudioForwarder_8 {
public:
    CAudioForwarder_8();
    ~CAudioForwarder_8();

    char m_data0[4];
};

class CAudioForwarder_9 {
public:
    CAudioForwarder_9();
    ~CAudioForwarder_9();

    char m_data0[12];
};

class CAudioForwarder_10 {
public:
    CAudioForwarder_10();
    ~CAudioForwarder_10();

    char m_data0[64];
};

class CAudioForwarder_11 {
public:
    CAudioForwarder_11();
    ~CAudioForwarder_11();

    char m_data0[48];
};

class CAudioForwarder_12 {
public:
    CAudioForwarder_12();
    ~CAudioForwarder_12();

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
    CAudioForwarder_8 m_24;
    CAudioForwarder_9 m_28;
    CAudioForwarder_10 m_40;
    CAudioForwarder_11 m_104;
    CAudioForwarder_12 m_152;
    SAudioStringHolder13 m_204;
};

CSPHCarKombiSARequest::CSPHCarKombiSARequest()
{
}

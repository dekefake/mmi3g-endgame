/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHbForwarder_22C1Ev=0x090ebdc8 _ZN15CHbForwarder_23C1Ev=0x090ebde0 _ZN15CHbForwarder_24C1Ev=0x090ebdf8 _ZN15CHbForwarder_25C1Ev=0x090ebe10 _ZN20SAudioStringHolder19C1Ev=0x090ea87c _ZN24CSPHPersistenceSARequestC1Ev=0x090ebe28 */

class CHbForwarder_22 {
public:
    CHbForwarder_22();
    ~CHbForwarder_22();

    char m_data0[40];
};

class SAudioStringHolder19 {
public:
    SAudioStringHolder19();
    ~SAudioStringHolder19();

    char m_data0[28];
};

class CHbForwarder_23 {
public:
    CHbForwarder_23();
    ~CHbForwarder_23();

    char m_data0[40];
};

class CHbForwarder_24 {
public:
    CHbForwarder_24();
    ~CHbForwarder_24();

    char m_data0[48];
};

class CHbForwarder_25 {
public:
    CHbForwarder_25();
    ~CHbForwarder_25();

    char m_data[4];
};

class CSPHPersistenceSARequest {
public:
    CSPHPersistenceSARequest();

    char m_unused0[36];
    CHbForwarder_22 m_36;
    SAudioStringHolder19 m_76;
    CHbForwarder_23 m_104;
    CHbForwarder_24 m_144;
    CHbForwarder_25 m_192;
};

CSPHPersistenceSARequest::CSPHPersistenceSARequest()
{
}

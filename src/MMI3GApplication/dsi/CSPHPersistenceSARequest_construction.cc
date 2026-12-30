/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CSPHPersistenceSARequestMember36C1Ev=0x090ebdc8 _ZN33CSPHPersistenceSARequestMember104C1Ev=0x090ebde0 _ZN33CSPHPersistenceSARequestMember144C1Ev=0x090ebdf8 _ZN33CSPHPersistenceSARequestMember192C1Ev=0x090ebe10 _ZN20SAudioStringHolder19C1Ev=0x090ea87c _ZN24CSPHPersistenceSARequestC1Ev=0x090ebe28 */

class CSPHPersistenceSARequestMember36 {
public:
    CSPHPersistenceSARequestMember36();
    ~CSPHPersistenceSARequestMember36();

    char m_data0[40];
};

class SAudioStringHolder19 {
public:
    SAudioStringHolder19();
    ~SAudioStringHolder19();

    char m_data0[28];
};

class CSPHPersistenceSARequestMember104 {
public:
    CSPHPersistenceSARequestMember104();
    ~CSPHPersistenceSARequestMember104();

    char m_data0[40];
};

class CSPHPersistenceSARequestMember144 {
public:
    CSPHPersistenceSARequestMember144();
    ~CSPHPersistenceSARequestMember144();

    char m_data0[48];
};

class CSPHPersistenceSARequestMember192 {
public:
    CSPHPersistenceSARequestMember192();
    ~CSPHPersistenceSARequestMember192();

    char m_data[4];
};

class CSPHPersistenceSARequest {
public:
    CSPHPersistenceSARequest();

    char m_unused0[36];
    CSPHPersistenceSARequestMember36 m_36;
    SAudioStringHolder19 m_76;
    CSPHPersistenceSARequestMember104 m_104;
    CSPHPersistenceSARequestMember144 m_144;
    CSPHPersistenceSARequestMember192 m_192;
};

CSPHPersistenceSARequest::CSPHPersistenceSARequest()
{
}

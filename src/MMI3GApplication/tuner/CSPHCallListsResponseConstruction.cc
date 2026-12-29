/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSPHCallListsAttribute1D1Ev=0x08985768 _ZN21CSPHCallListsResponseD1Ev=0x091436dc */

class CSPHCallListsAttribute1 {
public:
    ~CSPHCallListsAttribute1();

    int m_0;
};

class CSPHCallListsResponse {
public:
    ~CSPHCallListsResponse();

private:
    int m_0;
    CSPHCallListsAttribute1 m_4;
    int m_8[8];
    CSPHCallListsAttribute1 m_40;
    int m_44[8];
    CSPHCallListsAttribute1 m_76;
    int m_80[8];
    CSPHCallListsAttribute1 m_112;
    int m_116[8];
    CSPHCallListsAttribute1 m_148;
    int m_152[8];
    CSPHCallListsAttribute1 m_184;
};

CSPHCallListsResponse::~CSPHCallListsResponse()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHCallListsResponseC1Ev=0x0914378c _ZN30CSPHTelephonyCallListsStubDataC1Ev=0x09141e18 */

class CSPHTelephonyCallListsStubData {
public:
    CSPHTelephonyCallListsStubData();
    ~CSPHTelephonyCallListsStubData();

    char m_data0[36];
};

class CSPHCallListsResponse {
public:
    CSPHCallListsResponse();

    char m_unused0[4];
    CSPHTelephonyCallListsStubData m_4;
    CSPHTelephonyCallListsStubData m_40;
    CSPHTelephonyCallListsStubData m_76;
    CSPHTelephonyCallListsStubData m_112;
    CSPHTelephonyCallListsStubData m_148;
    CSPHTelephonyCallListsStubData m_184;
};

CSPHCallListsResponse::CSPHCallListsResponse()
{
}

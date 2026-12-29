/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN23CSPHNavDiagInfoResponseD1Ev=0x09069c18 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSPHNavDiagInfoResponse {
public:
    ~CSPHNavDiagInfoResponse();

private:
    int m_0[2];
    CChannelList m_8;
};

CSPHNavDiagInfoResponse::~CSPHNavDiagInfoResponse()
{
}

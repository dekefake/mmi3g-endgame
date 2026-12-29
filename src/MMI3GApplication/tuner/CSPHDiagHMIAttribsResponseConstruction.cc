/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHDiagHMIAttribsResponseDataC1Ev=0x09176930 _ZN26CSPHDiagHMIAttribsResponseC1Ev=0x09176030 */

class CSPHDiagHMIAttribsResponseData {
public:
    CSPHDiagHMIAttribsResponseData();

    int m_0;
};

class CSPHDiagHMIAttribsResponse {
public:
    CSPHDiagHMIAttribsResponse();

private:
    int m_0[8];
    CSPHDiagHMIAttribsResponseData m_32;
};

CSPHDiagHMIAttribsResponse::CSPHDiagHMIAttribsResponse()
{
}

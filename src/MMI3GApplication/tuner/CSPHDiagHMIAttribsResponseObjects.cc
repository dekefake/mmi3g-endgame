/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSPHDiagHMIAttribsAttribute1D1Ev=0x0917697e _ZN26CSPHDiagHMIAttribsResponseD1Ev=0x091760c0 */

class CSPHDiagHMIAttribsAttribute1 {
public:
    ~CSPHDiagHMIAttribsAttribute1();

    int m_0;
};

class CSPHDiagHMIAttribsResponse {
public:
    ~CSPHDiagHMIAttribsResponse();

private:
    int m_0[8];
    CSPHDiagHMIAttribsAttribute1 m_32;
};

CSPHDiagHMIAttribsResponse::~CSPHDiagHMIAttribsResponse()
{
}

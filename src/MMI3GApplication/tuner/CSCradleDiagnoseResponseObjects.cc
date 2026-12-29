/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTelDriverInfoD1Ev=0x09199710 _ZN24CSCradleDiagnoseResponseD1Ev=0x0919b018 */

class CTelDriverInfo {
public:
    ~CTelDriverInfo();

    int m_0;
};

class CSCradleDiagnoseResponse {
public:
    ~CSCradleDiagnoseResponse();

private:
    int m_0[4];
    CTelDriverInfo m_16;
};

CSCradleDiagnoseResponse::~CSCradleDiagnoseResponse()
{
}

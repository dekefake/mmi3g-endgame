/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSCradleDiagnoseResponseDataC1Ev=0x091996b4 _ZN24CSCradleDiagnoseResponseC1Ev=0x0919afb4 */

class CSCradleDiagnoseResponseData {
public:
    CSCradleDiagnoseResponseData();

    int m_0;
};

class CSCradleDiagnoseResponse {
public:
    CSCradleDiagnoseResponse();

private:
    int m_0[4];
    CSCradleDiagnoseResponseData m_16;
};

CSCradleDiagnoseResponse::CSCradleDiagnoseResponse()
{
}

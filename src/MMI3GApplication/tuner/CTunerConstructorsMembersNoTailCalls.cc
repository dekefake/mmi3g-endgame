/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN24CSCradleDiagnoseResponseC1ERKS_=0x0919afcc _ZN28CSCradleDiagnoseResponseDataC1Ev=0x091996b4 */
class CSCradleDiagnoseResponse;
class CSCradleDiagnoseResponseData;

class CSCradleDiagnoseResponseData {
public:
    CSCradleDiagnoseResponseData();
    CSCradleDiagnoseResponseData &operator=(const CSCradleDiagnoseResponseData &other) __asm__("FUN_091996d2");

    int m_0;
};

class CSCradleDiagnoseResponse {
public:
    CSCradleDiagnoseResponse(const CSCradleDiagnoseResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CSCradleDiagnoseResponseData m_16;
};

CSCradleDiagnoseResponse::CSCradleDiagnoseResponse(const CSCradleDiagnoseResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
}

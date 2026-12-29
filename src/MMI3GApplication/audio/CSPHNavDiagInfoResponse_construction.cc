/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN23CSPHNavDiagInfoResponseC1ERKS_=0x09069d60 */

class CHBByteList {
public:
    CHBByteList();
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_data0[16];
};

class CSPHNavDiagInfoResponse {
public:
    CSPHNavDiagInfoResponse(const CSPHNavDiagInfoResponse &other);

    int m_0;
    int m_4;
    CHBByteList m_8;
    int m_24;
};

CSPHNavDiagInfoResponse::CSPHNavDiagInfoResponse(const CSPHNavDiagInfoResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_24 = other.m_24;
}

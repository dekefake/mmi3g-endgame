/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSPHDialupResponseC1ERKS_=0x091796a0 */

class CSPHDialupResponse {
public:
    CSPHDialupResponse(const CSPHDialupResponse &other);

private:
    int m_0;
};

CSPHDialupResponse::CSPHDialupResponse(const CSPHDialupResponse &other)
{
    m_0 = other.m_0;
}

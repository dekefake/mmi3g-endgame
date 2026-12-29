/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPDiagSerResponse {
public:
    void copyFrom(const CSPDiagSerResponse *b) __asm__("FUN_085f3f7c");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CSPDiagSerResponse::copyFrom(const CSPDiagSerResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

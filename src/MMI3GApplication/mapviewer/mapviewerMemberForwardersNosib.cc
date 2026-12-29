/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SMapviewerStringOwn1 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_080825d8");
    char m_0;
};

class CMapviewerNosibForwarder {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0808260c");

private:
    int m_pad;
    SMapviewerStringOwn1 m_target;
};

void CMapviewerNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

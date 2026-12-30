/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class I0830db24 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08330060");
    char m_0;
};

class CDmsNosibForwarder {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08309b4c");

private:
    int m_pad;
    I0830db24 m_target;
};
void CDmsNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

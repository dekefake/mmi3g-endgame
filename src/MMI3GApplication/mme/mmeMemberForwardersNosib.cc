/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMmeNosibTarget {
public:
    void invoke(int b, int c, int d) __asm__("FUN_0878bde8");
    char m_0;
};

class CMmeNosibForwarder {
public:
    void invoke(int b, int c, int d) __asm__("FUN_0878be10");

private:
    int m_pad;
    CMmeNosibTarget m_target;
};
void CMmeNosibForwarder::invoke(int b, int c, int d)
{
    m_target.invoke(b, c, d);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CValueObject2 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08f1c1e8");
    char m_0;
};

class CLwtNosibForwarder {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08f1c234");

private:
    int m_pad[7];
    CValueObject2 m_target;
};

void CLwtNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

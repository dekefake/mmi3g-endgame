/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVcardexchangeTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08787e84");
    char m_0;
};

class CVcardexchangeForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08788240");

private:
    int m_pad[2];
    CVcardexchangeTarget m_target;
};
int CVcardexchangeForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

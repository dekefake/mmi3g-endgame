/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ebbc9c");
    char m_0;
};

class CLwtForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f1c688");

private:
    int m_pad[13];
    CLwtTarget m_target;
};
int CLwtForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

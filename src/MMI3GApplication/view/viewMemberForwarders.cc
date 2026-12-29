/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CViewTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d630");
    char m_0;
};

class CViewForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875f230");

private:
    int m_pad[118];
    CViewTarget m_target;
};

class CViewForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875f63c");

private:
    int m_pad[118];
    CViewTarget m_target;
};
int CViewForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CViewForwarder_2::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

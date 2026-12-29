/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDsiTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09053230");
    char m_0;
};

class CDsiForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09056aa0");

private:
    int m_pad;
    CDsiTarget m_target;
};
int CDsiForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

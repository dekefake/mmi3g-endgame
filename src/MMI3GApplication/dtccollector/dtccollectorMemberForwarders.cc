/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDtccollectorTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0887d848");
    char m_0;
};

class CDtccollectorForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0888a704");

private:
    int m_pad[6];
    CDtccollectorTarget m_target;
};
int CDtccollectorForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

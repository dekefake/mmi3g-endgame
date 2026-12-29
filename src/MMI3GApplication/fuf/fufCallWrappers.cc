/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e65510");
};

class CFufHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e666d4");
private:
    CFufService_2 *m_impl;
};

class CFufService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e72778");
};

extern CFufService_3 g_CFufService_3 __asm__("d_09d1156c");
int forwardCFufService_3(void *unused, int b, int c, int d) __asm__("FUN_08e6f42c");
int CFufHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int forwardCFufService_3(void *unused, int b, int c, int d)
{
    return g_CFufService_3.invoke(b, c, d);
}

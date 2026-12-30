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

int CFufHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

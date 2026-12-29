/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd88b8");
};

class CGcfHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8924");
private:
    CGcfService *m_impl;
};

int CGcfHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

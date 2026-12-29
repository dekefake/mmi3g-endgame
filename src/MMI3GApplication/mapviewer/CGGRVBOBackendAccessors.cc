/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRVBOBackend {
public:
    static void doVf44(int value) __asm__("FUN_09259a5c");
    void vf14(int value) __asm__("FUN_092ee6dc");
    void vf24(int value) __asm__("FUN_092ee6f4");
    void vf40(int value) __asm__("FUN_092ee760");
    void vf44(int value) __asm__("FUN_092ee778");
    void vf70(int value) __asm__("FUN_092ee862");
    void vfac(int value) __asm__("FUN_092ee8ac");

private:
    int m_0[18];
    int m_72;
    int m_76;
};

void glDisable(int capability) __asm__("FUN_08049ff4");
void glMatrixMode(int mode) __asm__("FUN_0804a0d4");
void glEnable(int capability) __asm__("FUN_0804c1f8");

void CGGRVBOBackend::vf14(int value)
{
    glDisable(value);
}

void CGGRVBOBackend::vf24(int value)
{
    glEnable(value);
}

void CGGRVBOBackend::vf40(int value)
{
    glMatrixMode(value);
}

void CGGRVBOBackend::vf44(int value)
{
    doVf44(value);
}

void CGGRVBOBackend::vf70(int value)
{
    m_72 = value;
}

void CGGRVBOBackend::vfac(int value)
{
    m_76 = value;
}

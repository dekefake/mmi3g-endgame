/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZdaPv=0x0807e79c */

class CGHydraBuffer {
public:
    void clearPrimary() __asm__("FUN_080af978");
    void clearSecondary() __asm__("FUN_080afab8");

private:
    int m_0;
    int m_4;
    char *m_data;
};

void CGHydraBuffer::clearPrimary()
{
    delete[] m_data;
    m_data = 0;
}

void CGHydraBuffer::clearSecondary()
{
    delete[] m_data;
    m_data = 0;
}

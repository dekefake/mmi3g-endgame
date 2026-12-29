/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapJVImplData {
public:
    void vf58() __asm__("FUN_080c0d30");

    int m_0;
};

class CGMapJVImpl {
public:
    void vf88() __asm__("FUN_080bb120");
    void vf58() __asm__("FUN_080bb150");

private:
    int m_0[76];
    CMapJVImplData m_304;
};

void CGMapJVImpl::vf88()
{
}

void CGMapJVImpl::vf58()
{
    m_304.vf58();
}

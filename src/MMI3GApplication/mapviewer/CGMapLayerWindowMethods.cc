/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGMapExtent {
public:
    int m_0;
};

class CGMapLayerWindow {
public:
    const CSGMapExtent &fixedSize() const __asm__("FUN_08d5d178");

private:
    int m_0[10];
    CSGMapExtent m_fixedSize;
};

const CSGMapExtent &CGMapLayerWindow::fixedSize() const
{
    return m_fixedSize;
}

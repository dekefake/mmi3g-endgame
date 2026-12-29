/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09a0c034 */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CG2DOverlay;

class CG2DOverlayList {
public:
    int insertSorted(CG2DOverlay *const &overlay) __asm__("FUN_0930b7ec");
};

class CG25DRenderer2 {
public:
    void finishOverlay() __asm__("FUN_0930b870");

private:
    int m_0[990];
    CG2DOverlay *m_overlay;
    CG2DOverlayList m_overlays;
};

void CG25DRenderer2::finishOverlay()
{
    if (m_overlay == 0)
        hbAssertFailed(1483, "CG25DRenderer2.cpp");
    m_overlays.insertSorted(m_overlay);
    m_overlay = 0;
}

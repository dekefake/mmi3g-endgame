/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CRGManPointC1Ev=0x082c4490 _ZN12CRGWayWindowC1Ev=0x0828c71c _ZN14CManeuverTextsC1Ev=0x0828b29c */

struct CManeuverTexts {
    CManeuverTexts();
    int m_0;
};

struct CRGManPoint {
    CRGManPoint();
    int m_0;
};

struct CRGWayWindow {
    CRGWayWindow();
    int m_pad0[51];
    CManeuverTexts m_204;
    int m_pad1[85];
    CRGManPoint m_548;
};

CRGWayWindow::CRGWayWindow()
{
}

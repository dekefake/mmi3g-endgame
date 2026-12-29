/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z12clearDisplayP16SManeuverDisplay=0x082d1df4 _Z8clearWayP4SWay=0x08286868 _ZN16SManeuverDisplay5clearEv=0x0828b198 */
struct SWay {
    int m_data[1];
};

void clearWay(SWay *way);

struct SManeuverDisplay {
    void clear();

    int m_0[10];
    int m_sign[376];
    SWay m_way;
};

void clearDisplay(SManeuverDisplay *display)
{
    clearWay(&display->m_way);
    ((SManeuverDisplay *)display->m_sign)->clear();
}

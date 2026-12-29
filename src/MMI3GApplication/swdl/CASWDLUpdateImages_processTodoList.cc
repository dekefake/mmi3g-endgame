/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_todoTrace __asm__("d_09ce5788");
extern const char s_todo[] __asm__("s_095cc8dc");
extern const char s_paused[] __asm__("s_095cc8f4");
extern const char s_continue[] __asm__("s_095cc928");
extern const char s_empty[] __asm__("s_095cc978");

struct CASWDLUpdateImages {
    int processTodoList() __asm__("FUN_086dcfdc");
    void nextEntry() __asm__("FUN_086dc758");
    void setState(int state) __asm__("FUN_086dafb4");
    void checkImage() __asm__("FUN_086dd2dc");
    void writeImage() __asm__("FUN_086dcfa4");
    void eraseImage() __asm__("FUN_086dbf50");
    void openImage() __asm__("FUN_086dcf14");
    void closeImage() __asm__("FUN_086dcedc");
    int m_0[8];
    int m_state;
    int m_nextState;
    int m_28[4];
    int m_count;
    int m_3c[17];
    int m_isRunning;
};

int CASWDLUpdateImages::processTodoList()
{
    CHBTrace trace(&s_todoTrace);
    trace.info(s_todo, m_state);
    if (m_state != 7) {
        nextEntry();
    } else {
        if (m_isRunning) {
            trace.info(s_paused);
            return 1;
        }
        trace.info(s_continue);
        setState(m_nextState);
    }
    if (m_count > 0) {
        if (m_state == 2)
            checkImage();
        else if (m_state == 3)
            writeImage();
        else if (m_state == 4)
            eraseImage();
        else if (m_state == 1)
            openImage();
        else if (m_state == 5)
            closeImage();
        else if (m_state == 6)
            return 0;
        else
            return 0;
    } else if (m_state == 4) {
        eraseImage();
    } else {
        trace.info(s_empty);
        return 0;
    }
    return 1;
}

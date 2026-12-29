/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_percentTrace __asm__("d_09ce5740");
extern const char s_percent[] __asm__("s_095cc618");
extern unsigned char s_lastPercent __asm__("d_09a394f4");

struct CSwdlUpdateClient {
    void setProgress(signed char percent) __asm__("FUN_086b1aec");
};

class CASWDLUpdateImages {
public:
    void updateProgress(const unsigned char &value) __asm__("FUN_086dadc4");
    int m_0[19];
    CSwdlUpdateClient *m_client;
    int m_50[2];
    int m_phase;
    int m_5c[3];
    unsigned m_size;
    unsigned m_remaining;
};

void CASWDLUpdateImages::updateProgress(const unsigned char &value)
{
    CHBTrace trace(&s_percentTrace);
    unsigned char percent = value;
    if (m_phase == 1) {
        double done = m_size - m_remaining;
        double block = m_remaining > 0x80000 ? 0x80000 : m_remaining;
        percent = (unsigned char)((done + 0.75 * block * percent / 100) * 95 / m_size);
    } else if (m_phase == 2) {
        double done = m_size - m_remaining;
        double block = m_remaining > 0x80000 ? 0x80000 : m_remaining;
        percent = (unsigned char)((done + (percent * 0.01 * 0.25 + 0.75) * block) * 95 / m_size);
    } else if (m_phase == 3) {
        int part = percent;
        percent = part / 20 + 95;
    }
    if (s_lastPercent != percent) {
        trace.info(s_percent, percent);
        s_lastPercent = percent;
        m_client->setProgress(percent);
    }
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0970ea68 */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceFastForwardMessage __asm__("d_09d07b88");

class CTIMTunerPresBase {
public:
    virtual void v0();

private:
    int m_4[4];
};

class CTIMTunerPresStub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(const int &result);

private:
    int m_4[113];
};

class CTIMTunerPresCtrlImpl : public CTIMTunerPresBase, public CTIMTunerPresStub {
public:
    void fastForwardMessage() __asm__("FUN_089a47a8");

private:
    int isPlaying() const { return m_playbackMode == 2 || m_playbackMode == 3 || m_playbackMode == 5; }
    void sendPlayback(int mode, unsigned char id) __asm__("FUN_089a46a4");

    int m_playbackMode;
    int m_480;
    int m_484[5];
    int m_504;
    signed char m_508;
};

void CTIMTunerPresCtrlImpl::fastForwardMessage()
{
    CHBTrace trace(&traceFastForwardMessage);
    if (isPlaying()) {
        m_508 = -1;
        if (m_480 != 0) {
            m_504 = 4;
        } else {
            m_504 = 0;
            sendPlayback(4, 255);
        }
    } else {
        trace.warning("fastForwardMessage - Currently no FAST_FORWARD possible.");
        v13(3);
    }
}

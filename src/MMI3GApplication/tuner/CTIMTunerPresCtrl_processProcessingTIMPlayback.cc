/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTIMTunerPresCtrlImpl.h"

void startTimer(void *timer, int interval, int count) __asm__("FUN_08094afc");

class CPlaybackStatusObject {
public:
    virtual void object();

private:
    int m_4[4];
};

class CPlaybackStatusClient {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12();
    virtual void playbackChanged(const int &isActive);
};

class CPlaybackStatus : public CPlaybackStatusObject, public CPlaybackStatusClient {
};

struct SPlaybackState {
    int m_0[120];
    int m_state;
    int m_timer[1];
};

void CTIMTunerPresCtrl::processProcessingTIMPlayback()
{
    SPlaybackState *playback = (SPlaybackState *)this;
    playback->m_state = 2;
    startTimer(playback->m_timer, 1000, 1);
    ((CPlaybackStatus *)this)->playbackChanged(1);
}

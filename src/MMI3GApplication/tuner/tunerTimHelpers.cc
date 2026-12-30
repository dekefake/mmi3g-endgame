/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti */

struct TunerChannel {
    char pad0[1180];
    int channelId;
    unsigned short subChannel;
    char pad1[19];
    char dirty;
    char pad2[2];
    void *timer;
};

struct TimTunerCtrl {
    char pad0[428];
    int serviceHandle;
    char pad1[48];
    int busy;
    char timeoutTimer[4];
};

extern "C" {
int stopTimer(void *timer) __asm__("FUN_08094a38");
int startTimer(void *timer, int ms, int mode) __asm__("FUN_08094afc");
int resolveTimService(int handle) __asm__("FUN_0920cd4a");
int setTimParamA(int svc, void *a) __asm__("FUN_089a36f8");
int setTimParamB(int svc, void *b) __asm__("FUN_089a3750");
int sendTimCmd(int svc, int cmd) __asm__("FUN_08c65774");
}

int tunerSetChannel(TunerChannel *self, int channelId, unsigned short subChannel) __asm__("FUN_087dc6b8");
int tunerSetChannel(TunerChannel *self, int channelId, unsigned short subChannel)
{
    if (channelId == self->channelId && self->subChannel == subChannel)
        return 1184;
    self->channelId = channelId;
    self->subChannel = subChannel;
    self->dirty = 0;
    return stopTimer(self->timer);
}

int timTunerStartRequest(TimTunerCtrl *self, void *a, void *b) __asm__("FUN_089a46a4");
int timTunerStartRequest(TimTunerCtrl *self, void *a, void *b)
{
    int svc = resolveTimService(self->serviceHandle);
    setTimParamA(svc, a);
    setTimParamB(svc, b);
    sendTimCmd(svc, 2);
    self->busy = 1;
    return startTimer(self->timeoutTimer, 1000, 1);
}

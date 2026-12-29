/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CHBGWavePlayer {
public:
    void doPlayAborted(int value7) __asm__("FUN_0854e06c");
    void playAborted() __asm__("FUN_0854e0b4");
    void playFinished() __asm__("FUN_0854e0cc");
    void hardwareFailed() __asm__("FUN_0854e0e4");
};

class CWavePlayEvent {
public:
    CHBEvent *doSend() __asm__("FUN_0854df68");
    void send() __asm__("FUN_0854dfa0");
};

void CWavePlayEvent::send()
{
    doSend()->post();
}

void CHBGWavePlayer::playAborted()
{
    doPlayAborted(3);
}

void CHBGWavePlayer::playFinished()
{
    doPlayAborted(4);
}

void CHBGWavePlayer::hardwareFailed()
{
    doPlayAborted(5);
}

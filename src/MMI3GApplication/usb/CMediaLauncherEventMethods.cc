/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaLauncherInfo;

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CMediaLauncherEvent {
public:
    CHBEvent *doSend() __asm__("FUN_089c4058");
    void send() __asm__("FUN_089c4090");
    void append(const CMediaLauncherInfo &info) __asm__("FUN_089c47d4");
    void add(const CMediaLauncherInfo &info) __asm__("FUN_089c47f0");
};

void CMediaLauncherEvent::send()
{
    doSend()->post();
}

void CMediaLauncherEvent::add(const CMediaLauncherInfo &info)
{
    append(info);
}

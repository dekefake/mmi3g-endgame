/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSObject {
public:
    void notify(int source, int argument) __asm__("FUN_08f58e48");
    void onTimer(int timer) __asm__("FUN_08f58e64");
};

extern const char s_noNotifyOverride[] __asm__("s_0992fa18");
extern const char s_noOnTimerOverride[] __asm__("s_0992fa30");

int ndrTraceInfo(const char *, int) __asm__("FUN_08f56db0");

void CIOSObject::notify(int source, int argument)
{
    ndrTraceInfo(s_noNotifyOverride, source);
}

void CIOSObject::onTimer(int timer)
{
    ndrTraceInfo(s_noOnTimerOverride, timer);
}

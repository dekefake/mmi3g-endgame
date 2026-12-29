/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: pthread_self=0x0804c3f0 */
extern "C" {
int pthread_self();
}

int hbThreadSelf() __asm__("FUN_0808113c");
int hbProcessId() __asm__("FUN_0808085c");
int update() __asm__("FUN_080808f4");
int hbThreadId() __asm__("FUN_08083014");
int hbTraceMessage(int, int, int, int) __asm__("FUN_0807f9a0");
void hbSetTraceLevel(int level) __asm__("FUN_08081ba0");
int hbGetErrno() __asm__("FUN_08081b5c");
int hbLogError(int, int, int, int) __asm__("FUN_0807fb38");
void hbLog(int channel, int level, int format, int value) __asm__("FUN_080824e4");

int hbThreadSelf()
{
    return pthread_self();
}

void hbSetTraceLevel(int level)
{
    int result = hbProcessId();
    int result2 = update();
    hbTraceMessage(result, result2, hbThreadId(), level);
}

void hbLog(int channel, int level, int format, int value)
{
    hbLogError(channel, level, hbGetErrno(), format);
}

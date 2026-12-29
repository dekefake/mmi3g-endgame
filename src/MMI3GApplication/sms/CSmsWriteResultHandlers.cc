/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
extern const CHBTraceInfo kSmsWriteResultTrace1 __asm__("d_09d05cb8");
extern const char kSmsWriteResultMsg1[] __asm__("s_096f00f8");
int SmsWriteResultHelper1(int) __asm__("FUN_08968034");
void h10896f388(int) __asm__("FUN_08978b14");
void h20896f388(int) __asm__("FUN_08979fb4");
void SmsWriteResultMethod1(char *self, int *x) __asm__("FUN_0896f388");
void SmsWriteResultMethod1(char *self, int *x)
{
    CHBTrace trace(&kSmsWriteResultTrace1);
    int v = *x;
    if (v == 0) {
        h10896f388(SmsWriteResultHelper1(*(int *)(self + 28)));
    } else {
        trace.warning(kSmsWriteResultMsg1, v);
        h20896f388(SmsWriteResultHelper1(*(int *)(self + 28)));
    }
}

extern const CHBTraceInfo kSmsWriteResultTrace2 __asm__("d_09d05cac");
extern const char kSmsWriteResultMsg2[] __asm__("s_096f0108");
int SmsWriteResultHelper2(int) __asm__("FUN_08968034");
void h10896f3fc(int) __asm__("FUN_089789ec");
void h20896f3fc(int) __asm__("FUN_08979fb4");
void SmsWriteResultMethod2(char *self, int *x) __asm__("FUN_0896f3fc");
void SmsWriteResultMethod2(char *self, int *x)
{
    CHBTrace trace(&kSmsWriteResultTrace2);
    int v = *x;
    if (v == 0) {
        h10896f3fc(SmsWriteResultHelper2(*(int *)(self + 28)));
    } else {
        trace.warning(kSmsWriteResultMsg2, v);
        h20896f3fc(SmsWriteResultHelper2(*(int *)(self + 28)));
    }
}

extern const CHBTraceInfo kSmsWriteResultTrace3 __asm__("d_09d05ca0");
extern const char kSmsWriteResultMsg3[] __asm__("s_096f0118");
int SmsWriteResultHelper3(int) __asm__("FUN_08968034");
void h10896f470(int) __asm__("FUN_089788c4");
void h20896f470(int) __asm__("FUN_08979fb4");
void SmsWriteResultMethod3(char *self, int *x) __asm__("FUN_0896f470");
void SmsWriteResultMethod3(char *self, int *x)
{
    CHBTrace trace(&kSmsWriteResultTrace3);
    int v = *x;
    if (v == 0) {
        h10896f470(SmsWriteResultHelper3(*(int *)(self + 28)));
    } else {
        trace.warning(kSmsWriteResultMsg3, v);
        h20896f470(SmsWriteResultHelper3(*(int *)(self + 28)));
    }
}

extern const CHBTraceInfo kSmsWriteResultTrace4 __asm__("d_09d05c7c");
extern const char kSmsWriteResultMsg4[] __asm__("s_096f0164");
int SmsWriteResultHelper4(int) __asm__("FUN_08968034");
void h10896f5a4(int) __asm__("FUN_089796d8");
void h20896f5a4(int) __asm__("FUN_08979fb4");
void SmsWriteResultMethod4(char *self, int *x) __asm__("FUN_0896f5a4");
void SmsWriteResultMethod4(char *self, int *x)
{
    CHBTrace trace(&kSmsWriteResultTrace4);
    int v = *x;
    if (v == 0) {
        h10896f5a4(SmsWriteResultHelper4(*(int *)(self + 28)));
    } else {
        trace.warning(kSmsWriteResultMsg4, v);
        h20896f5a4(SmsWriteResultHelper4(*(int *)(self + 28)));
    }
}

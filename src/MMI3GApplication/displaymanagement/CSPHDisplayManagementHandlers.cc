/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
extern const CHBTraceInfo kDisplayMgmtTrace1 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg1A[] __asm__("s_096a2720");
extern const char kDisplayMgmtMsg1B[] __asm__("s_096a2754");
void DisplayMgmtHelper1(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod1(char *self, int a) __asm__("FUN_088ce314");
void DisplayMgmtMethod1(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace1);
    trace.error(kDisplayMgmtMsg1B, kDisplayMgmtMsg1A, a);
    DisplayMgmtHelper1(self + 20, 0);
}

extern const CHBTraceInfo kDisplayMgmtTrace2 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg2A[] __asm__("s_096a279c");
extern const char kDisplayMgmtMsg2B[] __asm__("s_096a2754");
void DisplayMgmtHelper2(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod2(char *self, int a) __asm__("FUN_088ce384");
void DisplayMgmtMethod2(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace2);
    trace.error(kDisplayMgmtMsg2B, kDisplayMgmtMsg2A, a);
    DisplayMgmtHelper2(self + 20, 1);
}

extern const CHBTraceInfo kDisplayMgmtTrace3 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg3A[] __asm__("s_096a27d0");
extern const char kDisplayMgmtMsg3B[] __asm__("s_096a2754");
void DisplayMgmtHelper3(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod3(char *self, int a) __asm__("FUN_088ce3f4");
void DisplayMgmtMethod3(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace3);
    trace.error(kDisplayMgmtMsg3B, kDisplayMgmtMsg3A, a);
    DisplayMgmtHelper3(self + 20, 2);
}

extern const CHBTraceInfo kDisplayMgmtTrace4 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg4A[] __asm__("s_096a2800");
extern const char kDisplayMgmtMsg4B[] __asm__("s_096a2754");
void DisplayMgmtHelper4(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod4(char *self, int a) __asm__("FUN_088ce464");
void DisplayMgmtMethod4(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace4);
    trace.error(kDisplayMgmtMsg4B, kDisplayMgmtMsg4A, a);
    DisplayMgmtHelper4(self + 20, 3);
}

extern const CHBTraceInfo kDisplayMgmtTrace5 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg5A[] __asm__("s_096a2834");
extern const char kDisplayMgmtMsg5B[] __asm__("s_096a2754");
void DisplayMgmtHelper5(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod5(char *self, int a) __asm__("FUN_088ce4d4");
void DisplayMgmtMethod5(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace5);
    trace.error(kDisplayMgmtMsg5B, kDisplayMgmtMsg5A, a);
    DisplayMgmtHelper5(self + 20, 4);
}

extern const CHBTraceInfo kDisplayMgmtTrace6 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg6A[] __asm__("s_096a2864");
extern const char kDisplayMgmtMsg6B[] __asm__("s_096a2754");
void DisplayMgmtHelper6(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod6(char *self, int a) __asm__("FUN_088ce544");
void DisplayMgmtMethod6(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace6);
    trace.error(kDisplayMgmtMsg6B, kDisplayMgmtMsg6A, a);
    DisplayMgmtHelper6(self + 20, 5);
}

extern const CHBTraceInfo kDisplayMgmtTrace7 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg7A[] __asm__("s_096a2894");
extern const char kDisplayMgmtMsg7B[] __asm__("s_096a2754");
void DisplayMgmtHelper7(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod7(char *self, int a) __asm__("FUN_088ce5b4");
void DisplayMgmtMethod7(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace7);
    trace.error(kDisplayMgmtMsg7B, kDisplayMgmtMsg7A, a);
    DisplayMgmtHelper7(self + 20, 6);
}

extern const CHBTraceInfo kDisplayMgmtTrace8 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg8A[] __asm__("s_096a28c8");
extern const char kDisplayMgmtMsg8B[] __asm__("s_096a2754");
void DisplayMgmtHelper8(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod8(char *self, int a) __asm__("FUN_088ce624");
void DisplayMgmtMethod8(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace8);
    trace.error(kDisplayMgmtMsg8B, kDisplayMgmtMsg8A, a);
    DisplayMgmtHelper8(self + 20, 18);
}

extern const CHBTraceInfo kDisplayMgmtTrace9 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg9A[] __asm__("s_096a28f8");
extern const char kDisplayMgmtMsg9B[] __asm__("s_096a2754");
void DisplayMgmtHelper9(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod9(char *self, int a) __asm__("FUN_088ce694");
void DisplayMgmtMethod9(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace9);
    trace.error(kDisplayMgmtMsg9B, kDisplayMgmtMsg9A, a);
    DisplayMgmtHelper9(self + 20, 19);
}

extern const CHBTraceInfo kDisplayMgmtTrace10 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg10A[] __asm__("s_096a292c");
extern const char kDisplayMgmtMsg10B[] __asm__("s_096a2754");
void DisplayMgmtHelper10(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod10(char *self, int a) __asm__("FUN_088ce704");
void DisplayMgmtMethod10(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace10);
    trace.error(kDisplayMgmtMsg10B, kDisplayMgmtMsg10A, a);
    DisplayMgmtHelper10(self + 20, 7);
}

extern const CHBTraceInfo kDisplayMgmtTrace11 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg11A[] __asm__("s_096a2964");
extern const char kDisplayMgmtMsg11B[] __asm__("s_096a2754");
void DisplayMgmtHelper11(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod11(char *self, int a) __asm__("FUN_088ce774");
void DisplayMgmtMethod11(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace11);
    trace.error(kDisplayMgmtMsg11B, kDisplayMgmtMsg11A, a);
    DisplayMgmtHelper11(self + 20, 8);
}

extern const CHBTraceInfo kDisplayMgmtTrace12 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg12A[] __asm__("s_096a2998");
extern const char kDisplayMgmtMsg12B[] __asm__("s_096a2754");
void DisplayMgmtHelper12(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod12(char *self, int a) __asm__("FUN_088ce7e4");
void DisplayMgmtMethod12(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace12);
    trace.error(kDisplayMgmtMsg12B, kDisplayMgmtMsg12A, a);
    DisplayMgmtHelper12(self + 20, 9);
}

extern const CHBTraceInfo kDisplayMgmtTrace13 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg13A[] __asm__("s_096a29d4");
extern const char kDisplayMgmtMsg13B[] __asm__("s_096a2754");
void DisplayMgmtHelper13(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod13(char *self, int a) __asm__("FUN_088ce854");
void DisplayMgmtMethod13(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace13);
    trace.error(kDisplayMgmtMsg13B, kDisplayMgmtMsg13A, a);
    DisplayMgmtHelper13(self + 20, 10);
}

extern const CHBTraceInfo kDisplayMgmtTrace14 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg14A[] __asm__("s_096a2a08");
extern const char kDisplayMgmtMsg14B[] __asm__("s_096a2754");
void DisplayMgmtHelper14(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod14(char *self, int a) __asm__("FUN_088ce8c4");
void DisplayMgmtMethod14(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace14);
    trace.error(kDisplayMgmtMsg14B, kDisplayMgmtMsg14A, a);
    DisplayMgmtHelper14(self + 20, 14);
}

extern const CHBTraceInfo kDisplayMgmtTrace15 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg15A[] __asm__("s_096a2a3c");
extern const char kDisplayMgmtMsg15B[] __asm__("s_096a2754");
void DisplayMgmtHelper15(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod15(char *self, int a) __asm__("FUN_088ce934");
void DisplayMgmtMethod15(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace15);
    trace.error(kDisplayMgmtMsg15B, kDisplayMgmtMsg15A, a);
    DisplayMgmtHelper15(self + 20, 11);
}

extern const CHBTraceInfo kDisplayMgmtTrace16 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg16A[] __asm__("s_096a2a6c");
extern const char kDisplayMgmtMsg16B[] __asm__("s_096a2754");
void DisplayMgmtHelper16(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod16(char *self, int a) __asm__("FUN_088ce9a4");
void DisplayMgmtMethod16(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace16);
    trace.error(kDisplayMgmtMsg16B, kDisplayMgmtMsg16A, a);
    DisplayMgmtHelper16(self + 20, 15);
}

extern const CHBTraceInfo kDisplayMgmtTrace17 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg17A[] __asm__("s_096a2a9c");
extern const char kDisplayMgmtMsg17B[] __asm__("s_096a2754");
void DisplayMgmtHelper17(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod17(char *self, int a) __asm__("FUN_088cea14");
void DisplayMgmtMethod17(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace17);
    trace.error(kDisplayMgmtMsg17B, kDisplayMgmtMsg17A, a);
    DisplayMgmtHelper17(self + 20, 12);
}

extern const CHBTraceInfo kDisplayMgmtTrace18 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg18A[] __asm__("s_096a2acc");
extern const char kDisplayMgmtMsg18B[] __asm__("s_096a2754");
void DisplayMgmtHelper18(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod18(char *self, int a) __asm__("FUN_088cea84");
void DisplayMgmtMethod18(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace18);
    trace.error(kDisplayMgmtMsg18B, kDisplayMgmtMsg18A, a);
    DisplayMgmtHelper18(self + 20, 16);
}

extern const CHBTraceInfo kDisplayMgmtTrace19 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg19A[] __asm__("s_096a2afc");
extern const char kDisplayMgmtMsg19B[] __asm__("s_096a2754");
void DisplayMgmtHelper19(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod19(char *self, int a) __asm__("FUN_088ceaf4");
void DisplayMgmtMethod19(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace19);
    trace.error(kDisplayMgmtMsg19B, kDisplayMgmtMsg19A, a);
    DisplayMgmtHelper19(self + 20, 13);
}

extern const CHBTraceInfo kDisplayMgmtTrace20 __asm__("d_09d016b0");
extern const char kDisplayMgmtMsg20A[] __asm__("s_096a2b28");
extern const char kDisplayMgmtMsg20B[] __asm__("s_096a2754");
void DisplayMgmtHelper20(char *, int) __asm__("FUN_0917a958");
void DisplayMgmtMethod20(char *self, int a) __asm__("FUN_088ceb64");
void DisplayMgmtMethod20(char *self, int a)
{
    CHBTrace trace(&kDisplayMgmtTrace20);
    trace.error(kDisplayMgmtMsg20B, kDisplayMgmtMsg20A, a);
    DisplayMgmtHelper20(self + 20, 17);
}

int DisplayMgmtHelper21(char *, int) __asm__("FUN_088cec34");
void DisplayMgmtAction21(char *, int *, int *) __asm__("FUN_0917ae94");
void DisplayMgmtMethod21(char *self, int a, int c) __asm__("FUN_088ced1c");
void DisplayMgmtMethod21(char *self, int a, int c)
{
    char *p = self + 20;
    int k[2];
    k[1] = c;
    k[0] = DisplayMgmtHelper21(self, a);
    DisplayMgmtAction21(p, &k[0], &k[1]);
}

int DisplayMgmtHelper22(char *, int, int) __asm__("FUN_088cec34");
void DisplayMgmtAction22(char *, int *, int *) __asm__("FUN_0917acb4");
void DisplayMgmtMethod22(char *self, int a, int b2, int c) __asm__("FUN_088cee64");
void DisplayMgmtMethod22(char *self, int a, int b2, int c)
{
    char *p = self + 20;
    int k[2];
    k[1] = c;
    k[0] = DisplayMgmtHelper22(self, a, b2);
    DisplayMgmtAction22(p, &k[0], &k[1]);
}

int DisplayMgmtHelper23(char *, int, int) __asm__("FUN_088cec34");
void DisplayMgmtAction23(char *, int *, int *) __asm__("FUN_0917ac14");
void DisplayMgmtMethod23(char *self, int a, int b2, int c) __asm__("FUN_088ceeac");
void DisplayMgmtMethod23(char *self, int a, int b2, int c)
{
    char *p = self + 20;
    int k[2];
    k[1] = c;
    k[0] = DisplayMgmtHelper23(self, a, b2);
    DisplayMgmtAction23(p, &k[0], &k[1]);
}

int DisplayMgmtHelper24(char *, int, int) __asm__("FUN_088cec34");
void DisplayMgmtAction24(char *, int *, int *) __asm__("FUN_0917ab74");
void DisplayMgmtMethod24(char *self, int a, int b2, int c) __asm__("FUN_088ceef4");
void DisplayMgmtMethod24(char *self, int a, int b2, int c)
{
    char *p = self + 20;
    int k[2];
    k[1] = c;
    k[0] = DisplayMgmtHelper24(self, a, b2);
    DisplayMgmtAction24(p, &k[0], &k[1]);
}

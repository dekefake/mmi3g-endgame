/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
extern const CHBTraceInfo kCarBAPTrace1 __asm__("d_09cfe020");
extern const char kCarBAPMsg1[] __asm__("s_0966d9b0");
void CarBAPCheck1(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper1(int) __asm__("FUN_091e456a");
int CarBAPAction1(int, unsigned char) __asm__("FUN_088536bc");
int CarBAPDispatch1(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod1(char *self, int *a) __asm__("FUN_08854030");
void CarBAPMethod1(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace1);
    CarBAPCheck1(self, 0, kCarBAPMsg1, *(int *)(self + 56));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 56) == 1) {
        CarBAPAction1(CarBAPHelper1(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch1(CarBAPHelper1(*(int *)(self + 44)), 0, 7);
    }
}

extern const CHBTraceInfo kCarBAPTrace2 __asm__("d_09cfe014");
extern const char kCarBAPMsg2[] __asm__("s_0966d9d0");
void CarBAPCheck2(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper2(int) __asm__("FUN_091e456a");
int CarBAPAction2(int, unsigned char) __asm__("FUN_0885376c");
int CarBAPDispatch2(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod2(char *self, int *a) __asm__("FUN_088540bc");
void CarBAPMethod2(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace2);
    CarBAPCheck2(self, 0, kCarBAPMsg2, *(int *)(self + 56));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 56) == 1) {
        CarBAPAction2(CarBAPHelper2(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch2(CarBAPHelper2(*(int *)(self + 44)), 0, 12);
    }
}

extern const CHBTraceInfo kCarBAPTrace3 __asm__("d_09cfdfc0");
extern const char kCarBAPMsg3[] __asm__("s_0966daa0");
void CarBAPCheck3(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper3(int) __asm__("FUN_091e4542");
int CarBAPAction3(int, unsigned char) __asm__("FUN_088533a4");
int CarBAPDispatch3(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod3(char *self, int *a) __asm__("FUN_0885459c");
void CarBAPMethod3(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace3);
    CarBAPCheck3(self, 0, kCarBAPMsg3, *(int *)(self + 52));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 52) == 1) {
        CarBAPAction3(CarBAPHelper3(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch3(CarBAPHelper3(*(int *)(self + 44)), 0, 2);
    }
}

extern const CHBTraceInfo kCarBAPTrace4 __asm__("d_09cfdfb4");
extern const char kCarBAPMsg4[] __asm__("s_0966dabc");
void CarBAPCheck4(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper4(int) __asm__("FUN_091e4542");
int CarBAPAction4(int, unsigned char) __asm__("FUN_088533fc");
int CarBAPDispatch4(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod4(char *self, int *a) __asm__("FUN_08854628");
void CarBAPMethod4(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace4);
    CarBAPCheck4(self, 0, kCarBAPMsg4, *(int *)(self + 52));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 52) == 1) {
        CarBAPAction4(CarBAPHelper4(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch4(CarBAPHelper4(*(int *)(self + 44)), 0, 3);
    }
}

extern const CHBTraceInfo kCarBAPTrace5 __asm__("d_09cfdfa8");
extern const char kCarBAPMsg5[] __asm__("s_0966dad8");
void CarBAPCheck5(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper5(int) __asm__("FUN_091e4542");
int CarBAPAction5(int, unsigned char) __asm__("FUN_088534ac");
int CarBAPDispatch5(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod5(char *self, int *a) __asm__("FUN_088546b4");
void CarBAPMethod5(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace5);
    CarBAPCheck5(self, 0, kCarBAPMsg5, *(int *)(self + 52));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 52) == 1) {
        CarBAPAction5(CarBAPHelper5(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch5(CarBAPHelper5(*(int *)(self + 44)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace6 __asm__("d_09cfdf9c");
extern const char kCarBAPMsg6[] __asm__("s_0966daf0");
void CarBAPCheck6(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper6(int) __asm__("FUN_091e4542");
int CarBAPAction6(int, unsigned char) __asm__("FUN_08853454");
int CarBAPDispatch6(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod6(char *self, int *a) __asm__("FUN_08854740");
void CarBAPMethod6(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace6);
    CarBAPCheck6(self, 0, kCarBAPMsg6, *(int *)(self + 52));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 52) == 1) {
        CarBAPAction6(CarBAPHelper6(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch6(CarBAPHelper6(*(int *)(self + 44)), 0, 4);
    }
}

extern const CHBTraceInfo kCarBAPTrace7 __asm__("d_09cfdf90");
extern const char kCarBAPMsg7[] __asm__("s_0966db08");
void CarBAPCheck7(char *, int, const char *, int) __asm__("FUN_0885777c");
int CarBAPHelper7(int) __asm__("FUN_091e4542");
int CarBAPAction7(int, unsigned char) __asm__("FUN_08853504");
int CarBAPDispatch7(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod7(char *self, int *a) __asm__("FUN_088547cc");
void CarBAPMethod7(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace7);
    CarBAPCheck7(self, 0, kCarBAPMsg7, *(int *)(self + 52));
    if (*(int *)(self + 36) == 1 && *(int *)(self + 52) == 1) {
        CarBAPAction7(CarBAPHelper7(*(int *)(self + 44)), *a != 0);
        CarBAPDispatch7(CarBAPHelper7(*(int *)(self + 44)), 0, 6);
    }
}

extern const CHBTraceInfo kCarBAPTrace8 __asm__("d_09cfeb38");
extern const char kCarBAPMsg8[] __asm__("s_09676b1c");
void CarBAPCheck8(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper8(int) __asm__("FUN_091e44a2");
int CarBAPAction8(int, unsigned char) __asm__("FUN_08868ec4");
int CarBAPDispatch8(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod8(char *self, int *a) __asm__("FUN_08868ffc");
void CarBAPMethod8(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace8);
    CarBAPCheck8(self, 0, kCarBAPMsg8, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction8(CarBAPHelper8(*(int *)(self + 24)), *a != 0);
        CarBAPDispatch8(CarBAPHelper8(*(int *)(self + 24)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace9 __asm__("d_09cfeb14");
extern const char kCarBAPMsg9[] __asm__("s_09676b7c");
void CarBAPCheck9(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper9(int) __asm__("FUN_091e44a2");
int CarBAPAction9(int, unsigned char) __asm__("FUN_08868dbc");
int CarBAPDispatch9(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod9(char *self, int *a) __asm__("FUN_0886916c");
void CarBAPMethod9(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace9);
    CarBAPCheck9(self, 0, kCarBAPMsg9, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction9(CarBAPHelper9(*(int *)(self + 24)), *a != 0);
        CarBAPDispatch9(CarBAPHelper9(*(int *)(self + 24)), 0, 2);
    }
}

extern const CHBTraceInfo kCarBAPTrace10 __asm__("d_09cfeb08");
extern const char kCarBAPMsg10[] __asm__("s_09676b98");
void CarBAPCheck10(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper10(int) __asm__("FUN_091e44a2");
int CarBAPAction10(int, unsigned char) __asm__("FUN_08868e14");
int CarBAPDispatch10(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod10(char *self, int *a) __asm__("FUN_088691f8");
void CarBAPMethod10(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace10);
    CarBAPCheck10(self, 0, kCarBAPMsg10, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction10(CarBAPHelper10(*(int *)(self + 24)), *a != 0);
        CarBAPDispatch10(CarBAPHelper10(*(int *)(self + 24)), 0, 3);
    }
}

extern const CHBTraceInfo kCarBAPTrace11 __asm__("d_09cfef70");
extern const char kCarBAPMsg11[] __asm__("s_0967a344");
void CarBAPCheck11(char *, int, const char *, int) __asm__("FUN_08872378");
int CarBAPHelper11(int) __asm__("FUN_091e44ca");
int CarBAPAction11(int, unsigned char) __asm__("FUN_0886e8fc");
int CarBAPDispatch11(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod11(char *self, int *a) __asm__("FUN_0886eafc");
void CarBAPMethod11(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace11);
    CarBAPCheck11(self, 0, kCarBAPMsg11, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction11(CarBAPHelper11(*(int *)(self + 24)), *a != 0);
        CarBAPDispatch11(CarBAPHelper11(*(int *)(self + 24)), 0, 6);
    }
}

int CarBAPHelper12(int) __asm__("FUN_091e43c6");
int CarBAPAction12(int, unsigned char) __asm__("FUN_08848088");
void CarBAPDispatch12(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod12(char *self, int a) __asm__("FUN_08849850");
void CarBAPMethod12(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction12(CarBAPHelper12(*(int *)(self + 20)), a);
        CarBAPDispatch12(CarBAPHelper12(*(int *)(self + 20)), 0, 21);
    }
}

int CarBAPHelper13(int) __asm__("FUN_091e43c6");
int CarBAPAction13(int, unsigned char) __asm__("FUN_088483f8");
void CarBAPDispatch13(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod13(char *self, int a) __asm__("FUN_088498b0");
void CarBAPMethod13(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction13(CarBAPHelper13(*(int *)(self + 20)), a);
        CarBAPDispatch13(CarBAPHelper13(*(int *)(self + 20)), 0, 31);
    }
}

int CarBAPHelper14(int) __asm__("FUN_091e43ee");
int CarBAPAction14(int, unsigned char) __asm__("FUN_08848d98");
void CarBAPDispatch14(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod14(char *self, int a) __asm__("FUN_08849d48");
void CarBAPMethod14(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction14(CarBAPHelper14(*(int *)(self + 20)), a);
        CarBAPDispatch14(CarBAPHelper14(*(int *)(self + 20)), 0, 2);
    }
}

int CarBAPHelper15(int) __asm__("FUN_091e43c6");
int CarBAPAction15(int, unsigned char) __asm__("FUN_08848298");
void CarBAPDispatch15(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod15(char *self, int a) __asm__("FUN_08849eac");
void CarBAPMethod15(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction15(CarBAPHelper15(*(int *)(self + 20)), a);
        CarBAPDispatch15(CarBAPHelper15(*(int *)(self + 20)), 0, 27);
    }
}

int CarBAPHelper16(int) __asm__("FUN_091e43c6");
int CarBAPAction16(int, unsigned char) __asm__("FUN_08848608");
void CarBAPDispatch16(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod16(char *self, int a) __asm__("FUN_08849f0c");
void CarBAPMethod16(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction16(CarBAPHelper16(*(int *)(self + 20)), a);
        CarBAPDispatch16(CarBAPHelper16(*(int *)(self + 20)), 0, 37);
    }
}

int CarBAPHelper17(int) __asm__("FUN_091e43c6");
int CarBAPAction17(int, unsigned char) __asm__("FUN_088482f0");
void CarBAPDispatch17(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod17(char *self, int a) __asm__("FUN_08849f88");
void CarBAPMethod17(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction17(CarBAPHelper17(*(int *)(self + 20)), a);
        CarBAPDispatch17(CarBAPHelper17(*(int *)(self + 20)), 0, 28);
    }
}

int CarBAPHelper18(int) __asm__("FUN_091e43c6");
int CarBAPAction18(int, unsigned char) __asm__("FUN_08848660");
void CarBAPDispatch18(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod18(char *self, int a) __asm__("FUN_08849fe8");
void CarBAPMethod18(char *self, int a)
{
    if (*(int *)(self + 24) == 1 && *(int *)(self + 32) == 1) {
        CarBAPAction18(CarBAPHelper18(*(int *)(self + 20)), a);
        CarBAPDispatch18(CarBAPHelper18(*(int *)(self + 20)), 0, 38);
    }
}

extern const CHBTraceInfo kCarBAPTrace19 __asm__("d_09cfeaf0");
extern const char kCarBAPMsg19[] __asm__("s_09676bd8");
void CarBAPCheck19(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper19(int) __asm__("FUN_091e447a");
int CarBAPAction19(int, int) __asm__("FUN_088689f4");
int CarBAPDispatch19(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod19(char *self, int *a) __asm__("FUN_08869490");
void CarBAPMethod19(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace19);
    CarBAPCheck19(self, 0, kCarBAPMsg19, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction19(CarBAPHelper19(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch19(CarBAPHelper19(*(int *)(self + 24)), 0, 3);
    }
}

extern const CHBTraceInfo kCarBAPTrace20 __asm__("d_09cfeae4");
extern const char kCarBAPMsg20[] __asm__("s_09676bd8");
void CarBAPCheck20(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper20(int) __asm__("FUN_091e447a");
int CarBAPAction20(int, int) __asm__("FUN_088689f4");
int CarBAPDispatch20(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod20(char *self, int *a) __asm__("FUN_08869520");
void CarBAPMethod20(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace20);
    CarBAPCheck20(self, 0, kCarBAPMsg20, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction20(CarBAPHelper20(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch20(CarBAPHelper20(*(int *)(self + 24)), 0, 3);
    }
}

extern const CHBTraceInfo kCarBAPTrace21 __asm__("d_09cfead8");
extern const char kCarBAPMsg21[] __asm__("s_09676bf0");
void CarBAPCheck21(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper21(int) __asm__("FUN_091e447a");
int CarBAPAction21(int, int) __asm__("FUN_08868aa4");
int CarBAPDispatch21(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod21(char *self, int *a) __asm__("FUN_088695b0");
void CarBAPMethod21(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace21);
    CarBAPCheck21(self, 0, kCarBAPMsg21, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction21(CarBAPHelper21(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch21(CarBAPHelper21(*(int *)(self + 24)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace22 __asm__("d_09cfeacc");
extern const char kCarBAPMsg22[] __asm__("s_09676c04");
void CarBAPCheck22(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper22(int) __asm__("FUN_091e447a");
int CarBAPAction22(int, int) __asm__("FUN_08868b54");
int CarBAPDispatch22(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod22(char *self, int *a) __asm__("FUN_08869640");
void CarBAPMethod22(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace22);
    CarBAPCheck22(self, 0, kCarBAPMsg22, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction22(CarBAPHelper22(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch22(CarBAPHelper22(*(int *)(self + 24)), 0, 7);
    }
}

extern const CHBTraceInfo kCarBAPTrace23 __asm__("d_09cfeac0");
extern const char kCarBAPMsg23[] __asm__("s_09676c1c");
void CarBAPCheck23(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper23(int) __asm__("FUN_091e447a");
int CarBAPAction23(int, int) __asm__("FUN_08868c04");
int CarBAPDispatch23(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod23(char *self, int *a) __asm__("FUN_088696d0");
void CarBAPMethod23(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace23);
    CarBAPCheck23(self, 0, kCarBAPMsg23, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction23(CarBAPHelper23(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch23(CarBAPHelper23(*(int *)(self + 24)), 0, 9);
    }
}

extern const CHBTraceInfo kCarBAPTrace24 __asm__("d_09cfeab4");
extern const char kCarBAPMsg24[] __asm__("s_09676c30");
void CarBAPCheck24(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper24(int) __asm__("FUN_091e447a");
int CarBAPAction24(int, int) __asm__("FUN_08868cb4");
int CarBAPDispatch24(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod24(char *self, int *a) __asm__("FUN_08869760");
void CarBAPMethod24(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace24);
    CarBAPCheck24(self, 0, kCarBAPMsg24, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction24(CarBAPHelper24(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch24(CarBAPHelper24(*(int *)(self + 24)), 0, 11);
    }
}

extern const CHBTraceInfo kCarBAPTrace25 __asm__("d_09cfeaa8");
extern const char kCarBAPMsg25[] __asm__("s_09676c48");
void CarBAPCheck25(char *, int, const char *, int) __asm__("FUN_0886ae7c");
int CarBAPHelper25(int) __asm__("FUN_091e447a");
int CarBAPAction25(int, int) __asm__("FUN_08868d64");
int CarBAPDispatch25(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod25(char *self, int *a) __asm__("FUN_088697f0");
void CarBAPMethod25(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace25);
    CarBAPCheck25(self, 0, kCarBAPMsg25, *(int *)(self + 28));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 28) == 1) {
        CarBAPAction25(CarBAPHelper25(*(int *)(self + 24)), (*a * 10) & 254);
        CarBAPDispatch25(CarBAPHelper25(*(int *)(self + 24)), 0, 13);
    }
}

extern const CHBTraceInfo kCarBAPTrace26 __asm__("d_09cff2a0");
extern const char kCarBAPMsg26[] __asm__("s_0967ec54");
void CarBAPCheck26(char *, int, const char *, int) __asm__("FUN_08879994");
int CarBAPHelper26(int) __asm__("FUN_091e4682");
int CarBAPAction26(char *, int) __asm__("FUN_08877378");
int CarBAPDispatch26(int, int) __asm__("FUN_08876de8");
int CarBAPSend26(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod26(char *self, int *a) __asm__("FUN_088773ec");
void CarBAPMethod26(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace26);
    CarBAPCheck26(self, 0, kCarBAPMsg26, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        int r = CarBAPHelper26(*(int *)(self + 24));
        CarBAPDispatch26(r, CarBAPAction26(self, *a));
        CarBAPSend26(CarBAPHelper26(*(int *)(self + 24)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace27 __asm__("d_09cff2ac");
extern const char kCarBAPMsg27[] __asm__("s_0967ec74");
void CarBAPCheck27(char *, int, const char *, int) __asm__("FUN_08879994");
int CarBAPHelper27(int) __asm__("FUN_091e4682");
int CarBAPAction27(char *, int) __asm__("FUN_08877378");
int CarBAPDispatch27(int, int) __asm__("FUN_08876d90");
int CarBAPSend27(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod27(char *self, int *a) __asm__("FUN_08877484");
void CarBAPMethod27(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace27);
    CarBAPCheck27(self, 0, kCarBAPMsg27, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        int r = CarBAPHelper27(*(int *)(self + 24));
        CarBAPDispatch27(r, CarBAPAction27(self, *a));
        CarBAPSend27(CarBAPHelper27(*(int *)(self + 24)), 0, 4);
    }
}

extern const CHBTraceInfo kCarBAPTrace28 __asm__("d_09cff2b8");
extern const char kCarBAPMsg28[] __asm__("s_0967ec90");
void CarBAPCheck28(char *, int, const char *, int) __asm__("FUN_08879994");
int CarBAPHelper28(int) __asm__("FUN_091e4682");
int CarBAPAction28(char *, int) __asm__("FUN_08877378");
int CarBAPDispatch28(int, int) __asm__("FUN_08876d38");
int CarBAPSend28(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod28(char *self, int *a) __asm__("FUN_0887751c");
void CarBAPMethod28(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace28);
    CarBAPCheck28(self, 0, kCarBAPMsg28, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        int r = CarBAPHelper28(*(int *)(self + 24));
        CarBAPDispatch28(r, CarBAPAction28(self, *a));
        CarBAPSend28(CarBAPHelper28(*(int *)(self + 24)), 0, 3);
    }
}

extern const CHBTraceInfo kCarBAPTrace29 __asm__("d_09cff2c4");
extern const char kCarBAPMsg29[] __asm__("s_0967ecb4");
void CarBAPCheck29(char *, int, const char *, int) __asm__("FUN_08879994");
int CarBAPHelper29(int) __asm__("FUN_091e4682");
int CarBAPAction29(char *, int) __asm__("FUN_08877378");
int CarBAPDispatch29(int, int) __asm__("FUN_08876ce0");
int CarBAPSend29(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod29(char *self, int *a) __asm__("FUN_088775b4");
void CarBAPMethod29(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace29);
    CarBAPCheck29(self, 0, kCarBAPMsg29, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        int r = CarBAPHelper29(*(int *)(self + 24));
        CarBAPDispatch29(r, CarBAPAction29(self, *a));
        CarBAPSend29(CarBAPHelper29(*(int *)(self + 24)), 0, 2);
    }
}

extern const CHBTraceInfo kCarBAPTrace30 __asm__("d_09cff2d0");
extern const char kCarBAPMsg30[] __asm__("s_0967eccc");
void CarBAPCheck30(char *, int, const char *, int) __asm__("FUN_08879994");
int CarBAPHelper30(int) __asm__("FUN_091e4682");
int CarBAPAction30(char *, int) __asm__("FUN_08877378");
int CarBAPDispatch30(int, int) __asm__("FUN_08876c88");
int CarBAPSend30(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod30(char *self, int *a) __asm__("FUN_0887764c");
void CarBAPMethod30(char *self, int *a)
{
    CHBTrace trace(&kCarBAPTrace30);
    CarBAPCheck30(self, 0, kCarBAPMsg30, *(int *)(self + 32));
    if (*(int *)(self + 20) == 1 && *(int *)(self + 32) == 1) {
        int r = CarBAPHelper30(*(int *)(self + 24));
        CarBAPDispatch30(r, CarBAPAction30(self, *a));
        CarBAPSend30(CarBAPHelper30(*(int *)(self + 24)), 0, 1);
    }
}

extern const CHBTraceInfo kCarBAPTrace31 __asm__("d_09cfee38");
extern const char kCarBAPMsg31[] __asm__("s_0967a4a0");
int CarBAPCheck31(char *) __asm__("FUN_0886ead4");
int CarBAPHelper31(int) __asm__("FUN_091e44ca");
int CarBAPAction31(int, int) __asm__("FUN_0886e8a4");
int CarBAPDispatch31(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod31(char *self, const unsigned char *x) __asm__("FUN_0886f10c");
void CarBAPMethod31(char *self, const unsigned char *x)
{
    CHBTrace trace(&kCarBAPTrace31);
    trace.info(kCarBAPMsg31, *x);
    if (*(int *)(self + 20) == 1 && CarBAPCheck31(self)) {
        CarBAPAction31(CarBAPHelper31(*(int *)(self + 24)), 1);
        CarBAPDispatch31(CarBAPHelper31(*(int *)(self + 24)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace32 __asm__("d_09cfee20");
extern const char kCarBAPMsg32[] __asm__("s_0967a5b8");
int CarBAPCheck32(char *) __asm__("FUN_0886eae8");
int CarBAPHelper32(int) __asm__("FUN_091e44f2");
int CarBAPAction32(int, int) __asm__("FUN_0886ea5c");
int CarBAPDispatch32(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod32(char *self, const unsigned char *x) __asm__("FUN_0886f24c");
void CarBAPMethod32(char *self, const unsigned char *x)
{
    CHBTrace trace(&kCarBAPTrace32);
    trace.info(kCarBAPMsg32, *x);
    if (*(int *)(self + 20) == 1 && CarBAPCheck32(self)) {
        CarBAPAction32(CarBAPHelper32(*(int *)(self + 24)), 1);
        CarBAPDispatch32(CarBAPHelper32(*(int *)(self + 24)), 0, 7);
    }
}

extern const CHBTraceInfo kCarBAPTrace33 __asm__("d_09cfee2c");
extern const char kCarBAPMsg33[] __asm__("s_0967a65c");
int CarBAPCheck33(char *) __asm__("FUN_0886ead4");
int CarBAPHelper33(int) __asm__("FUN_091e44ca");
int CarBAPAction33(int, int) __asm__("FUN_0886e8a4");
int CarBAPDispatch33(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod33(char *self, const unsigned char *x) __asm__("FUN_0886f4c4");
void CarBAPMethod33(char *self, const unsigned char *x)
{
    CHBTrace trace(&kCarBAPTrace33);
    trace.info(kCarBAPMsg33, *x);
    if (*(int *)(self + 20) == 1 && CarBAPCheck33(self)) {
        CarBAPAction33(CarBAPHelper33(*(int *)(self + 24)), 0);
        CarBAPDispatch33(CarBAPHelper33(*(int *)(self + 24)), 0, 5);
    }
}

extern const CHBTraceInfo kCarBAPTrace34 __asm__("d_09cfee14");
extern const char kCarBAPMsg34[] __asm__("s_0967a6ac");
int CarBAPCheck34(char *) __asm__("FUN_0886eae8");
int CarBAPHelper34(int) __asm__("FUN_091e44f2");
int CarBAPAction34(int, int) __asm__("FUN_0886ea5c");
int CarBAPDispatch34(int, int, int) __asm__("FUN_08c5c738");
void CarBAPMethod34(char *self, const unsigned char *x) __asm__("FUN_0886f54c");
void CarBAPMethod34(char *self, const unsigned char *x)
{
    CHBTrace trace(&kCarBAPTrace34);
    trace.info(kCarBAPMsg34, *x);
    if (*(int *)(self + 20) == 1 && CarBAPCheck34(self)) {
        CarBAPAction34(CarBAPHelper34(*(int *)(self + 24)), 0);
        CarBAPDispatch34(CarBAPHelper34(*(int *)(self + 24)), 0, 7);
    }
}

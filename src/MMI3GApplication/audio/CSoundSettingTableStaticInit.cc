/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ampFeatureValues=0x08378a34 _GLOBAL__I_ampFeatureValues=0x08378a18 _Z41__static_initialization_and_destruction_0ii=0x08378630 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CAmpFeatureValuesC1EiPKst=0x0837785c _ZN17CAmpFeatureValuesD1Ev=0x08377834 ampFeatureValues=0x09cd9250 cAmpFeatureValuesTrace=0x09cd94a8 factorySettingsTrace=0x09cd949c globalTrace=0x09cd94cc initTrace=0x09cd94c0 offsetValuesTrace=0x09cd9490 setGetTrace=0x09cd94b4 */
#include "CHBTraceInfo.h"

class CAmpFeatureValues {
public:
    CAmpFeatureValues(int feature, const short *values, unsigned short count);
    ~CAmpFeatureValues();

private:
    int m_feature;
    short *m_values;
    const short *m_defaults;
    unsigned short m_count;
};

extern const short defaults0[] __asm__("d_094a4424");
extern const short defaults1[] __asm__("d_094a440a");
extern const short defaults2[] __asm__("d_094a43f0");
extern const short defaults3[] __asm__("d_094a4354");
extern const short defaults4[] __asm__("d_094a42b8");
extern const short defaults5[] __asm__("d_094a4202");
extern const short defaults6[] __asm__("d_094a4166");
extern const short defaults7[] __asm__("d_094a40b0");
extern const short defaults8[] __asm__("d_094a3ffa");
extern const short defaults9[] __asm__("d_094a3fe0");
extern const short defaults10[] __asm__("d_094a3f5e");
extern const short defaults11[] __asm__("d_094a3f44");
extern const short defaults12[] __asm__("d_094a3f2a");
extern const short defaults13[] __asm__("d_094a3c86");
extern const short defaults14[] __asm__("d_094a3c04");
extern const short defaults15[] __asm__("d_094a3bd0");
extern const short defaults16[] __asm__("d_094a3b9c");
extern const short defaults17[] __asm__("d_094a3b68");
extern const short defaults18[] __asm__("d_094a3b34");
extern const short defaults19[] __asm__("d_094a3b1a");
extern const short defaults20[] __asm__("d_094a3ae6");
extern const short defaults21[] __asm__("d_094a3a4a");
extern const short defaults22[] __asm__("d_094a39ae");
extern const short defaults23[] __asm__("d_094a3994");
extern const short defaults24[] __asm__("d_094a38f8");
extern const short defaults25[] __asm__("d_094a385c");
extern const short defaults26[] __asm__("d_094a3842");
extern const short defaults27[] __asm__("d_094a3828");
extern const short defaults28[] __asm__("d_094a380e");
extern const short defaults29[] __asm__("d_094a37f4");
extern const short defaults30[] __asm__("d_094a37da");
extern const short defaults31[] __asm__("d_094a3758");
extern const short defaults32[] __asm__("d_094a36d6");
extern const short defaults33[] __asm__("d_094a3688");
extern const short defaults34[] __asm__("d_094a363a");
extern const short defaults35[] __asm__("d_094a3584");

extern const char globalTraceName[] __asm__("s_094a4d10");
extern const char initTraceName[] __asm__("s_094a4d48");
extern const char setGetTraceName[] __asm__("s_094a4d80");
extern const char cAmpFeatureValuesTraceName[] __asm__("s_094a4db8");
extern const char factorySettingsTraceName[] __asm__("s_094a4dfc");
extern const char offsetValuesTraceName[] __asm__("s_094a4e40");

CAmpFeatureValues ampFeatureValues[] = {
    CAmpFeatureValues(0, defaults0, 14),
    CAmpFeatureValues(1, defaults1, 1),
    CAmpFeatureValues(2, defaults2, 1),
    CAmpFeatureValues(3, defaults3, 6),
    CAmpFeatureValues(4, defaults4, 6),
    CAmpFeatureValues(5, defaults5, 7),
    CAmpFeatureValues(6, defaults6, 6),
    CAmpFeatureValues(7, defaults7, 7),
    CAmpFeatureValues(8, defaults8, 7),
    CAmpFeatureValues(9, defaults9, 1),
    CAmpFeatureValues(10, defaults10, 5),
    CAmpFeatureValues(11, defaults11, 1),
    CAmpFeatureValues(12, defaults12, 1),
    CAmpFeatureValues(13, defaults13, 26),
    CAmpFeatureValues(14, defaults14, 5),
    CAmpFeatureValues(15, defaults15, 2),
    CAmpFeatureValues(16, defaults16, 2),
    CAmpFeatureValues(17, defaults17, 2),
    CAmpFeatureValues(18, defaults18, 2),
    CAmpFeatureValues(19, defaults19, 1),
    CAmpFeatureValues(20, defaults20, 2),
    CAmpFeatureValues(21, defaults21, 6),
    CAmpFeatureValues(22, defaults22, 6),
    CAmpFeatureValues(23, defaults23, 1),
    CAmpFeatureValues(24, defaults24, 6),
    CAmpFeatureValues(25, defaults25, 6),
    CAmpFeatureValues(26, defaults26, 1),
    CAmpFeatureValues(27, defaults27, 1),
    CAmpFeatureValues(28, defaults28, 1),
    CAmpFeatureValues(29, defaults29, 1),
    CAmpFeatureValues(30, defaults30, 1),
    CAmpFeatureValues(31, defaults31, 5),
    CAmpFeatureValues(32, defaults32, 5),
    CAmpFeatureValues(33, defaults33, 3),
    CAmpFeatureValues(34, defaults34, 3),
    CAmpFeatureValues(35, defaults35, 7),
};
CHBTraceInfo globalTrace(globalTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo setGetTrace(setGetTraceName);
CHBTraceInfo cAmpFeatureValuesTrace(cAmpFeatureValuesTraceName);
CHBTraceInfo factorySettingsTrace(factorySettingsTraceName);
CHBTraceInfo offsetValuesTrace(offsetValuesTraceName);

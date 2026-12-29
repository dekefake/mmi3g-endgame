/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern const char kCarEnumLabel_0_0[] __asm__("s_0966f240");
extern const char kCarEnumLabel_0_1[] __asm__("s_0966f248");
extern const char kCarEnumLabel_0_2[] __asm__("s_0966f258");
extern const char kCarEnumLabel_0_3[] __asm__("s_0966f268");
extern const char *kCarEnumDefault_0 __asm__("d_09a3bb10");
extern const char kCarEnumLabel_1_0[] __asm__("s_09671bb8");
extern const char kCarEnumLabel_1_1[] __asm__("s_09671bc0");
extern const char kCarEnumLabel_1_2[] __asm__("s_09671bc8");
extern const char kCarEnumLabel_1_3[] __asm__("s_09671bd0");
extern const char *kCarEnumDefault_1 __asm__("d_09a3bb14");
extern const char kCarEnumLabel_2_0[] __asm__("s_09671bd8");
extern const char kCarEnumLabel_2_2[] __asm__("s_09671be0");
extern const char kCarEnumLabel_2_3[] __asm__("s_09671be8");
extern const char kCarEnumLabel_3_0[] __asm__("s_09674a00");
extern const char kCarEnumLabel_3_1[] __asm__("s_09674a0c");
extern const char kCarEnumLabel_3_2[] __asm__("s_09674a1c");
extern const char kCarEnumLabel_3_3[] __asm__("s_09674a38");
extern const char *kCarEnumDefault_2 __asm__("d_09a3bb34");
extern const char kCarEnumLabel_4_0[] __asm__("s_09674a60");
extern const char kCarEnumLabel_4_1[] __asm__("s_09674a68");
extern const char kCarEnumLabel_4_2[] __asm__("s_09674a70");
extern const char kCarEnumLabel_4_3[] __asm__("s_09674a78");
extern const char kCarEnumLabel_5_0[] __asm__("s_09674b7c");
extern const char kCarEnumLabel_5_1[] __asm__("s_09674b8c");
extern const char kCarEnumLabel_5_2[] __asm__("s_09674b9c");
extern const char kCarEnumLabel_5_3[] __asm__("s_09674ba8");
extern const char kCarEnumLabel_6_0[] __asm__("s_0967c2ec");
extern const char kCarEnumLabel_6_1[] __asm__("s_0967c2f4");
extern const char kCarEnumLabel_6_2[] __asm__("s_0967c2f8");
extern const char kCarEnumLabel_6_3[] __asm__("s_0967c2fc");
extern const char *kCarEnumDefault_3 __asm__("d_09a3bb6c");
extern const char kCarEnumLabel_7_3[] __asm__("s_0967c308");

const char *comfortSeatFunctionToString(unsigned value) __asm__("FUN_08857648");
const char *comfortSeatFunctionToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_0_0;
    case 1:
        return kCarEnumLabel_0_1;
    case 2:
        return kCarEnumLabel_0_2;
    case 3:
        return kCarEnumLabel_0_3;
    }
    return kCarEnumDefault_0;
}

const char *driverAssistVolumeToString(unsigned value) __asm__("FUN_0885c3d4");
const char *driverAssistVolumeToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_1_0;
    case 1:
        return kCarEnumLabel_1_1;
    case 2:
        return kCarEnumLabel_1_2;
    case 3:
        return kCarEnumLabel_1_3;
    }
    return kCarEnumDefault_1;
}

const char *driverAssistGapToString(unsigned value) __asm__("FUN_0885c424");
const char *driverAssistGapToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_2_0;
    case 1:
        return kCarEnumLabel_1_2;
    case 2:
        return kCarEnumLabel_2_2;
    case 3:
        return kCarEnumLabel_2_3;
    }
    return kCarEnumDefault_1;
}

const char *serviceCalculationStateToString(unsigned value) __asm__("FUN_08864e90");
const char *serviceCalculationStateToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_3_0;
    case 1:
        return kCarEnumLabel_3_1;
    case 2:
        return kCarEnumLabel_3_2;
    case 3:
        return kCarEnumLabel_3_3;
    }
    return kCarEnumDefault_2;
}

const char *clockSourceToString(unsigned value) __asm__("FUN_08864f0c");
const char *clockSourceToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_4_0;
    case 1:
        return kCarEnumLabel_4_1;
    case 2:
        return kCarEnumLabel_4_2;
    case 3:
        return kCarEnumLabel_4_3;
    }
    return kCarEnumDefault_2;
}

const char *consumptionUnitToString(unsigned value) __asm__("FUN_0886518c");
const char *consumptionUnitToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_5_0;
    case 1:
        return kCarEnumLabel_5_1;
    case 2:
        return kCarEnumLabel_5_2;
    case 3:
        return kCarEnumLabel_5_3;
    }
    return kCarEnumDefault_2;
}

const char *parkingViewModeToString(unsigned value) __asm__("FUN_08872114");
const char *parkingViewModeToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_6_0;
    case 1:
        return kCarEnumLabel_6_1;
    case 2:
        return kCarEnumLabel_6_2;
    case 3:
        return kCarEnumLabel_6_3;
    }
    return kCarEnumDefault_3;
}

const char *parkingDefaultViewToString(unsigned value) __asm__("FUN_08872164");
const char *parkingDefaultViewToString(unsigned value)
{
    switch (value) {
    case 0:
        return kCarEnumLabel_6_0;
    case 1:
        return kCarEnumLabel_6_1;
    case 2:
        return kCarEnumLabel_6_2;
    case 3:
        return kCarEnumLabel_7_3;
    }
    return kCarEnumDefault_3;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"
extern const char kSwdlUpdateState_0[] __asm__("s_095aaeb0");
extern const char kSwdlUpdateState_1[] __asm__("s_095aaebc");
extern const char kSwdlUpdateState_2[] __asm__("s_095aaec4");
extern const char kSwdlUpdateState_3[] __asm__("s_095aaed0");
extern const char kSwdlUpdateState_4[] __asm__("s_095aaedc");
extern const char kSwdlUpdateState_5[] __asm__("s_095aaee4");
CHBString swdlUpdateStateToString(int, int k) __asm__("FUN_0862dec0");
CHBString swdlUpdateStateToString(int, int k)
{
    if (k == 0)
        return CHBString(kSwdlUpdateState_0);
    if (k == 1)
        return CHBString(kSwdlUpdateState_1);
    if (k == 2)
        return CHBString(kSwdlUpdateState_2);
    if (k == 3)
        return CHBString(kSwdlUpdateState_3);
    if (k == 4)
        return CHBString(kSwdlUpdateState_4);
    CHBString t;
    t.format(kSwdlUpdateState_5, k);
    return t;
}
extern const char kSwdlMediumType_0[] __asm__("s_095abb6c");
extern const char kSwdlMediumType_1[] __asm__("s_095abb80");
extern const char kSwdlMediumType_2[] __asm__("s_095abb84");
extern const char kSwdlMediumType_3[] __asm__("s_095abb94");
extern const char kSwdlMediumType_4[] __asm__("s_095abb98");
extern const char kSwdlMediumType_5[] __asm__("s_095abba0");
extern const char kSwdlMediumType_6[] __asm__("s_095abba8");
extern const char kSwdlMediumType_7[] __asm__("s_095abbb0");
extern const char kSwdlMediumType_8[] __asm__("s_095abbb4");
CHBString swdlMediumTypeToString(int, int k) __asm__("FUN_0862f79c");
CHBString swdlMediumTypeToString(int, int k)
{
    if (k == 0)
        return CHBString(kSwdlMediumType_0);
    if (k == 1)
        return CHBString(kSwdlMediumType_1);
    if (k == 2)
        return CHBString(kSwdlMediumType_2);
    if (k == 3)
        return CHBString(kSwdlMediumType_3);
    if (k == 4)
        return CHBString(kSwdlMediumType_4);
    if (k == 5)
        return CHBString(kSwdlMediumType_5);
    if (k == 6)
        return CHBString(kSwdlMediumType_6);
    if (k == 7)
        return CHBString(kSwdlMediumType_7);
    CHBString t;
    t.format(kSwdlMediumType_8, k);
    return t;
}
extern const char kSwdlConsistencyResult_0[] __asm__("s_095abb6c");
extern const char kSwdlConsistencyResult_1[] __asm__("s_095abd18");
extern const char kSwdlConsistencyResult_2[] __asm__("s_095abd28");
extern const char kSwdlConsistencyResult_3[] __asm__("s_095abd44");
extern const char kSwdlConsistencyResult_4[] __asm__("s_095abd5c");
extern const char kSwdlConsistencyResult_5[] __asm__("s_095abd78");
extern const char kSwdlConsistencyResult_6[] __asm__("s_095abd90");
extern const char kSwdlConsistencyResult_7[] __asm__("s_095abda8");
CHBString swdlConsistencyResultToString(int, int k) __asm__("FUN_0862fb50");
CHBString swdlConsistencyResultToString(int, int k)
{
    if (k == 0)
        return CHBString(kSwdlConsistencyResult_0);
    if (k == 1)
        return CHBString(kSwdlConsistencyResult_1);
    if (k == 2)
        return CHBString(kSwdlConsistencyResult_2);
    if (k == 3)
        return CHBString(kSwdlConsistencyResult_3);
    if (k == 4)
        return CHBString(kSwdlConsistencyResult_4);
    if (k == 5)
        return CHBString(kSwdlConsistencyResult_5);
    if (k == 6)
        return CHBString(kSwdlConsistencyResult_6);
    CHBString t;
    t.format(kSwdlConsistencyResult_7, k);
    return t;
}
extern const char kSwdlDeviceStatus_0[] __asm__("s_095ad33c");
extern const char kSwdlDeviceStatus_1[] __asm__("s_095ad604");
extern const char kSwdlDeviceStatus_2[] __asm__("s_095ad614");
extern const char kSwdlDeviceStatus_3[] __asm__("s_095ad624");
extern const char kSwdlDeviceStatus_4[] __asm__("s_095ad634");
extern const char kSwdlDeviceStatus_5[] __asm__("s_095ad640");
extern const char kSwdlDeviceStatus_6[] __asm__("s_095ad650");
extern const char kSwdlDeviceStatus_7[] __asm__("s_095ad664");
extern const char kSwdlDeviceStatus_8[] __asm__("s_095ad678");
CHBString swdlDeviceStatusToString(int, int k) __asm__("FUN_08632d48");
CHBString swdlDeviceStatusToString(int, int k)
{
    if (k == 0)
        return CHBString(kSwdlDeviceStatus_0);
    if (k == 1)
        return CHBString(kSwdlDeviceStatus_1);
    if (k == 2)
        return CHBString(kSwdlDeviceStatus_2);
    if (k == 3)
        return CHBString(kSwdlDeviceStatus_3);
    if (k == 4)
        return CHBString(kSwdlDeviceStatus_4);
    if (k == 5)
        return CHBString(kSwdlDeviceStatus_5);
    if (k == 6)
        return CHBString(kSwdlDeviceStatus_6);
    if (k == 7)
        return CHBString(kSwdlDeviceStatus_7);
    CHBString t;
    t.format(kSwdlDeviceStatus_8, k);
    return t;
}
extern const char kSwdlMediaSource_0[] __asm__("s_095adda4");
extern const char kSwdlMediaSource_1[] __asm__("s_095addb0");
extern const char kSwdlMediaSource_2[] __asm__("s_095addb4");
extern const char kSwdlMediaSource_3[] __asm__("s_095addc0");
extern const char kSwdlMediaSource_4[] __asm__("s_095addc4");
CHBString swdlMediaSourceToString(int, int *a) __asm__("FUN_08633d6c");
CHBString swdlMediaSourceToString(int, int *a)
{
    switch (*a) {
    case 0:
        return CHBString(kSwdlMediaSource_0);
    case 1:
        return CHBString(kSwdlMediaSource_1);
    case 2:
        return CHBString(kSwdlMediaSource_2);
    case 3:
        return CHBString(kSwdlMediaSource_3);
    default: {
        CHBString t;
        t.format(kSwdlMediaSource_4, *a);
        return t;
    }
    }
}

extern const char kSwdlInstallResult_0[] __asm__("s_095abb6c");
extern const char kSwdlInstallResult_1[] __asm__("s_095abbcc");
extern const char kSwdlInstallResult_2[] __asm__("s_095abbd0");
extern const char kSwdlInstallResult_3[] __asm__("s_095abbe4");
extern const char kSwdlInstallResult_4[] __asm__("s_095abbf0");
extern const char kSwdlInstallResult_5[] __asm__("s_095abbfc");
extern const char kSwdlInstallResult_6[] __asm__("s_095abc0c");
extern const char kSwdlInstallResult_7[] __asm__("s_095abc18");
extern const char kSwdlInstallResult_8[] __asm__("s_095abc28");
extern const char kSwdlInstallResult_9[] __asm__("s_095abc44");
extern const char kSwdlInstallResult_10[] __asm__("s_095abc54");
extern const char kSwdlInstallResult_11[] __asm__("s_095abc68");
CHBString swdlInstallResultToString(int, int k) __asm__("FUN_0862f88c");
CHBString swdlInstallResultToString(int, int k)
{
    if (k == 0)
        return CHBString(kSwdlInstallResult_0);
    if (k == 1)
        return CHBString(kSwdlInstallResult_1);
    if (k == 2)
        return CHBString(kSwdlInstallResult_2);
    if (k == 3)
        return CHBString(kSwdlInstallResult_3);
    if (k == 4)
        return CHBString(kSwdlInstallResult_4);
    if (k == 5)
        return CHBString(kSwdlInstallResult_5);
    if (k == 6)
        return CHBString(kSwdlInstallResult_6);
    if (k == 7)
        return CHBString(kSwdlInstallResult_7);
    if (k == 8)
        return CHBString(kSwdlInstallResult_8);
    if (k == 9)
        return CHBString(kSwdlInstallResult_9);
    if (k == 10)
        return CHBString(kSwdlInstallResult_10);
    CHBString t;
    t.format(kSwdlInstallResult_11, k);
    return t;
}

/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_metricRanges=0x08d214c4 _GLOBAL__I_metricRanges=0x08d214a8 _Z41__static_initialization_and_destruction_0ii=0x08d21210 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 distanceUnits=0x09d0ce60 footRanges=0x09d0ce90 metricRanges=0x09d0cf6c yardRanges=0x09d0cef4 */
#include "CHBString.h"
#include "CGMapDistanceRange.h"

extern const char noUnit[] __asm__("s_0983272c");
extern const char metres[] __asm__("s_09832744");
extern const char kilometres[] __asm__("s_09832748");
extern const char feet[] __asm__("s_0983274c");
extern const char yards[] __asm__("s_09832750");
extern const char miles[] __asm__("s_09832754");

CGMapDistanceRange metricRanges[] = {
    CGMapDistanceRange(0, 10, 1000, 0, 1),
    CGMapDistanceRange(100, 50, 1000, 0, 1),
    CGMapDistanceRange(300, 100, 1000, 0, 1),
    CGMapDistanceRange(950, 1, 1000, 1, 2),
    CGMapDistanceRange(9950, 1, 1000, 0, 2),
    CGMapDistanceRange(CGMapDistanceRange::Unlimited, 0, 1000, 0, 0),
};
CGMapDistanceRange yardRanges[] = {
    CGMapDistanceRange(0, 10, 1760, 0, 4),
    CGMapDistanceRange(100, 50, 1760, 0, 4),
    CGMapDistanceRange(290, 100, 1760, 0, 4),
    CGMapDistanceRange(890, 1000, 1760, 1, 5),
    CGMapDistanceRange(1760, 1000, 1760, 0, 5),
    CGMapDistanceRange(CGMapDistanceRange::Unlimited, 1, 0, 0, 0),
};
CGMapDistanceRange footRanges[] = {
    CGMapDistanceRange(0, 10, 5280, 0, 3),
    CGMapDistanceRange(300, 100, 5280, 0, 3),
    CGMapDistanceRange(900, 1000, 5280, 1, 5),
    CGMapDistanceRange(5280, 1, 5280, 0, 5),
    CGMapDistanceRange(CGMapDistanceRange::Unlimited, 1, 5280, 0, 0),
};
CGMapDistanceUnit distanceUnits[] = {
    CGMapDistanceUnit(0, noUnit),
    CGMapDistanceUnit(1, metres),
    CGMapDistanceUnit(2, kilometres),
    CGMapDistanceUnit(3, feet),
    CGMapDistanceUnit(4, yards),
    CGMapDistanceUnit(5, miles),
};

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapDistanceRange.h"

inline void *operator new(unsigned, void *memory) { return memory; }

extern CGMapDistanceRange yardRanges[] __asm__("d_09d0cef4");
extern CGMapDistanceRange footRanges[] __asm__("d_09d0ce90");
extern CGMapDistanceRange metricRanges[] __asm__("d_09d0cf6c");
extern CGMapDistanceUnit distanceUnits[] __asm__("d_09d0ce60");
extern const char noUnit[] __asm__("s_0983272c");
extern const char metres[] __asm__("s_09832744");
extern const char kilometres[] __asm__("s_09832748");
extern const char feet[] __asm__("s_0983274c");
extern const char yards[] __asm__("s_09832750");
extern const char miles[] __asm__("s_09832754");

void initializeDistanceTables(int initialize, int priority) __asm__("FUN_08d21210");

void initializeDistanceTables(int initialize, int priority)
{
    if (int isDue = priority == 0xffff && initialize == 1) {
        CGMapDistanceRange *base = metricRanges;
        CGMapDistanceRange *entry = base;
        int remaining = 5;
        entry->set(0, 10, 1000, 0, 1);
        ++entry;
        --remaining;
        entry->set(100, 50, 1000, 0, 1);
        ++entry;
        --remaining;
        entry->set(300, 100, 1000, 0, 1);
        ++entry;
        --remaining;
        entry->set(950, 1, 1000, 1, 2);
        ++entry;
        --remaining;
        entry->set(9950, 1, 1000, 0, 2);
        ++entry;
        --remaining;
        entry->set(CGMapDistanceRange::Unlimited, 0, 1000, 0, 0);
        ++entry;
        --remaining;
    }
    if (int isDue = priority == 0xffff && initialize == 1) {
        CGMapDistanceRange *base = yardRanges;
        CGMapDistanceRange *entry = base;
        int remaining = 5;
        entry->set(0, 10, 1760, 0, 4);
        ++entry;
        --remaining;
        entry->set(100, 50, 1760, 0, 4);
        ++entry;
        --remaining;
        entry->set(290, 100, 1760, 0, 4);
        ++entry;
        --remaining;
        entry->set(890, 1000, 1760, 1, 5);
        ++entry;
        --remaining;
        entry->set(1760, 1000, 1760, 0, 5);
        ++entry;
        --remaining;
        entry->set(CGMapDistanceRange::Unlimited, 1, 0, 0, 0);
        ++entry;
        --remaining;
    }
    if (int isDue = priority == 0xffff && initialize == 1) {
        CGMapDistanceRange *base = footRanges;
        CGMapDistanceRange *entry = base;
        int remaining = 4;
        entry->set(0, 10, 5280, 0, 3);
        ++entry;
        --remaining;
        entry->set(300, 100, 5280, 0, 3);
        ++entry;
        --remaining;
        entry->set(900, 1000, 5280, 1, 5);
        ++entry;
        --remaining;
        entry->set(5280, 1, 5280, 0, 5);
        ++entry;
        --remaining;
        entry->set(CGMapDistanceRange::Unlimited, 1, 5280, 0, 0);
        ++entry;
        --remaining;
    }
    if (int isDue = priority == 0xffff && initialize == 1) {
        CGMapDistanceUnit *base = distanceUnits;
        CGMapDistanceUnit *entry = base;
        int remaining = 5;
        new (entry) CGMapDistanceUnit(0, noUnit);
        ++entry;
        --remaining;
        new (entry) CGMapDistanceUnit(1, metres);
        ++entry;
        --remaining;
        new (entry) CGMapDistanceUnit(2, kilometres);
        ++entry;
        --remaining;
        new (entry) CGMapDistanceUnit(3, feet);
        ++entry;
        --remaining;
        new (entry) CGMapDistanceUnit(4, yards);
        ++entry;
        --remaining;
        new (entry) CGMapDistanceUnit(5, miles);
        ++entry;
        --remaining;
    }
    if (int isDue = priority == 0xffff && initialize == 0) {
        CGMapDistanceUnit *unit = distanceUnits + 6;
        for (;;) {
            if (unit == distanceUnits)
                break;
            --unit;
            unit->~CGMapDistanceUnit();
        }
    }
} 

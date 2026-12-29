/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SClockDateC1ERKS_=0x09154a14 */

class SClockDate {
public:
    SClockDate(const SClockDate &other);
    SClockDate &operator=(const SClockDate &o) __asm__("FUN_091549e8");
};

SClockDate::SClockDate(const SClockDate &other)
{
    operator=(other);
}

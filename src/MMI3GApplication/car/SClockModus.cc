/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SClockModusC1ERKS_=0x09154b9c */

class CarKombiStubValueE {
public:
    CarKombiStubValueE &operator=(const CarKombiStubValueE &other) __asm__("FUN_09154b6c");
};

class SClockModus : public CarKombiStubValueE {
public:
    SClockModus(const SClockModus &other);
};

SClockModus::SClockModus(const SClockModus &other)
{
    CarKombiStubValueE::operator=(other);
}

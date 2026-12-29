/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SPairValueC1ERKS_=0x0914467c */

class CarClimateStubValueH {
public:
    CarClimateStubValueH &operator=(const CarClimateStubValueH &other) __asm__("FUN_09144654");
};

class SPairValue : public CarClimateStubValueH {
public:
    SPairValue(const SPairValue &other);
};

SPairValue::SPairValue(const SPairValue &other)
{
    CarClimateStubValueH::operator=(other);
}

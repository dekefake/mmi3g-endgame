/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17ExtLightAvailableC1ERKS_=0x09159d6c */

class CarLightStubValueA {
public:
    CarLightStubValueA &operator=(const CarLightStubValueA &other) __asm__("FUN_09159d40");
};

class ExtLightAvailable : public CarLightStubValueA {
public:
    ExtLightAvailable(const ExtLightAvailable &other);
};

ExtLightAvailable::ExtLightAvailable(const ExtLightAvailable &other)
{
    CarLightStubValueA::operator=(other);
}

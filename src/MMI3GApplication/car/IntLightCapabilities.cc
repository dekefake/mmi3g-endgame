/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20IntLightCapabilitiesC1ERKS_=0x09159e30 */

class CarLightStubValueB {
public:
    CarLightStubValueB &operator=(const CarLightStubValueB &other) __asm__("FUN_09159dfc");
};

class IntLightCapabilities : public CarLightStubValueB {
public:
    IntLightCapabilities(const IntLightCapabilities &other);
};

IntLightCapabilities::IntLightCapabilities(const IntLightCapabilities &other)
{
    CarLightStubValueB::operator=(other);
}

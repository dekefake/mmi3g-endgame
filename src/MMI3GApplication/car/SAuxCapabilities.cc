/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SAuxCapabilitiesC1ERKS_=0x091445c0 */

class CarClimateStubValueE {
public:
    CarClimateStubValueE &operator=(const CarClimateStubValueE &other) __asm__("FUN_0914458e");
};

class SAuxCapabilities : public CarClimateStubValueE {
public:
    SAuxCapabilities(const SAuxCapabilities &other);
};

SAuxCapabilities::SAuxCapabilities(const SAuxCapabilities &other)
{
    CarClimateStubValueE::operator=(other);
}

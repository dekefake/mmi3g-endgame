/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17SSeatCapabilitiesC1ERKS_=0x09144720 */

class CarClimateStubValueD {
public:
    CarClimateStubValueD &operator=(const CarClimateStubValueD &other) __asm__("FUN_091446fa");
};

class SSeatCapabilities : public CarClimateStubValueD {
public:
    SSeatCapabilities(const SSeatCapabilities &other);
};

SSeatCapabilities::SSeatCapabilities(const SSeatCapabilities &other)
{
    CarClimateStubValueD::operator=(other);
}

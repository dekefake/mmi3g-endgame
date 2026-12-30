/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21SSettingsCapabilitiesC1ERKS_=0x09155030 */

class CarKombiStubValueJ {
public:
    CarKombiStubValueJ &operator=(const CarKombiStubValueJ &other) __asm__("FUN_09154fea");
};

class SSettingsCapabilities : public CarKombiStubValueJ {
public:
    SSettingsCapabilities(const SSettingsCapabilities &other);
};

SSettingsCapabilities::SSettingsCapabilities(const SSettingsCapabilities &other)
{
    CarKombiStubValueJ::operator=(other);
}

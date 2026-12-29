/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */


class SNavProxyEntry {
public:
    SNavProxyEntry &assignGuidance(const SNavProxyEntry &other) __asm__("FUN_081cfbb4");
};

class SManeuverDistance : public SNavProxyEntry {
public:
    SNavProxyEntry &assignGuidance(const SNavProxyEntry &other) __asm__("FUN_081cfbdc");
};

SNavProxyEntry &SManeuverDistance::assignGuidance(const SNavProxyEntry &other)
{
    return SNavProxyEntry::assignGuidance(other);
}

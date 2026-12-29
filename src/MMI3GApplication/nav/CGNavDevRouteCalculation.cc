/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevRouteCalculation {
public:
    int value() const __asm__("FUN_08d93da4");
};

int CGNavDevRouteCalculation::value() const
{
    return 100;
}

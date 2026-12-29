/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRouteManeuver {
public:
    SRouteManeuver *self() __asm__("FUN_082a4190");
};

SRouteManeuver *SRouteManeuver::self()
{
    return this;
}

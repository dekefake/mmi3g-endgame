/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteFromICB {
public:
    void readRing() __asm__("FUN_081ebea0");
    void readRingSpeicher() __asm__("FUN_081ebf90");
};

void CNavRouteFromICB::readRingSpeicher()
{
    readRing();
}

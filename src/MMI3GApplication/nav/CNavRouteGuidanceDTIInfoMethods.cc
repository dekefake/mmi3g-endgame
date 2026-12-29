/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteGuidanceDTIInfo {
public:
    void readRing() __asm__("FUN_081f0180");
    void readRingSpeicher() __asm__("FUN_081f02ec");
};

void CNavRouteGuidanceDTIInfo::readRingSpeicher()
{
    readRing();
}

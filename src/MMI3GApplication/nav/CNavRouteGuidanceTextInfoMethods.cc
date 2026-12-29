/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteGuidanceTextInfo {
public:
    void readRing() __asm__("FUN_081efb18");
    void readRingSpeicher() __asm__("FUN_081efcd8");
};

void CNavRouteGuidanceTextInfo::readRingSpeicher()
{
    readRing();
}

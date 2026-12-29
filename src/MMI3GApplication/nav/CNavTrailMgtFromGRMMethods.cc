/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTrailMgtFromGRM {
public:
    void readRing() __asm__("FUN_081f5268");
    void readRingSpeicher() __asm__("FUN_081f53bc");
};

void CNavTrailMgtFromGRM::readRingSpeicher()
{
    readRing();
}

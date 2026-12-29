/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavPositioningFromGRM {
public:
    void readRing() __asm__("FUN_081e8794");
    void readRingSpeicher() __asm__("FUN_081e88a4");
};

void CNavPositioningFromGRM::readRingSpeicher()
{
    readRing();
}

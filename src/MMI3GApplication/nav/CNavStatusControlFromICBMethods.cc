/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatusControlFromICB {
public:
    void readRing() __asm__("FUN_081f36c0");
    void readRingSpeicher() __asm__("FUN_081f3770");
};

void CNavStatusControlFromICB::readRingSpeicher()
{
    readRing();
}

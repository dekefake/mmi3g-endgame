/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWPNavigationFromMMI {
public:
    void readRing() __asm__("FUN_081f8560");
    void readRingSpeicher() __asm__("FUN_081f8688");
};

void CWPNavigationFromMMI::readRingSpeicher()
{
    readRing();
}

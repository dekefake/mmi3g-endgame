/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCNavMapRouteDisplayImpl {
public:
    void readRing() __asm__("FUN_081e5fec");
    void readRingSpeicher() __asm__("FUN_081e60c0");
};

void CSNCNavMapRouteDisplayImpl::readRingSpeicher()
{
    readRing();
}

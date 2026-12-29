/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteGRMQueue {
public:
    void readRing() __asm__("FUN_081eb590");
    void readRingSpeicher() __asm__("FUN_081eb6f4");
};

void CNavRouteGRMQueue::readRingSpeicher()
{
    readRing();
}

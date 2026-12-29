/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRemainingWay {
public:
    void show() __asm__("FUN_082b0624");
};

void publishGuidanceWay(CRemainingWay *way, int hasDestination) __asm__("FUN_082b044c");

void CRemainingWay::show()
{
    publishGuidanceWay(this, 0);
}

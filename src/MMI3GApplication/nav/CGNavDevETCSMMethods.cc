/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevETCSM {
public:
    void processRequestQueue() __asm__("FUN_08d9e2b0");
    void base24Slot2() __asm__("FUN_08d9e41c");
};

void CGNavDevETCSM::base24Slot2()
{
    processRequestQueue();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBHeapSemaphore {
public:
    void destroy() __asm__("FUN_08080488");
};

class CSwdlSignal : public CHBHeapSemaphore {
public:
    void forward() __asm__("FUN_08c83c1c");
};

void CSwdlSignal::forward()
{
    destroy();
}

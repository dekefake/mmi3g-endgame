/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapPerformanceCheck {
public:
    void clear() __asm__("FUN_0935b584");
};

class CGMapTestTimers : public CGMapPerformanceCheck {
public:
    void forward() __asm__("FUN_0935b5d4");
};

void CGMapTestTimers::forward()
{
    clear();
}

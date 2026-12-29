/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGErrorMemoryCtrlClientBase {
public:
    void notify1() __asm__("FUN_0902b7e8");
    void notify2() __asm__("FUN_0902b7fc");
};

int hbNotSupported() __asm__("FUN_08070064");

void CSGErrorMemoryCtrlClientBase::notify1()
{
    hbNotSupported();
}

void CSGErrorMemoryCtrlClientBase::notify2()
{
    hbNotSupported();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGErrorMemoryAppClientBase {
public:
    void notify1() __asm__("FUN_09029dbc");
    void notify2() __asm__("FUN_09029dd0");
};

int hbNotSupported() __asm__("FUN_08070064");

void CSGErrorMemoryAppClientBase::notify1()
{
    hbNotSupported();
}

void CSGErrorMemoryAppClientBase::notify2()
{
    hbNotSupported();
}

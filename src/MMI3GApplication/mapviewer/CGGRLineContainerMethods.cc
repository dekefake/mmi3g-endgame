/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRLineContainer {
public:
    void vf14() __asm__("FUN_09320f60");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char lineContainerSource[] __asm__("d_09a0e110");

void CGGRLineContainer::vf14()
{
    hbAssertFailed(202, lineContainerSource);
}

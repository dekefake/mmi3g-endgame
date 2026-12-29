/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCNavLocationInputImpl {
public:
    void readRing() __asm__("FUN_081e3cdc");
    void vf3c() __asm__("FUN_081e40f0");
};

void CSNCNavLocationInputImpl::vf3c()
{
    readRing();
}

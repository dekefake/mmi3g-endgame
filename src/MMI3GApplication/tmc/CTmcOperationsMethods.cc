/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcSegment;

class CTmcSegment {
public:
    int tmcAlign() __asm__("FUN_08261b50");
};

int tmcDataSize() __asm__("FUN_0825005c");
int tmcMemoryLimit() __asm__("FUN_08258cc0");
int tmcDriverDataSize() __asm__("FUN_0826067c");
unsigned tmcAlign(unsigned) __asm__("FUN_0826198c");

int CTmcSegment::tmcAlign()
{
    return ::tmcAlign(12) + ::tmcAlign(tmcDataSize()) + ::tmcAlign(tmcDriverDataSize()) + ::tmcAlign(tmcMemoryLimit());
}

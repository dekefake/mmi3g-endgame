/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcTexts {
public:
    unsigned count() const __asm__("FUN_0820536c");
};

unsigned CTmcTexts::count() const
{
    return 8;
}

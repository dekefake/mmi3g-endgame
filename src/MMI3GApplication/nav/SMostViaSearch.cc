/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMostViaSearch {
public:
    int value() const __asm__("FUN_08eb3adc");
};

int SMostViaSearch::value() const
{
    return 0;
}

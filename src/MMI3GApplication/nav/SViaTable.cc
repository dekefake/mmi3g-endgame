/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SViaTable {
public:
    int value() const __asm__("FUN_08ed08bc");
    int value_5() const __asm__("FUN_08ed0934");
    int value_4() const __asm__("FUN_08ed089c");
};

int SViaTable::value() const
{
    return 0;
}

int SViaTable::value_5() const
{
    return -123;
}

int SViaTable::value_4() const
{
    return -123;
}

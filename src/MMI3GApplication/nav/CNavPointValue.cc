/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavPointValue {
public:
    int value_2() const __asm__("FUN_08e9ff50");
};

int CNavPointValue::value_2() const
{
    return 18;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimItemNumber {
public:
    CLimItemNumber *getValue() __asm__("FUN_08e9eab8");
};

CLimItemNumber *CLimItemNumber::getValue()
{
    return this;
}

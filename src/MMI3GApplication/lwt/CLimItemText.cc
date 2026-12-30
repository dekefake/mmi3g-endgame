/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimItemText {
public:
    CLimItemText *getValue() __asm__("FUN_0820ed3a");
};

CLimItemText *CLimItemText::getValue()
{
    return this;
}

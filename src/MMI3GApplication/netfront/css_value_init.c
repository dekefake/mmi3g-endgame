/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-delayed-branch */
struct css_value {
    int f_0;
    int f_4;
    short f_8;
    int f_12;
    int f_16;
};

void initCssValue(struct css_value *value, int owner) __asm__("FUN_08c03ab4");

void initCssValue(struct css_value *value, int owner)
{
    value->f_4 = 0;
    value->f_12 = 0;
    value->f_16 = 0;
    value->f_8 = 2;
    value->f_0 = owner;
}

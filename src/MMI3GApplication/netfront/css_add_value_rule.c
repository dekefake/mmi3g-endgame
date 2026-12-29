/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CssRule {
    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
};
struct CssRule *cssAddRule(void *sheet, int selector, int kind, int a, int b) __asm__("FUN_08b90da4");
struct CssRule *cssAddValueRule(void *sheet, int selector, int a, int b, int value, int length, int property,
                                int unit) __asm__("FUN_08b9149c");

struct CssRule *cssAddValueRule(void *sheet, int selector, int a, int b, int value, int length, int property,
                                int unit)
{
    struct CssRule *rule = cssAddRule(sheet, selector, 9, a, b);
    if (rule) {
        rule->m_4 = property;
        rule->m_6 = unit;
        rule->m_8 = value;
        rule->m_12 = length;
    }
    return rule;
}

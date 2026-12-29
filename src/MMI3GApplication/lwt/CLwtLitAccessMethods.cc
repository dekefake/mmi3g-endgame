/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtLitAccess {
public:
    char getSeparator() __asm__("FUN_08f07156");

private:
    int m_0[10];
    signed char m_separator;
};

char CLwtLitAccess::getSeparator()
{
    return m_separator;
}

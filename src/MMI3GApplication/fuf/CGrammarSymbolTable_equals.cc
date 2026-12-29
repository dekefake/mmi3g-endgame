/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");

    const char *m_data;
};

class CGrammarSymbolTable {
public:
    bool equals(CHBString first, CHBString second) const __asm__("FUN_08e717f4");
};

bool CGrammarSymbolTable::equals(CHBString first, CHBString second) const
{
    const CHBString &right = second;
    const CHBString &left = first;
    return left == right;
}

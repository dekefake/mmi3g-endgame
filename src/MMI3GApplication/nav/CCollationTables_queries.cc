/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CTextComparisonC1Ev=0x08277a78 */

struct STextEncoding;

class CTextComparison {
public:
    CTextComparison();
    int compare(const unsigned char *left, const unsigned char *right, unsigned length) const __asm__("FUN_08e7fab0");

private:
    int m_data;
};

class CTmcDataAdapter {
public:
    int compare(const unsigned char *left, const unsigned char *right, unsigned length) __asm__("FUN_08e7f404");
};

int CTmcDataAdapter::compare(const unsigned char *left, const unsigned char *right, unsigned length)
{
    CTextComparison comparison;
    int result = comparison.compare(left, right, length);
    if (result < 0)
        return -2;
    return result > 0 ? 2 : 0;
}

extern int usedCollationSlots[] __asm__("d_09a5b260");

class CCollationTables {
public:
    int isUsed(unsigned slot) __asm__("FUN_08e804c4");
};

int CCollationTables::isUsed(unsigned slot)
{
    if (slot > 3)
        return 0;
    return usedCollationSlots[slot];
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SRequestNamesC1EPKPKci=0x082c56b4 */

struct SRequestNames {
    SRequestNames(const char *const *names, int count);
    const char *const *m_0;
    int m_4;
};

SRequestNames::SRequestNames(const char *const *names, int count)
    : m_0(names), m_4(count)
{
}

struct SGuidanceList {
    char m_unused0[6104];
    int m_6104;
};

int isTripStarted(SGuidanceList *list) __asm__("FUN_082c56a0");

int isTripStarted(SGuidanceList *list)
{
    return list->m_6104;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Z9isBlockedP12CRGRouteListi=0x0829756c */

struct CRGRouteList {
    int m_0[20481];
    int m_81924;
};

int isOverrun(CRGRouteList *list, int first, int index) __asm__("FUN_08297534");

int isBlocked(CRGRouteList *list, int index)
{
    return isOverrun(list, list->m_81924, index);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct SRouteFlags {
    unsigned short m_length;
    unsigned short m_0 : 6;
    unsigned short m_isBranch : 1;
    unsigned short m_7 : 9;
};

int isRouteEnd(void *route, int index) __asm__("FUN_08298124");
SRouteFlags *routeFlags(void *route, int index) __asm__("FUN_08297310");
int isRouteBranch(void *route, int index) __asm__("FUN_0829869c");

int isRouteBranch(void *route, int index)
{
    if (isRouteEnd(route, index))
        return 0;
    return routeFlags(route, index)->m_isBranch;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CRGRouteList {
    char m_unused0[81928];
    int m_81928;
};

void clearRouteList(CRGRouteList *list) __asm__("FUN_08297328");

void clearRouteList(CRGRouteList *list)
{
    list->m_81928 = 0;
}

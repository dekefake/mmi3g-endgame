/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_mapviewerData1[] __asm__("d_09d0ca84");
extern int g_mapviewerData2 __asm__("d_09a5f300");

void *getMapviewerObject1() __asm__("FUN_08d0d4dc");
int getMapviewerGlobal2() __asm__("FUN_092a2278");

void *getMapviewerObject1()
{
    return g_mapviewerData1;
}

int getMapviewerGlobal2()
{
    return g_mapviewerData2;
}

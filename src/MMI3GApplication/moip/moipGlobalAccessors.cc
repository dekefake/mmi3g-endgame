/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_moipData1 __asm__("d_09a324a4");
extern char g_moipData2[] __asm__("d_09a7597c");

int getMoipGlobal1() __asm__("FUN_08180f98");
void *getMoipObject2() __asm__("FUN_08182b34");

int getMoipGlobal1()
{
    return g_moipData1;
}

void *getMoipObject2()
{
    return g_moipData2;
}

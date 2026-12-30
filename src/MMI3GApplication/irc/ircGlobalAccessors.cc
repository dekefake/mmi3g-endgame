/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_ircData1[] __asm__("d_09a5d104");
extern char g_ircData2[] __asm__("d_09a5d110");

void *getIrcObject1() __asm__("FUN_0921770c");
void *getIrcObject2() __asm__("FUN_09217720");

void *getIrcObject1()
{
    return g_ircData1;
}

void *getIrcObject2()
{
    return g_ircData2;
}

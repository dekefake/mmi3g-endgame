/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern signed char g_value __asm__("d_09cb88b3");
extern signed char g_value2 __asm__("d_09cb88b4");

int updateGuidanceOutput(int, int, int) __asm__("FUN_082a7330");
void setGuidanceStatus(int status) __asm__("FUN_082a7aac");

void setGuidanceStatus(int status)
{
    updateGuidanceOutput(status, g_value, g_value2);
}

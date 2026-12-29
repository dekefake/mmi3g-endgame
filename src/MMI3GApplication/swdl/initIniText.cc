/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fno-optimize-sibling-calls */
#include "CASWDLString.h"

extern CASWDLString s_iniText __asm__("d_09ce5844");
void createString(CASWDLString *text) __asm__("FUN_08609ac0");
void destroyString(CASWDLString *text) __asm__("FUN_08609ae0");
void initIniText(int initialize, int priority) __asm__("FUN_086e2c34");

void initIniText(int initialize, int priority)
{
    int k = 0xffff;
    int isActive = priority == k && initialize == 1;
    if (int c = isActive)
        createString(&s_iniText);
    isActive = priority == k && initialize == 0;
    if (int c = isActive)
        destroyString(&s_iniText);
}

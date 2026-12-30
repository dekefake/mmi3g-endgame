/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

CHBEvent *createEvent1(int a0) __asm__("FUN_083d4420");

void sendEvent1(int a0) __asm__("FUN_083e40a4");

void sendEvent1(int a0)
{
    createEvent1(a0)->send();
}

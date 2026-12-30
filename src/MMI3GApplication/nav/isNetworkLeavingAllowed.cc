/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SGuidanceOptions;

int isNetworkLeavingAllowed(SGuidanceOptions *options) __asm__("FUN_0829acf0");

int isNetworkLeavingAllowed(SGuidanceOptions *options)
{
    return 0;
}

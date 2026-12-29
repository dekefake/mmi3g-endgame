/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteOption {
public:
    CRouteOption *profile() __asm__("FUN_0829b24c");
};

CRouteOption *CRouteOption::profile()
{
    return this;
}

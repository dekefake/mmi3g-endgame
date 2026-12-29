/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevFunction;

class CHBLogDevFunctions {
public:
    CHBLogDevFunction &doAt(int index) __asm__("FUN_081a9a00");
    CHBLogDevFunction &at(int index) __asm__("FUN_08c6e7f0");
};

CHBLogDevFunction &CHBLogDevFunctions::at(int index)
{
    return doAt(index);
}

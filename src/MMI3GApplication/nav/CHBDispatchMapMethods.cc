/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDispatchEntry;

class CHBDispatchMap {
public:
    CHBDispatchEntry &doAt(int index) __asm__("FUN_08de2d7c");
    CHBDispatchEntry &at(int index) __asm__("FUN_08de2db4");
};

CHBDispatchEntry &CHBDispatchMap::at(int index)
{
    return doAt(index);
}

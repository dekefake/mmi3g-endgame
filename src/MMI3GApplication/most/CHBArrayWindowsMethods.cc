/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBArrayWindowEntry;

class CHBArrayWindows {
public:
    CHBArrayWindowEntry &doAt(int index) __asm__("FUN_08c7e8d4");
    CHBArrayWindowEntry &at(int index) __asm__("FUN_08c7e90c");
};

CHBArrayWindowEntry &CHBArrayWindows::at(int index)
{
    return doAt(index);
}

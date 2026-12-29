/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDeleteRequestEntry;

class CHBDeleteRequests {
public:
    CHBDeleteRequestEntry &doAt(int index) __asm__("FUN_08c6ab40");
    CHBDeleteRequestEntry &at(int index) __asm__("FUN_08c6ab78");
};

CHBDeleteRequestEntry &CHBDeleteRequests::at(int index)
{
    return doAt(index);
}

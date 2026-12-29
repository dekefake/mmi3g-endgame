/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBCreateArrayWindowRequestEntry;

class CHBCreateArrayWindowRequests {
public:
    CHBCreateArrayWindowRequestEntry &doAt(int index) __asm__("FUN_08c82784");
    CHBCreateArrayWindowRequestEntry &at(int index) __asm__("FUN_08c827bc");
};

CHBCreateArrayWindowRequestEntry &CHBCreateArrayWindowRequests::at(int index)
{
    return doAt(index);
}

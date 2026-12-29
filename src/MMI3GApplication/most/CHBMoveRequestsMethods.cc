/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMoveArrayWindowRequestEntry;

class CHBMoveRequests {
public:
    CHBMoveArrayWindowRequestEntry &doAt(int index) __asm__("FUN_08c7f7ec");
    CHBMoveArrayWindowRequestEntry &at(int index) __asm__("FUN_08c7f824");
};

CHBMoveArrayWindowRequestEntry &CHBMoveRequests::at(int index)
{
    return doAt(index);
}

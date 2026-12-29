/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBArrayWindowRequestEntry;

class CHBSearchRequests {
public:
    CHBArrayWindowRequestEntry &doAt(int index) __asm__("FUN_08c7dd14");
    CHBArrayWindowRequestEntry &at(int index) __asm__("FUN_08c7dd4c");
};

CHBArrayWindowRequestEntry &CHBSearchRequests::at(int index)
{
    return doAt(index);
}

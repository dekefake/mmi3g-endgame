/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDeviceEntry;

class CHBLogDeviceRegistry {
public:
    CHBLogDeviceEntry &doAt(int index) __asm__("FUN_08063e7c");
    CHBLogDeviceEntry &at(int index) __asm__("FUN_08183fc4");
};

CHBLogDeviceEntry &CHBLogDeviceRegistry::at(int index)
{
    return doAt(index);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDeviceEntry;

class CHBDeviceList {
public:
    const CHBDeviceEntry &doAt(int index) const __asm__("FUN_08068400");
    const CHBDeviceEntry &constAt(int index) const __asm__("FUN_080684b4");
    void doRemove(int value1, int value2) __asm__("FUN_080689f4");
    void remove(int index) __asm__("FUN_08068a6c");
};

const CHBDeviceEntry &CHBDeviceList::constAt(int index) const
{
    return doAt(index);
}

void CHBDeviceList::remove(int index)
{
    doRemove(index, index);
}

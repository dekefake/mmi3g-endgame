/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceEventSlot;
class CDeviceSlot;

class CDeviceEventMap {
public:
    CDeviceEventSlot &doAt(int index) __asm__("FUN_0874542c");
    CDeviceEventSlot &at(int index) __asm__("FUN_087487cc");
};

class CDeviceSlotMap {
public:
    CDeviceSlot &doAt(int index) __asm__("FUN_08744fc0");
    CDeviceSlot &at(int index) __asm__("FUN_087487e0");
};

CDeviceEventSlot &CDeviceEventMap::at(int index)
{
    return doAt(index);
}

CDeviceSlot &CDeviceSlotMap::at(int index)
{
    return doAt(index);
}

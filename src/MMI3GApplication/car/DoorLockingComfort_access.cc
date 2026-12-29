/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CarComfortStubValueK;

class DoorLockingComfort {
public:
    CarComfortStubValueK &callForward(const CarComfortStubValueK &other) __asm__("FUN_090a9228");
    CarComfortStubValueK &forward(const CarComfortStubValueK &other) __asm__("FUN_0914b800");
};

CarComfortStubValueK &DoorLockingComfort::callForward(const CarComfortStubValueK &other)
{
    return forward(other);
}

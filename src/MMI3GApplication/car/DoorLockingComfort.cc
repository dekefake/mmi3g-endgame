/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CarComfortStubValueK {
public:
    CarComfortStubValueK &operator=(const CarComfortStubValueK &other) __asm__("FUN_0914b7e4");
};

class DoorLockingComfort : public CarComfortStubValueK {
public:
    CarComfortStubValueK &forward(const CarComfortStubValueK &other) __asm__("FUN_0914b800");
};

CarComfortStubValueK &DoorLockingComfort::forward(const CarComfortStubValueK &other)
{
    return CarComfortStubValueK::operator=(other);
}

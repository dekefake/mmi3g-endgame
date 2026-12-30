/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CarComfortStubValueJ {
public:
    CarComfortStubValueJ &operator=(const CarComfortStubValueJ &other) __asm__("FUN_0914b750");
};

class DoorLockingFunctionality : public CarComfortStubValueJ {
public:
    CarComfortStubValueJ &forward(const CarComfortStubValueJ &other) __asm__("FUN_0914b774");
};

CarComfortStubValueJ &DoorLockingFunctionality::forward(const CarComfortStubValueJ &other)
{
    return CarComfortStubValueJ::operator=(other);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavRouteMemoryContainer {
public:
    int value() const __asm__("FUN_08158aac");
    int value_2() const __asm__("FUN_08158abc");
};

int CGNavRouteMemoryContainer::value() const
{
    return 10;
}

int CGNavRouteMemoryContainer::value_2() const
{
    return 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTwidFlags;

class CTwidFlags {
public:
    int storeTwids(int value, const unsigned *value2) __asm__("FUN_08ed3c84");
};

int clearDestination(CTwidFlags *) __asm__("FUN_08ecb8b0");
int storeTwids(CTwidFlags *, int, const unsigned *, int) __asm__("FUN_08ed3b5c");

int CTwidFlags::storeTwids(int value, const unsigned *value2)
{
    int result = clearDestination(this);
    if (!result)
        result = ::storeTwids(this, value, value2, 1);
    return result;
}

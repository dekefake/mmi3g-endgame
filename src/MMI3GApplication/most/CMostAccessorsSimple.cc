/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGSyncSinkResourceDescriptor;

class CGSyncSinkResourceDescriptor {
public:
    static int value(int value, int value2) __asm__("FUN_0904a78e");
};

int CGSyncSinkResourceDescriptor::value(int value, int value2)
{
    return (value << 16) | value2;
}

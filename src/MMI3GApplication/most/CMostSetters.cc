/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGSyncSinkResourceDescriptor;

class CGSyncSinkResourceDescriptor {
public:
    static void split(unsigned value, unsigned short *high, signed char *low) __asm__("FUN_0904a7a2");
};

void CGSyncSinkResourceDescriptor::split(unsigned value, unsigned short *high, signed char *low)
{
    *high = value >> 16;
    *low = value;
}

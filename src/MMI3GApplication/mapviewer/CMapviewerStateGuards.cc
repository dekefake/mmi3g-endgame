/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09a0fae0 */
class CGGRGraphicsDevice;

class CGGRGraphicsDevice {
public:
    static CGGRGraphicsDevice *device(unsigned index) __asm__("FUN_09336948");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

extern CGGRGraphicsDevice *graphicsDevices[] __asm__("d_09a5f708");

CGGRGraphicsDevice *CGGRGraphicsDevice::device(unsigned index)
{
    if (index <= 3)
        return graphicsDevices[index];
    hbAssertFailed(123, "CGGRBase.cpp");
    return graphicsDevices[0];
}

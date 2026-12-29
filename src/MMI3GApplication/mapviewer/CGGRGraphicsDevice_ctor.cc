/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct GraphicsDevice {
    const void *vtable;
    float fov;
    int flags;
    float zNear;
    int width;
    int height;
    int active;
    int mode;
};

extern const void *vtableGraphicsDevice __asm__("d_09a0f97c");

extern "C" int graphicsDeviceInit(GraphicsDevice *dev, int size) __asm__("FUN_09336888");

int graphicsDeviceCtor(GraphicsDevice *dev) __asm__("FUN_093368c4");
int graphicsDeviceCtor(GraphicsDevice *dev)
{
    dev->vtable = &vtableGraphicsDevice;
    dev->fov = 10.0f;
    dev->flags = 0;
    dev->zNear = 0.0f;
    dev->active = 1;
    dev->width = 0;
    dev->height = 0;
    dev->mode = 0;
    return graphicsDeviceInit(dev, 192);
}

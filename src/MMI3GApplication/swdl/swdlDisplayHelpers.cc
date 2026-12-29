/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti */

struct SwdlSource {
    char pad0[88];
    char target[36];
    char flagObj[4];
};

struct SwdlDisplayClient {
    char pad0[476];
    void *display;
    char pad1[32];
    int active;
};

extern const char s_swdlDisplayCpp[] __asm__("s_095cb47c");

extern "C" {
int swdlStringEmpty(void *str) __asm__("FUN_08609c70");
int swdlApplyTarget(SwdlSource *self, void *target, int enabled) __asm__("FUN_086a86b0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void swdlReleaseDisplay(void *display) __asm__("FUN_08f9ec3c");
int swdlCloseClient(SwdlDisplayClient *self) __asm__("FUN_086b1640");
}

int swdlUpdateSourceTarget(SwdlSource *self) __asm__("FUN_086a8c60");
int swdlUpdateSourceTarget(SwdlSource *self)
{
    return swdlApplyTarget(self, self->target, swdlStringEmpty(self->flagObj) ^ 1);
}

int swdlDisplayClientClose(SwdlDisplayClient *self) __asm__("FUN_086d63a0");
int swdlDisplayClientClose(SwdlDisplayClient *self)
{
    if (self->active) {
        if (!self->display)
            hbAssertFailed(245, s_swdlDisplayCpp);
        swdlReleaseDisplay(self->display);
    }
    return swdlCloseClient(self);
}

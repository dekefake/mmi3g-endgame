/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti */

struct ProfileMgr {
    char pad0[1104];
    int active;
};

struct ProfileDefaults {
    int a;
    int b;
};

extern ProfileDefaults g_profileDefaults __asm__("d_0968b434");

extern "C" {
int profileApply(ProfileMgr *self, int a, int b) __asm__("FUN_0889627c");
int profileFallback() __asm__("FUN_08892704");
}

int profileDispatchActive(ProfileMgr *self) __asm__("FUN_08896394");
int profileDispatchActive(ProfileMgr *self)
{
    if (self->active)
        return profileApply(self, g_profileDefaults.a, g_profileDefaults.b);
    return profileFallback();
}

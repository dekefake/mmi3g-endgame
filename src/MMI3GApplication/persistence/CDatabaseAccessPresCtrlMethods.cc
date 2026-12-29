/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDatabaseAccessPresCtrl {
public:
    void copyToRam(const char *path) __asm__("FUN_088ff818");
};

class HBOSCalls {
public:
    static int copy(const char *from, const char *to) __asm__("FUN_085d0b34");
};

extern const char ramPath[] __asm__("s_096ba3d8");

void CDatabaseAccessPresCtrl::copyToRam(const char *path)
{
    HBOSCalls::copy(path, ramPath);
}

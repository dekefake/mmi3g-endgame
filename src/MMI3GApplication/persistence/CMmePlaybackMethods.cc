/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmePlayback {
public:
    static void releaseProxy(const char *name) __asm__("FUN_08461f84");
};

class CSGMmePlaybackProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08461f34");
};

void CMmePlayback::releaseProxy(const char *name)
{
    CSGMmePlaybackProxy::releaseProxy(name, 0);
}

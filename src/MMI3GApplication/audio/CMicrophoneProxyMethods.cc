/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMicrophoneProxy {
public:
    static void release(const char *name) __asm__("FUN_08fb5ec8");
};

class CSGMicrophoneProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08fb5e5c");
};

void CMicrophoneProxy::release(const char *name)
{
    CSGMicrophoneProxy::releaseProxy(name, 0);
}

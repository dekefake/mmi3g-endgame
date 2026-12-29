/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaPlayer {
public:
    static void releaseProxy(const char *name) __asm__("FUN_091854a8");
};

class CSPHMediaProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0918543c");
};

void CMediaPlayer::releaseProxy(const char *name)
{
    CSPHMediaProxy::releaseProxy(name, 0);
}

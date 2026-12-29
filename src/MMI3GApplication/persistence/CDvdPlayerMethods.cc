/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDvdPlayer {
public:
    static void releaseProxy(const char *name) __asm__("FUN_09188c9c");
};

class CSPHMediaDiagnosisProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09188c4c");
};

void CDvdPlayer::releaseProxy(const char *name)
{
    CSPHMediaDiagnosisProxy::releaseProxy(name, 0);
}

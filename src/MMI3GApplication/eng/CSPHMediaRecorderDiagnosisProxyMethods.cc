/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHMediaRecorderDiagnosisProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091936bc");
    static void releaseProxy(const char *name) __asm__("FUN_0919370c");
};

void CSPHMediaRecorderDiagnosisProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSCradleDiagnoseProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0919a5a4");
    static void releaseProxy(const char *name) __asm__("FUN_0919a624");
};

void CSCradleDiagnoseProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}

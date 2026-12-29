/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHmiDiagnosis {
public:
    static void releaseProxy(const char *name) __asm__("FUN_09177958");
};

class CSPHDiagHMIMethodsProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09177908");
};

void CHmiDiagnosis::releaseProxy(const char *name)
{
    CSPHDiagHMIMethodsProxy::releaseProxy(name, 0);
}

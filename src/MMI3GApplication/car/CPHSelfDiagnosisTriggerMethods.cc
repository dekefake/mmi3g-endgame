/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPHSelfDiagnosisTrigger {
public:
    static void release(const char *name) __asm__("FUN_091a4e60");
};

class CSPHSelfDiagnosisTriggerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091a4e10");
};

void CPHSelfDiagnosisTrigger::release(const char *name)
{
    CSPHSelfDiagnosisTriggerProxy::releaseProxy(name, 0);
}

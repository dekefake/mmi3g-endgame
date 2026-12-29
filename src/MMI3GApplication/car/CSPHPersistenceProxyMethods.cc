/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHPersistenceProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_087194dc");
    static void release(const char *name) __asm__("FUN_08719578");
};

void CSPHPersistenceProxy::release(const char *name)
{
    releaseProxy(name, 0);
}

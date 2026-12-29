/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHInfotainmentRecorderBroker {
public:
    static void detach(const char *name) __asm__("FUN_0917e344");
};

class CSPHInfotainmentRecorderProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0917e2d8");
};

void CSPHInfotainmentRecorderBroker::detach(const char *name)
{
    CSPHInfotainmentRecorderProxy::releaseProxy(name, 0);
}

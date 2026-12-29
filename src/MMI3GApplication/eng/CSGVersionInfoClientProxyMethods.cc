/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGVersionInfoClientProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08fb9e0c");
    static void releaseProxy(const char *name) __asm__("FUN_08fb9e8c");
};

void CSGVersionInfoClientProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}

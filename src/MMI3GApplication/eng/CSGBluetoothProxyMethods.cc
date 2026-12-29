/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBluetoothProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08fb28d0");
    static void releaseProxy(const char *name) __asm__("FUN_08fb2920");
};

void CSGBluetoothProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}

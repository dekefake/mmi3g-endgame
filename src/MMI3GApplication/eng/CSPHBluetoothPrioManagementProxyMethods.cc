/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHBluetoothPrioManagementProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0913bc20");
    static void releaseProxy(const char *name) __asm__("FUN_0913bca0");
};

void CSPHBluetoothPrioManagementProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}

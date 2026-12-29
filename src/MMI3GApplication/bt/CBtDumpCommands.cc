/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBluetoothPresCtrl {
public:
    static int dumpCommand() __asm__("FUN_087f4ca0");
    void logAllVars() __asm__("FUN_087f4a74");
    static CBluetoothPresCtrl *s_instance __asm__("d_09a3ba3c");
};

class CBTReconnect {
public:
    static int dumpCommand() __asm__("FUN_0880a18c");
    void logAll() __asm__("FUN_0880a0c4");
    static CBTReconnect *s_instance __asm__("d_09a3ba40");
};

int CBluetoothPresCtrl::dumpCommand()
{
    if (s_instance)
        s_instance->logAllVars();
    return 0;
}

int CBTReconnect::dumpCommand()
{
    if (s_instance)
        s_instance->logAll();
    return 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcMsgReceiver {
public:
    static int dumpCommand() __asm__("FUN_080e9d60");
    void dumpState() __asm__("FUN_080e9d48");
    static CTmcMsgReceiver *s_instance __asm__("d_09a31920");
};

class CSPHTmcShmPresCtl {
public:
    static int dumpCommand() __asm__("FUN_085ac7d4");
    void dumpState() __asm__("FUN_085ac430");
    static CSPHTmcShmPresCtl *s_instance __asm__("d_09a37bb8");
};

int CTmcMsgReceiver::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

int CSPHTmcShmPresCtl::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

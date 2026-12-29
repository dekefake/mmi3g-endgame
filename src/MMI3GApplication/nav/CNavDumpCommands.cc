/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPNavUpdateCtrl {
public:
    static int dumpCommand() __asm__("FUN_0858b178");
    static int dumpCommand2() __asm__("FUN_0858eef4");
    void dumpState() __asm__("FUN_0858b0fc");
    static CPNavUpdateCtrl *s_instance __asm__("d_09a37a80");
    void checkAciosFile() __asm__("FUN_0858ede0");
};

class CGMapNameCollection {
public:
    static int dumpCommand() __asm__("FUN_09282280");
    void traceTmcSigns() __asm__("FUN_0928216c");
    static CGMapNameCollection *s_instance __asm__("d_09a5f2b4");
};

int CPNavUpdateCtrl::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 1;
}

int CPNavUpdateCtrl::dumpCommand2()
{
    if (s_instance)
        s_instance->checkAciosFile();
    return 1;
}

int CGMapNameCollection::dumpCommand()
{
    if (s_instance)
        s_instance->traceTmcSigns();
    return 0;
}

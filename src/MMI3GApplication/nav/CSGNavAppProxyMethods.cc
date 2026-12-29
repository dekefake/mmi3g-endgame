/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGNavAppProxy {
public:
    void doVf10() __asm__("FUN_08106e3c");
    void vf10() __asm__("FUN_08106e84");
};

void CSGNavAppProxy::vf10()
{
    doVf10();
}

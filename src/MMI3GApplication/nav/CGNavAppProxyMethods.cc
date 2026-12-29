/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavAppProxy {
public:
    void doVf10() __asm__("FUN_08177324");
    void vf10() __asm__("FUN_0817736c");
};

void CGNavAppProxy::vf10()
{
    doVf10();
}

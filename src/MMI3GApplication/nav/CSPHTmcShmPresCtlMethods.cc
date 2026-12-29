/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTmcShmPresCtl {
public:
    void vf20() __asm__("FUN_085abf84");
    void updateWindow(const int windowId) __asm__("FUN_085ac9dc");
    void vf10() __asm__("FUN_085acb28");
};

void CSPHTmcShmPresCtl::vf20()
{
}

void CSPHTmcShmPresCtl::vf10()
{
    updateWindow(1);
    updateWindow(2);
    updateWindow(3);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcCmdCtrl {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    void vfa4() __asm__("FUN_080e40c0");
};

class CGTmcShmDevCtrlDataClient {
public:
    void vf24() __asm__("FUN_080e2ef0");
};

void CGTmcShmDevCtrlDataClient::vf24()
{
}

void CGTmcCmdCtrl::vfa4()
{
    vf34();
}

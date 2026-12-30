/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGAudioManagementDevCtrl;

class CGAudioManagementDevCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual int vf44();
    virtual int vf48();
    virtual void vf4c();
    virtual int vf50();
    virtual int vf54();
    virtual int vf58();
    bool check() __asm__("FUN_085d45e4");
    bool check2() __asm__("FUN_085d460c");
    bool check3() __asm__("FUN_085d4634");
    bool check4() __asm__("FUN_085d465c");
    bool check5() __asm__("FUN_085d4684");
    CGAudioManagementDevCtrl *instance() __asm__("FUN_085d2264");
};

extern CGAudioManagementDevCtrl *audioManagementDevCtrl __asm__("d_09a37c78");

bool CGAudioManagementDevCtrl::check()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf44();
    return false;
}

bool CGAudioManagementDevCtrl::check2()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf50();
    return false;
}

bool CGAudioManagementDevCtrl::check3()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf48();
    return false;
}

bool CGAudioManagementDevCtrl::check4()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf54();
    return false;
}

bool CGAudioManagementDevCtrl::check5()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf58();
    return false;
}

CGAudioManagementDevCtrl *CGAudioManagementDevCtrl::instance()
{
    return this;
}

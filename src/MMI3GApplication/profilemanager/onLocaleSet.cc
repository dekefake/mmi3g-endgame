/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CProfileManagerRequest {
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
};

struct CProfileManagerPresCtrl {
    int m_0[275];
    CProfileManagerRequest *m_1100;
};

void onLocaleSet(CProfileManagerPresCtrl *ctrl) __asm__("FUN_08894640");

void onLocaleSet(CProfileManagerPresCtrl *ctrl)
{
    ctrl->m_1100->vf3c();
}

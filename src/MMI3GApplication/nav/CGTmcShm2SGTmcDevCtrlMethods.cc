/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcShm2SGTmcDevCtrl {
public:
    void vf90(int &value) __asm__("FUN_080d5088");
};

void CGTmcShm2SGTmcDevCtrl::vf90(int &value)
{
    value = 0;
}

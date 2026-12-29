/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x096a3160 .LC1=0x096a2144 .LC2=0x096a31a8 */

class CDisplayInternalControlProxy;

CDisplayInternalControlProxy *openDisplayInternalControl(const char *name) __asm__("FUN_088d2b08");
void hbCheckFailed(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

extern char isDisplayInternalControlOpen __asm__("d_09d017c4");
extern CDisplayInternalControlProxy *displayInternalControl __asm__("d_09d017d8");

class CDisplayManagementPresCtrl {
public:
    static CDisplayInternalControlProxy *getDisplayInternalControl() __asm__("FUN_088cf578");
};

CDisplayInternalControlProxy *CDisplayManagementPresCtrl::getDisplayInternalControl()
{
    if (!isDisplayInternalControlOpen) {
        displayInternalControl = openDisplayInternalControl("DisplayManagementPresCtrl");
        isDisplayInternalControlOpen = 1;
    }
    if (displayInternalControl)
        return displayInternalControl;
    hbCheckFailed(1319, "CDisplayManagementPresCtrl.cpp", "Could not create DisplayMgmtInternalCtrl proxy!");
    return 0;
}

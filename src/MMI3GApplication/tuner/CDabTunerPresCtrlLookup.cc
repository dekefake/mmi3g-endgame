/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBPresCtrl;

extern CHBPresCtrl *dabTunerPresCtrl __asm__("d_09a50254");
extern const char dabTunerPresCtrlName[] __asm__("s_0969506c");
CHBPresCtrl *findPresCtrl(const char *name) __asm__("FUN_0916a42c");
int hasDabTunerPresCtrl() __asm__("FUN_088b1754");

int hasDabTunerPresCtrl()
{
    if (!dabTunerPresCtrl)
        dabTunerPresCtrl = findPresCtrl(dabTunerPresCtrlName);
    return dabTunerPresCtrl != 0;
}

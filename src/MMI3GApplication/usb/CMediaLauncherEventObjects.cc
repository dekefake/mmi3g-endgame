/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CMediaLauncherEventC1Ev=0x089c452c */

class CMediaLauncherEvent {
public:
    CMediaLauncherEvent();
    void init(int value7) __asm__("FUN_089c444c");
};

CMediaLauncherEvent::CMediaLauncherEvent()
{
    init(5);
}

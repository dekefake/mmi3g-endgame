/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaLauncherEvent {
public:
    CMediaLauncherEvent *infos() __asm__("FUN_089c443c");
};

CMediaLauncherEvent *CMediaLauncherEvent::infos()
{
    return this;
}

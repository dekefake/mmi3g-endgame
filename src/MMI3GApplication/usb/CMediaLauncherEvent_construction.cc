/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CMediaLauncherEventC1ERK18CMediaLauncherInfo=0x089c4804 */
class CMediaLauncherInfo;

class CMediaLauncherEvent {
public:
    CMediaLauncherEvent(const CMediaLauncherInfo &mediaLauncherInfo);
    void init(int) __asm__("FUN_089c444c");
    void append(const CMediaLauncherInfo &) __asm__("FUN_089c47d4");
};

CMediaLauncherEvent::CMediaLauncherEvent(const CMediaLauncherInfo &mediaLauncherInfo)
{
    init(5);
    append(mediaLauncherInfo);
}

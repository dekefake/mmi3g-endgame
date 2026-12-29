/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTCfgA {
public:
    const char *getName() const __asm__("FUN_08f8e3b0");
};

extern const char textDevHbextmediaplayerPlayer[] __asm__("s_0993e190");

const char *CBTCfgA::getName() const
{
    return textDevHbextmediaplayerPlayer;
}

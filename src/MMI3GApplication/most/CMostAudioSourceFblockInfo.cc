/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostAudioSourceFblock {
public:
    int fblockId() __asm__("FUN_084fd088");
};

int CMostAudioSourceFblock::fblockId()
{
    return 199;
}

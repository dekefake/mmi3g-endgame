/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

const char *a2dp_channelModeStr(unsigned char mode) __asm__("FUN_08204f88");

const char *a2dp_channelModeStr(unsigned char mode)
{
    if (mode & 1)
        return "Joint Stereo";
    if (mode & 2)
        return "Stereo";
    if (mode & 4)
        return "Dual channel mode";
    if (mode & 8)
        return "Mono";
    return "unknown";
}

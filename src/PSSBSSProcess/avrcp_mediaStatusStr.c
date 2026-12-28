/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define EMPTY ""

const char *avrcp_mediaStatusStr(unsigned int s) __asm__("FUN_081cfac0");

const char *avrcp_mediaStatusStr(unsigned int s)
{
    const char *r = EMPTY;

    switch (s) {
    case 0: r = "BSS_AVRCP_MEDIA_STOPPED"; break;
    case 1: r = "BSS_AVRCP_MEDIA_PLAYING"; break;
    case 2: r = "BSS_AVRCP_MEDIA_PAUSED"; break;
    case 3: r = "BSS_AVRCP_MEDIA_FWD_SEEK"; break;
    case 4: r = "BSS_AVRCP_MEDIA_REV_SEEK"; break;
    case 5: r = "BSS_AVRCP_MEDIA_ERROR"; break;
    }
    return r;
}

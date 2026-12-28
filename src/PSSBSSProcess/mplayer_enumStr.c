/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int MPlayer_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_081fd0f8");
int MPlayer_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_081fd158");

int MPlayer_MediaResult_toStr(int v, const char **out) __asm__("FUN_081fd190");
int MPlayer_MediaState_toStr(int v, const char **out) __asm__("FUN_081fd1ac");
int MediaPlayer_MediaPlayerCommandID(const char *s, int *out) __asm__("FUN_081fd1c8");
int MPlayer_MediaCommand_toStr(int v, const char **out) __asm__("FUN_081fd1e4");
int MPlayer_ConnState_toStr(int v, const char **out) __asm__("FUN_081fd200");
int MPlayer_BssAvrcpResult_fromStr(const char *s, int *out) __asm__("FUN_081fd21c");
int MPlayer_BssAvrcpReason_fromStr(const char *s, int *out) __asm__("FUN_081fd238");
int MPlayer_BssAvrcpKey_fromStr(const char *s, int *out) __asm__("FUN_081fd278");
int MPlayer_BssAvrcpKey_toStr(int v, const char **out) __asm__("FUN_081fd294");
int MPlayer_KeyAction_fromStr(const char *s, int *out) __asm__("FUN_081fd2b0");
int MPlayer_KeyAction_toStr(int v, const char **out) __asm__("FUN_081fd2cc");
int MPlayer_MediaCoding_fromStr(const char *s, int *out) __asm__("FUN_081fd2e8");
int MPlayer_MediaCoding_toStr(int v, const char **out) __asm__("FUN_081fd304");
int MPlayer_MediaType_fromStr(const char *s, int *out) __asm__("FUN_081fd320");
int MPlayer_BssAvrcpMediaState_fromStr(const char *s, int *out) __asm__("FUN_081fd33c");

const struct enumtab bssAvrcpMediaStateTab[] __asm__("d_0838b530") = {
    { 0, "BSS_AVRCP_MEDIA_STOPPED" },
    { 1, "BSS_AVRCP_MEDIA_PLAYING" },
    { 2, "BSS_AVRCP_MEDIA_PAUSED" },
    { 3, "BSS_AVRCP_MEDIA_FWD_SEEK" },
    { 4, "BSS_AVRCP_MEDIA_REV_SEEK" },
    { -1 },
};

const struct enumtab mediaTypeTab[] __asm__("d_0838b560") = {
    { 0, "MEDIA_TYPE_BT_PLAYER" },
    { 1, "MEDIA_TYPE_BT_HEADPHONE" },
    { -1 },
};

const struct enumtab mediaCodingTab[] __asm__("d_0838b578") = {
    { 0, "CODED" },
    { 1, "DECODED" },
    { -1 },
};

const struct enumtab keyActionTab[] __asm__("d_0838b590") = {
    { 0, "PRESS" },
    { 1, "RELEASE" },
    { 2, "PRESS_RELEASE" },
    { 3, "HOLD" },
    { -1 },
};

const struct enumtab bssAvrcpKeyTab[] __asm__("d_0838b5b8") = {
    { 0, "BSS_AVRCP_KEY_0" },
    { 1, "BSS_AVRCP_KEY_PLAY" },
    { 2, "BSS_AVRCP_KEY_STOP" },
    { 3, "BSS_AVRCP_KEY_PAUSE" },
    { 4, "BSS_AVRCP_KEY_REWIND" },
    { 5, "BSS_AVRCP_KEY_FAST_FORWARD" },
    { 6, "BSS_AVRCP_KEY_FORWARD" },
    { 7, "BSS_AVRCP_KEY_BACKWARD" },
    { 8, "BSS_AVRCP_KEY_VOLUME_UP" },
    { 9, "BSS_AVRCP_KEY_VOLUME_DOWN" },
    { 10, "BSS_AVRCP_KEY_HELP" },
    { -1 },
};

const struct enumtab bssAvrcpReasonTab[] __asm__("d_0838b618") = {
    { 0, "" },
    { 1, "BSS_AVRCP_REASON_NO_ERROR" },
    { 2, "BSS_AVRCP_REASON_DEFAULT" },
    { 3, "BSS_AVRCP_REASON_ADDRESS_ERROR" },
    { 4, "BSS_AVRCP_REASON_IN_USE" },
    { 5, "BSS_AVRCP_REASON_NO_RESOURCES" },
    { 6, "BSS_AVRCP_REASON_UNKNOWN_ACTION" },
    { 7, "BSS_AVRCP_REASON_ALREADY_DEFINED" },
    { -1 },
};

const struct enumtab bssAvrcpResultTab[] __asm__("d_0838b660") = {
    { 0, "BSS_AVRCP_OK" },
    { 1, "BSS_AVRCP_ERROR" },
    { -1 },
};

const struct enumtab connStateTab[] __asm__("d_0838b678") = {
    { 0, "CONNECTION_STATE_DISCONNECTED" },
    { 1, "CONNECTION_STATE_CONNECTED" },
    { -1 },
};

const struct enumtab mediaCommandTab[] __asm__("d_0838b690") = {
    { 0, "MEDIA_COMMAND_START" },
    { 1, "MEDIA_COMMAND_STOP" },
    { 2, "MEDIA_COMMAND_PAUSE" },
    { 3, "MEDIA_COMMAND_REWIND" },
    { 4, "MEDIA_COMMAND_FASTFORWARD" },
    { 5, "MEDIA_COMMAND_RESUME" },
    { 6, "MEDIA_COMMAND_NEXT" },
    { 7, "MEDIA_COMMAND_PREVIOUS" },
    { 8, "MEDIA_COMMAND_VOLUME_UP" },
    { 9, "MEDIA_COMMAND_VOLUME_DOWN" },
    { 10, "MEDIA_COMMAND_NEXT_GROUP" },
    { 11, "MEDIA_COMMAND_PREVIOUS_GROUP" },
    { -1 },
};

const struct enumtab mediaStateTab[] __asm__("d_0838b6f8") = {
    { 0, "MEDIA_STATE_UNKNOWN" },
    { 1, "MEDIA_STATE_PLAYING" },
    { 2, "MEDIA_STATE_PAUSED" },
    { 3, "MEDIA_STATE_STOPPED" },
    { 4, "MEDIA_STATE_SEEKING" },
    { 5, "MEDIA_STATE_SEEKING" },
    { -1 },
};

const struct enumtab mediaResultTab[] __asm__("d_0838b730") = {
    { 0, "MEDIA_RESULT_TIMEOUT" },
    { 1, "MEDIA_RESULT_OK" },
    { 2, "MEDIA_RESULT_NOT_SUPPORTED" },
    { 3, "MEDIA_RESULT_NOT_ALLOWED" },
    { 4, "MEDIA_RESULT_PARAMETER_ERROR" },
    { 5, "MEDIA_RESULT_SYSTEM_ERROR" },
    { 6, "MEDIA_RESULT_ABORTED" },
    { -1 },
};

int MPlayer_MediaResult_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, mediaResultTab);
}

int MPlayer_MediaState_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, mediaStateTab);
}

int MediaPlayer_MediaPlayerCommandID(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, mediaCommandTab);
}

int MPlayer_MediaCommand_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, mediaCommandTab);
}

int MPlayer_ConnState_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, connStateTab);
}

int MPlayer_BssAvrcpResult_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, bssAvrcpResultTab);
}

int MPlayer_BssAvrcpReason_fromStr(const char *s, int *out)
{
    int ret = 0;

    if (s == 0)
        ret = 1;
    else if (out == 0)
        ret = 1;
    else if (MPlayer_enumFromStr(s, out, bssAvrcpReasonTab) != 0)
        *out = 0;
    return ret;
}

int MPlayer_BssAvrcpKey_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, bssAvrcpKeyTab);
}

int MPlayer_BssAvrcpKey_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, bssAvrcpKeyTab);
}

int MPlayer_KeyAction_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, keyActionTab);
}

int MPlayer_KeyAction_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, keyActionTab);
}

int MPlayer_MediaCoding_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, mediaCodingTab);
}

int MPlayer_MediaCoding_toStr(int v, const char **out)
{
    return MPlayer_enumToStr(v, out, mediaCodingTab);
}

int MPlayer_MediaType_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, mediaTypeTab);
}

int MPlayer_BssAvrcpMediaState_fromStr(const char *s, int *out)
{
    return MPlayer_enumFromStr(s, out, bssAvrcpMediaStateTab);
}

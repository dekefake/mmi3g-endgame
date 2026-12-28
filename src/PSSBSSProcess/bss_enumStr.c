/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int MediaResult_fromStr(const char *s, int *out) __asm__("FUN_081fb834");
int BssA2dpResult_fromStr(const char *s, int *out) __asm__("FUN_081fb850");
int BssA2dpReason_fromStr(const char *s, int *out) __asm__("FUN_081fb86c");
int BssAvrcpResult_fromStr(const char *s, int *out) __asm__("FUN_081fb8ac");
int BssAvrcpReason_fromStr(const char *s, int *out) __asm__("FUN_081fb8c8");
int MediaType_fromStr(const char *s, int *out) __asm__("FUN_081fb908");
int MediaType_toStr(int v, const char **out) __asm__("FUN_081fb924");
int A2dpRole_toStr(int v, const char **out) __asm__("FUN_081fb940");
int AvrcpRole_toStr(int v, const char **out) __asm__("FUN_081fb95c");
int MediaDispos_fromStr(const char *s, int *out) __asm__("FUN_081fb978");
int BssProfile_fromStr(const char *s, int *out) __asm__("FUN_081fb994");
int BssProfile_toStr(int v, const char **out) __asm__("FUN_081fb9b0");
int BssGapError_fromStr(const char *s, int *out) __asm__("FUN_081fb9cc");
int BssGapError_toStr(int v, const char **out) __asm__("FUN_081fb9e8");
int BssDisconnectReason_toStr(int v, const char **out) __asm__("FUN_081fba04");
int MCtrl_GetBssAvrcpKeyID(const char *s, int *out) __asm__("FUN_081fba20");
int MCtrl_GetBssAvrcpActionID(const char *s, int *out) __asm__("FUN_081fba3c");
int MediaCoding_fromStr(const char *s, int *out) __asm__("FUN_081fba58");
int MediaCoding_toStr(int v, const char **out) __asm__("FUN_081fba74");

const struct enumtab mediaCodingTab[] __asm__("d_08388540") = {
    { 0, "CODED" },
    { 1, "DECODED" },
    { -1 },
};

const struct enumtab bssKeyStateTab[] __asm__("d_08388558") = {
    { 0, "PRESS" },
    { 1, "RELEASE" },
    { 2, "PRESS_RELEASE" },
    { -1 },
};

const struct enumtab bssAvrcpKeyTab[] __asm__("d_08388578") = {
    { 0, "BSS_AVRCP_KEY_0" },
    { 1, "BSS_AVRCP_KEY_PLAY" },
    { 2, "BSS_AVRCP_KEY_STOP" },
    { 3, "BSS_AVRCP_KEY_PAUSE" },
    { 4, "BSS_AVRCP_KEY_REWIND" },
    { 5, "BSS_AVRCP_KEY_FAST_FORWARD" },
    { 6, "BSS_AVRCP_KEY_FORWARD" },
    { 7, "BSS_AVRCP_KEY_BACKWARD" },
    { 8, "BSS_AVRCP_KEY_HELP" },
    { -1 },
};

const struct enumtab bssDiscReasonTab[] __asm__("d_083885c8") = {
    { 0, "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" },
    { 1, "BSS_DISCONNECT_REASON_REMOTE_TERMINATION" },
    { 2, "BSS_DISCONNECT_REASON_LINK_LOSS" },
    { 3, "BSS_DISCONNECT_REASON_OTHER" },
    { -1 },
};

const struct enumtab bssGapErrorTab[] __asm__("d_083885f0") = {
    { 0, "BSS_GAP_ERROR_NONE" },
    { 1, "BSS_GAP_ERROR_TIMEOUT" },
    { 2, "BSS_GAP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab bssProfileTab[] __asm__("d_08388610") = {
    { 1, "A2DP_SINK" },
    { 2, "A2DP_SOURCE" },
    { 3, "AVRCP_CONTROLLER" },
    { 4, "AVRCP_TARGET" },
    { -1 },
};

const struct enumtab mediaDisposTab[] __asm__("d_08388638") = {
    { 0, "MEDIA_DISPOS_STATIC" },
    { 1, "MEDIA_DISPOS_DYNAMIC" },
    { -1 },
};

const struct enumtab avrcpRoleTab[] __asm__("d_08388650") = {
    { 0, "CONTROLLER" },
    { 1, "TARGET" },
    { -1 },
};

const struct enumtab a2dpRoleTab[] __asm__("d_08388668") = {
    { 0, "SINK" },
    { 1, "SOURCE" },
    { -1 },
};

const struct enumtab mediaTypeTab[] __asm__("d_08388680") = {
    { 0, "MEDIA_TYPE_BT_PLAYER" },
    { 1, "MEDIA_TYPE_BT_HEADPHONE" },
    { -1 },
};

const struct enumtab bssAvrcpReasonTab[] __asm__("d_08388698") = {
    { 0, "" },
    { 1, "BSS_AVRCP_REASON_NO_ERROR" },
    { 2, "BSS_AVRCP_REASON_DEFAULT" },
    { 3, "BSS_AVRCP_REASON_NO_INCOMING_CONNECTION" },
    { 4, "BSS_AVRCP_REASON_ADDRESS_ERROR" },
    { 5, "BSS_AVRCP_REASON_IN_USE" },
    { 6, "BSS_AVRCP_REASON_NO_RESOURCES" },
    { 7, "BSS_AVRCP_REASON_UNKNOWN_ACTION" },
    { 8, "BSS_AVRCP_REASON_ALREADY_DEFINED" },
    { -1 },
};

const struct enumtab bssAvrcpResultTab[] __asm__("d_083886e8") = {
    { 0, "BSS_AVRCP_OK" },
    { 1, "BSS_AVRCP_ERROR" },
    { -1 },
};

const struct enumtab bssA2dpReasonTab[] __asm__("d_08388700") = {
    { 0, "" },
    { 1, "BSS_A2DP_REASON_DEFAULT" },
    { 2, "BSS_A2DP_REASON_ADDRESS_ERROR" },
    { 3, "BSS_A2DP_REASON_CHANNEL_INVALID" },
    { 4, "BSS_A2DP_REASON_INVALID_CODEC_ROLE" },
    { 5, "BSS_A2DP_REASON_NO_INCOMING_CONNECTION" },
    { 6, "BSS_A2DP_REASON_ALREADY_DEFINED" },
    { 7, "BSS_A2DP_REASON_UNKNOWN" },
    { 8, "BSS_A2DP_REASON_IN_USE" },
    { 9, "BSS_A2DP_REASON_WRONG_STATE" },
    { 10, "BSS_A2DP_REASON_INVALID_HANDLE" },
    { -1 },
};

const struct enumtab bssA2dpResultTab[] __asm__("d_08388760") = {
    { 0, "BSS_A2DP_OK" },
    { 1, "BSS_A2DP_ERROR" },
    { -1 },
};

const struct enumtab mediaResultTab[] __asm__("d_08388778") = {
    { 0, "MEDIA_RESULT_TIMEOUT" },
    { 1, "MEDIA_RESULT_OK" },
    { 2, "MEDIA_RESULT_NOT_SUPPORTED" },
    { 3, "MEDIA_RESULT_NOT_ALLOWED" },
    { 4, "MEDIA_RESULT_PARAMETER_ERROR" },
    { 5, "MEDIA_RESULT_SYSTEM_ERROR" },
    { 6, "MEDIA_RESULT_NOT_OPEN" },
    { -1 },
};

int MediaResult_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, mediaResultTab);
}

int BssA2dpResult_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssA2dpResultTab);
}

int BssA2dpReason_fromStr(const char *s, int *out)
{
    int ret = 0;

    if (s == 0)
        ret = 1;
    else if (out == 0)
        ret = 1;
    else if (enumtab_fromStr(s, out, bssA2dpReasonTab) != 0)
        *out = 0;
    return ret;
}

int BssAvrcpResult_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssAvrcpResultTab);
}

int BssAvrcpReason_fromStr(const char *s, int *out)
{
    int ret = 0;

    if (s == 0)
        ret = 1;
    else if (out == 0)
        ret = 1;
    else if (enumtab_fromStr(s, out, bssAvrcpReasonTab) != 0)
        *out = 0;
    return ret;
}

int MediaType_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, mediaTypeTab);
}

int MediaType_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, mediaTypeTab);
}

int A2dpRole_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, a2dpRoleTab);
}

int AvrcpRole_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, avrcpRoleTab);
}

int MediaDispos_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, mediaDisposTab);
}

int BssProfile_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssProfileTab);
}

int BssProfile_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, bssProfileTab);
}

int BssGapError_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssGapErrorTab);
}

int BssGapError_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, bssGapErrorTab);
}

int BssDisconnectReason_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, bssDiscReasonTab);
}

int MCtrl_GetBssAvrcpKeyID(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssAvrcpKeyTab);
}

int MCtrl_GetBssAvrcpActionID(const char *s, int *out)
{
    return enumtab_fromStr(s, out, bssKeyStateTab);
}

int MediaCoding_fromStr(const char *s, int *out)
{
    return enumtab_fromStr(s, out, mediaCodingTab);
}

int MediaCoding_toStr(int v, const char **out)
{
    return enumtab_toStr(v, out, mediaCodingTab);
}


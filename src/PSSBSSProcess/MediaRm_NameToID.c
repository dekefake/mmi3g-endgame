/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm_idEntry {
    int id;
    const char *name;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int MediaRm_NameToID(const char *s, int *out, const struct MediaRm_idEntry *table) __asm__("FUN_08230ff0");
int MediaRm_IDToName(int id, const char **out, const struct MediaRm_idEntry *table) __asm__("FUN_08231050");
int MediaRm_MediaPlayerResultID(const char *s, int *out) __asm__("FUN_08231088");
int MediaRm_MediaPlayerStateID(const char *s, int *out) __asm__("FUN_082310a4");
int MediaRm_MediaPlayerCommandID(const char *s, int *out) __asm__("FUN_082310c0");
int MediaRm_MediaPlayerCommandString(int cmd, const char **out) __asm__("FUN_082310dc");
int MediaRm_ConnectionStateID(const char *s, int *out) __asm__("FUN_082310f8");
int MediaRm_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_08231114");
int MediaRm_CodingID(const char *s, int *out) __asm__("FUN_08231130");
int MediaRm_GetBssAvrcpMediaAttrID(const char *s, int *out) __asm__("FUN_0823114c");

const struct MediaRm_idEntry MediaRm_bssAvrcpMediaAttrs[] __asm__("d_0839c040") = {
    { 0, "BSS_AVRCP_MEDIA_ATTR_TITLE" },
    { 1, "BSS_AVRCP_MEDIA_ATTR_ARTIST" },
    { 2, "BSS_AVRCP_MEDIA_ATTR_ALBUM" },
    { 3, "BSS_AVRCP_MEDIA_ATTR_TRACK" },
    { 4, "BSS_AVRCP_MEDIA_ATTR_NUM_TRACKS" },
    { 5, "BSS_AVRCP_MEDIA_ATTR_GENRE" },
    { 6, "BSS_AVRCP_MEDIA_ATTR_DURATION" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_codings[] __asm__("d_0839c080") = {
    { 0, "CODED" },
    { 1, "DECODED" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_bssAvrcpResults[] __asm__("d_0839c098") = {
    { 0, "BSS_AVRCP_OK" },
    { 1, "BSS_AVRCP_ERROR" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_connectionStates[] __asm__("d_0839c0b0") = {
    { 0, "CONNECTION_STATE_DISCONNECTED" },
    { 1, "CONNECTION_STATE_CONNECTED" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_mediaPlayerCommands[] __asm__("d_0839c0c8") = {
    { 1, "MEDIA_COMMAND_START" },
    { 2, "MEDIA_COMMAND_STOP" },
    { 3, "MEDIA_COMMAND_PAUSE" },
    { 4, "MEDIA_COMMAND_REWIND" },
    { 5, "MEDIA_COMMAND_FASTFORWARD" },
    { 6, "MEDIA_COMMAND_RESUME" },
    { 7, "MEDIA_COMMAND_NEXT" },
    { 8, "MEDIA_COMMAND_PREVIOUS" },
    { 9, "MEDIA_COMMAND_VOLUME_UP" },
    { 10, "MEDIA_COMMAND_VOLUME_DOWN" },
    { 11, "MEDIA_COMMAND_NEXT_GROUP" },
    { 12, "MEDIA_COMMAND_PREVIOUS_GROUP" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_mediaPlayerStates[] __asm__("d_0839c130") = {
    { 0, "MEDIA_STATE_UNKNOWN" },
    { 1, "MEDIA_STATE_PLAYING" },
    { 2, "MEDIA_STATE_PAUSED" },
    { 3, "MEDIA_STATE_STOPPED" },
    { 4, "MEDIA_STATE_SEEKING" },
    { 5, "MEDIA_STATE_SEEKING" },
    { -1 },
};

const struct MediaRm_idEntry MediaRm_mediaPlayerResults[] __asm__("d_0839c168") = {
    { 0, "MEDIA_RESULT_TIMEOUT" },
    { 1, "MEDIA_RESULT_OK" },
    { 2, "MEDIA_RESULT_NOT_SUPPORTED" },
    { 3, "MEDIA_RESULT_NOT_ALLOWED" },
    { 4, "MEDIA_RESULT_PARAMETER_ERROR" },
    { 5, "MEDIA_RESULT_SYSTEM_ERROR" },
    { 6, "MEDIA_RESULT_ABORTED" },
    { -1 },
};

int MediaRm_NameToID(const char *s, int *out, const struct MediaRm_idEntry *table)
{
    int ret = 1;
    int i;

    if (s != 0) {
        if (out != 0) {
            if (table != 0) {
        i = 0;
        while (table[i].name != 0 && ret == 1) {
            if (StarRec_PAL_strcmp(s, table[i].name) == 0) {
                *out = table[i].id;
                ret = 0;
            } else
                i++;
        }
            }
        }
    }
    return ret;
}

int MediaRm_IDToName(int id, const char **out, const struct MediaRm_idEntry *table) __asm__("FUN_08231050");
int MediaRm_MediaPlayerResultID(const char *s, int *out) __asm__("FUN_08231088");
int MediaRm_MediaPlayerStateID(const char *s, int *out) __asm__("FUN_082310a4");
int MediaRm_MediaPlayerCommandID(const char *s, int *out) __asm__("FUN_082310c0");
int MediaRm_MediaPlayerCommandString(int cmd, const char **out) __asm__("FUN_082310dc");
int MediaRm_ConnectionStateID(const char *s, int *out) __asm__("FUN_082310f8");
int MediaRm_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_08231114");
int MediaRm_CodingID(const char *s, int *out) __asm__("FUN_08231130");
int MediaRm_GetBssAvrcpMediaAttrID(const char *s, int *out) __asm__("FUN_0823114c");

int MediaRm_IDToName(int id, const char **out, const struct MediaRm_idEntry *table)
{
    int ret = 1;
    int i;

    if (out != 0) {
        if (table != 0) {
            i = 0;
            while (table[i].name != 0 && ret == 1) {
                if (id == table[i].id) {
                    *out = table[i].name;
                    ret = 0;
                } else
                    i++;
            }
        }
    }
    return ret;
}

int MediaRm_MediaPlayerResultID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_mediaPlayerResults);
}

int MediaRm_MediaPlayerStateID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_mediaPlayerStates);
}

int MediaRm_MediaPlayerCommandID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_mediaPlayerCommands);
}

int MediaRm_MediaPlayerCommandString(int cmd, const char **out)
{
    return MediaRm_IDToName(cmd, out, MediaRm_mediaPlayerCommands);
}

int MediaRm_ConnectionStateID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_connectionStates);
}

int MediaRm_GetBssAvrcpResultID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_bssAvrcpResults);
}

int MediaRm_CodingID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_codings);
}

int MediaRm_GetBssAvrcpMediaAttrID(const char *s, int *out)
{
    return MediaRm_NameToID(s, out, MediaRm_bssAvrcpMediaAttrs);
}

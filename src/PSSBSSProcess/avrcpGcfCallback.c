/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pss.h"

struct avrcp_iostream {
    struct avrcp *self;
    int id;
    int active;
    void *io;
    char *src;
    char *dest;
    void *pending;
    int connected;
};

struct avrcp_ioitem {
    unsigned int id;
    unsigned short charset;
    unsigned short len;
    char *text;
};

struct avrcp_iopair {
    int id;
    int value;
};

struct avrcp_ioev {
    unsigned char type;
    unsigned char status;
    unsigned char reason;
    char pad3;
    int key;
    union {
        int v[3];
        int flags[8];
        struct {
            unsigned int n;
            int *ids;
        } ids;
        struct {
            unsigned int n;
            struct avrcp_iopair *list;
        } pairs;
        struct {
            unsigned char n;
            struct avrcp_ioitem *list;
        } texts;
        struct {
            unsigned char n;
            struct avrcp_ioitem elem[7];
        } elems;
    } u;
};

int StarRec_LL_search(void *list, void *item, int key, int (*cmp)(int, int)) __asm__("StarRec_LL_search");
int StarRec_LL_remove(void *list, int key) __asm__("StarRec_LL_remove");
int dun_differ(int a, int b) __asm__("FUN_081d0b04");
const char *avrcp_mediaStatusStr(unsigned int s) __asm__("FUN_081cfac0");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");

void avrcpGcfCallback(struct avrcp_ioev *ev, struct avrcp_iostream *s) __asm__("FUN_081cfb24");

static __inline__ const char *avrcp_resultStr(unsigned char r)
{
    const char *p;

    switch (r) {
    case 0:
        p = BSS_AVRCP_OK;
        break;
    case 1:
        p = BSS_AVRCP_ERROR;
        break;
    default:
        p = BSS_AVRCP_ERROR;
        break;
    }
    return p;
}

static __inline__ const char *avrcp_reasonStr(unsigned char r)
{
    const char *p;

    switch (r) {
    case 0:
        p = "BSS_AVRCP_REASON_ADDRESS_ERROR";
        break;
    case 1:
        p = "BSS_AVRCP_REASON_ALREADY_DEFINED";
        break;
    case 2:
        p = BSS_AVRCP_REASON_DEFAULT;
        break;
    case 3:
        p = "BSS_AVRCP_REASON_IN_USE";
        break;
    case 4:
        p = BSS_AVRCP_REASON_INVALID_HANDLE;
        break;
    case 5:
        p = "BSS_AVRCP_REASON_NO_INCOMING_CONNECTION";
        break;
    case 6:
        p = BSS_AVRCP_REASON_NO_RESOURCES;
        break;
    case 7:
        p = "BSS_AVRCP_REASON_NOT_REGISTERED";
        break;
    case 8:
        p = "BSS_AVRCP_REASON_NOT_SUPPORTED_CODEC_ROLE";
        break;
    case 9:
        p = "BSS_AVRCP_REASON_NOT_SUPPORTED_STATUS";
        break;
    case 10:
        p = "BSS_AVRCP_REASON_UNSUPPORTED_KEY";
        break;
    case 11:
        p = "BSS_AVRCP_REASON_UNSUPPORTED_ROLE";
        break;
    case 12:
        p = "BSS_AVRCP_REASON_WRONG_STATE";
        break;
    case 254:
        p = "";
        break;
    case 255:
        p = "BSS_AVRCP_REASON_UNKNOWN";
        break;
    default:
        p = BSS_AVRCP_REASON_DEFAULT;
        break;
    }
    return p;
}

void avrcpGcfCallback(struct avrcp_ioev *ev, struct avrcp_iostream *s)
{
    struct avrcp *self = 0;
    void *resp = 0;
    int key;
    const char *name;
    const char *dest;

    if (s == 0 || (self = s->self) == 0)
        return;
    if (s->active == 0) {
        CDispatcher_SendError2Router(self->owner, "avrcpGcfCallback(): Instance not opened.");
        return;
    }
    if ((key = ev->key) != 0) {
        if (StarRec_LL_search(s->pending, &resp, key, dun_differ) != 0)
            resp = 0;
        StarRec_LL_remove(s->pending, key);
    }
    switch (ev->type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 160:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
        if (GCFStruct_AppendIdentFV(resp, "result", avrcp_resultStr(ev->status)) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending result.");
        if (GCFStruct_AppendStringFV(resp, "reason", avrcp_reasonStr(ev->reason)) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending reason.");
        break;
    case 48:
        if (ev->status == 0) {
            if (s->dest != 0)
                dest = s->dest;
            else
                dest = s->src;
            if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_APP_EVENT_KEY_INDICATION", &resp) != 0)
                resp = 0;
            else if (GCFStruct_AppendIdentFV(resp, "key", (const char *)ev->u.v[0]) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending key value.");
            else if (GCFStruct_AppendIdentFV(resp, "action", (const char *)ev->u.v[1]) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending action.");
        }
        break;
    case 50:
        if (GCFStruct_CreateEvnt(s->src, "BSS_AVRCP_DISCONNECTED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 51:
        CDispatcher_SendInfo2Router(self->owner, (const char *)ev->u.v[0]);
        break;
    case 80:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_PLAY_STATUS_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else {
            const char *st = avrcp_mediaStatusStr(ev->u.v[0]);

            if (GCFStruct_AppendIdentFV(resp, "playStatus", st) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending playStatus.");
        }
        break;
    case 81:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_TRACK_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else if (GCFStruct_AppendIntFV(resp, "trackId", ev->u.v[0]) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending trackId.");
        break;
    case 82:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_TRACK_REACHED_END", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 83:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_TRACK_REACHED_START", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 84:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_PLAY_POS_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else if (GCFStruct_AppendIntFV(resp, "position", ev->u.v[0]) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending position.");
        break;
    case 85:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_BATT_STATUS_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else {
            name = "";
            switch (ev->u.v[0]) {
            case 0:
                name = "BSS_AVRCP_BATT_STATUS_NORMAL";
                break;
            case 1:
                name = "BSS_AVRCP_BATT_STATUS_WARNING";
                break;
            case 2:
                name = "BSS_AVRCP_BATT_STATUS_CRITICAL";
                break;
            case 3:
                name = "BSS_AVRCP_BATT_STATUS_EXTERNAL";
                break;
            case 4:
                name = "BSS_AVRCP_BATT_STATUS_FULL_CHARGE";
                break;
            }
            if (GCFStruct_AppendIdentFV(resp, "batteryStatus", name) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending batteryStatus.");
        }
        break;
    case 86:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_SYSTEM_STATUS_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else {
            switch (ev->u.v[0]) {
            case 0:
                name = "BSS_AVRCP_SYS_POWER_ON";
                break;
            case 1:
                name = "BSS_AVRCP_SYS_POWER_OFF";
                break;
            case 2:
                name = "BSS_AVRCP_SYS_POWER_UNPLUGGED";
                break;
            default:
                name = "";
                break;
            }
            if (GCFStruct_AppendIdentFV(resp, "systemStatus", name) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending systemStatus.");
        }
        break;
    case 87:
        if (s->dest != 0)
            dest = s->dest;
        else
            dest = s->src;
        if (GCFStruct_CreateEvnt(dest, "BSS_AVRCP_PLAYER_SETTING_CHANGED", &resp) != 0)
            resp = 0;
        else if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        else {
            void *attrs = 0;
            void *values = 0;
            unsigned int i;

            if (GCFStruct_InitListFV(&attrs, "playerAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribIdList.");
            else if (GCFStruct_InitListFV(&values, "playerValueIdList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueIdList.");
                GCFStruct_FreeFV(attrs);
            } else {
                for (i = 0; i < ev->u.pairs.n; i++) {
                    if (GCFStruct_AppendIntListFV(attrs, ev->u.pairs.list[i].id) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attribId.");
                    else if (GCFStruct_AppendIntListFV(values, ev->u.pairs.list[i].value) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending valueId.");
                }
                GCFStruct_AppendFV(resp, attrs);
                GCFStruct_AppendFV(resp, values);
            }
        }
        break;
    default:
        avrcp_SendError(self, "avrcpGcfCallback(): Unknown event received");
        break;
    }
    switch (ev->type) {
    case 3:
        if (ev->status == 0) {
            if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        } else if (GCFStruct_AppendIntFV(resp, "handle", -1) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 4:
        if (ev->status == 0) {
            if (GCFStruct_AppendIntFV(resp, "handle", s->id) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        } else if (GCFStruct_AppendIntFV(resp, "handle", -1) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 166:
        if (ev->status == 0) {
            void *ids = 0;
            void *charsets = 0;
            void *values = 0;
            int i;

            if (GCFStruct_InitListFV(&ids, "mediaAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize mediaAttribIdList.");
            else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_InitListFV(&values, "mediaValueList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize mediaValueList.");
                GCFStruct_FreeFV(charsets);
                GCFStruct_FreeFV(ids);
            } else {
                for (i = 0; i < ev->u.elems.n; i++) {
                    const char *attr = "";

                    switch (ev->u.elems.elem[i].id) {
                    case 1:
                        attr = "BSS_AVRCP_MEDIA_ATTR_TITLE";
                        break;
                    case 2:
                        attr = "BSS_AVRCP_MEDIA_ATTR_ARTIST";
                        break;
                    case 3:
                        attr = "BSS_AVRCP_MEDIA_ATTR_ALBUM";
                        break;
                    case 4:
                        attr = "BSS_AVRCP_MEDIA_ATTR_TRACK";
                        break;
                    case 5:
                        attr = "BSS_AVRCP_MEDIA_ATTR_NUM_TRACKS";
                        break;
                    case 6:
                        attr = "BSS_AVRCP_MEDIA_ATTR_GENRE";
                        break;
                    case 7:
                        attr = "BSS_AVRCP_MEDIA_ATTR_DURATION";
                        break;
                    }
                    if (GCFStruct_AppendIdentListFV(ids, attr) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending value to mediaAttribIdList.");
                    else if (GCFStruct_AppendIntListFV(charsets, ev->u.elems.elem[i].charset) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending value to charSetList.");
                    else if (GCFStruct_AppendStringListFV(values, ev->u.elems.elem[i].text) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending value to mediaValueList.");
                }
                GCFStruct_AppendFV(resp, ids);
                GCFStruct_AppendFV(resp, charsets);
                GCFStruct_AppendFV(resp, values);
            }
        } else {
            void *ids = 0;
            void *charsets = 0;
            void *values = 0;

            if (GCFStruct_InitListFV(&ids, "mediaAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize mediaAttribIdList.");
            else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_InitListFV(&values, "mediaValueList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize mediaValueList.");
                GCFStruct_FreeFV(charsets);
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_AppendIdentListFV(ids, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending default value to mediaAttribIdList.");
            else if (GCFStruct_AppendIntListFV(charsets, 0) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending default value to charSetList.");
            else if (GCFStruct_AppendStringListFV(values, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending default value to  mediaValueList.");
        }
        break;
    case 160:
        if (ev->status == 0) {
            void *list = 0;
            unsigned int i;

            if (GCFStruct_InitListFV(&list, "companyIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize companyIdList.");
            else {
                for (i = 0; i < ev->u.ids.n; i++)
                    if (GCFStruct_AppendIntListFV(list, ev->u.ids.ids[i]) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending companyIdList.");
                GCFStruct_AppendFV(resp, list);
            }
        } else {
            void *list = 0;

            if (GCFStruct_InitListFV(&list, "companyIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize companyIdList.");
            else {
                if (GCFStruct_AppendIntListFV(list, 0) != 0)
                    avrcp_SendError(self, "avrcpGcfCallback(): error when appending default identifier.");
                GCFStruct_AppendFV(resp, list);
            }
        }
        break;
    case 161:
        if (ev->status == 0) {
            void *list = 0;

            if (GCFStruct_InitListFV(&list, "eventIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize eventIdList.");
            else {
                if (ev->u.flags[0] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_PLAY_STATUS_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[1] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_TRACK_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[2] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_TRACK_REACHED_END") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[3] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_TRACK_REACHED_START") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[4] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_PLAY_POS_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[5] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_BATT_STATUS_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[6] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_SYSTEM_STATUS_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                if (ev->u.flags[7] == 1)
                    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_PLAYER_SETTING_CHANGED") != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                GCFStruct_AppendFV(resp, list);
            }
        } else {
            void *list = 0;

            if (GCFStruct_InitListFV(&list, "eventIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize eventIdList.");
            else {
                if (GCFStruct_AppendIdentListFV(list, "") != 0)
                    avrcp_SendError(self, "avrcpGcfCallback(): error when appending default identifier.");
                GCFStruct_AppendFV(resp, list);
            }
        }
        break;
    case 167:
        if (ev->status == 0) {
            const char *st = avrcp_mediaStatusStr(ev->u.v[0]);

            if (GCFStruct_AppendIdentFV(resp, "playStatus", st) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending playStatus.");
            else if (GCFStruct_AppendIntFV(resp, "songLength", ev->u.v[1]) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending songLength.");
            else if (GCFStruct_AppendIntFV(resp, "songPosition", ev->u.v[2]) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending songPosition.");
        } else if (GCFStruct_AppendIntFV(resp, "handle", -1) != 0)
            avrcp_SendError(self, "avrcpGcfCallback(): error when appending handle.");
        break;
    case 164:
        if (ev->status == 0) {
            void *attrs = 0;
            void *values = 0;
            unsigned int i;

            if (GCFStruct_InitListFV(&attrs, "playerAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribIdList.");
            else if (GCFStruct_InitListFV(&values, "playerValueIdList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueIdList.");
                GCFStruct_FreeFV(values);
            } else {
                for (i = 0; i < ev->u.pairs.n; i++) {
                    if (GCFStruct_AppendIntListFV(attrs, ev->u.pairs.list[i].id) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                    else if (GCFStruct_AppendIntListFV(values, ev->u.pairs.list[i].value) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attribute value.");
                }
                GCFStruct_AppendFV(resp, attrs);
                GCFStruct_AppendFV(resp, values);
            }
        } else {
            void *attrs = 0;
            void *values = 0;

            if (GCFStruct_InitListFV(&attrs, "playerAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribIdList.");
            else if (GCFStruct_InitListFV(&values, "playerValueIdList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueIdList.");
                GCFStruct_FreeFV(attrs);
            } else if (GCFStruct_AppendIdentListFV(attrs, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
            else if (GCFStruct_AppendIntListFV(values, 0) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending value identifier.");
        }
        break;
    case 163:
        if (ev->status == 0) {
            void *ids = 0;
            void *texts = 0;
            void *charsets = 0;
            int i;

            if (GCFStruct_InitListFV(&ids, "playerValueIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueIdList.");
            else if (GCFStruct_InitListFV(&texts, "playerValueTextList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueTextList.");
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(ids);
                GCFStruct_FreeFV(texts);
            } else {
                for (i = 0; i < ev->u.texts.n; i++) {
                    if (GCFStruct_AppendIntListFV(ids, ev->u.texts.list[i].id) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                    else if (GCFStruct_AppendStringListFV(texts, ev->u.texts.list[i].text) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending string value.");
                    else if (GCFStruct_AppendIntListFV(charsets, ev->u.texts.list[i].charset) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending charSet value.");
                }
                GCFStruct_AppendFV(resp, ids);
                GCFStruct_AppendFV(resp, texts);
                GCFStruct_AppendFV(resp, charsets);
            }
        } else {
            void *ids = 0;
            void *texts = 0;
            void *charsets = 0;

            if (GCFStruct_InitListFV(&ids, "playerValueIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueIdList.");
            else if (GCFStruct_InitListFV(&texts, "playerValueTextList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerValueTextList.");
                GCFStruct_FreeFV(texts);
            } else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(ids);
                GCFStruct_FreeFV(texts);
            } else if (GCFStruct_AppendIdentListFV(ids, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending value identifier.");
            else if (GCFStruct_AppendStringListFV(texts, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending string value.");
            else if (GCFStruct_AppendIntListFV(charsets, 0) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending charSet value.");
        }
        break;
    case 162:
        if (ev->status == 0) {
            void *ids = 0;
            void *texts = 0;
            void *charsets = 0;
            int i;

            if (GCFStruct_InitListFV(&ids, "playerAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribIdList.");
            else if (GCFStruct_InitListFV(&texts, "playerAttribTextList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribTextList.");
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(ids);
                GCFStruct_FreeFV(texts);
            } else {
                for (i = 0; i < ev->u.texts.n; i++) {
                    if (GCFStruct_AppendIntListFV(ids, ev->u.texts.list[i].id) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
                    else if (GCFStruct_AppendStringListFV(texts, ev->u.texts.list[i].text) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending string value.");
                    else if (GCFStruct_AppendIntListFV(charsets, ev->u.texts.list[i].charset) != 0)
                        avrcp_SendError(self, "avrcpGcfCallback(): error when appending charSet value.");
                }
                GCFStruct_AppendFV(resp, ids);
                GCFStruct_AppendFV(resp, texts);
                GCFStruct_AppendFV(resp, charsets);
            }
        } else {
            void *ids = 0;
            void *texts = 0;
            void *charsets = 0;

            if (GCFStruct_InitListFV(&ids, "playerAttribIdList") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribIdList.");
            else if (GCFStruct_InitListFV(&texts, "playerAttribTextList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize playerAttribTextList.");
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_InitListFV(&charsets, "charSetList") != 0) {
                avrcp_SendError(self, "avrcpGcfCallback(): Can't initialize charSetList.");
                GCFStruct_FreeFV(texts);
                GCFStruct_FreeFV(ids);
            } else if (GCFStruct_AppendIdentListFV(ids, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending attibute identifier.");
            else if (GCFStruct_AppendStringListFV(texts, "") != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending string value.");
            else if (GCFStruct_AppendIntListFV(charsets, 0) != 0)
                avrcp_SendError(self, "avrcpGcfCallback(): error when appending charSet value.");
        }
        break;
    }
    switch (ev->type) {
    case 3:
        if (ev->status != 0 && s->io != 0) {
            _io_close(s->io);
            s->io = 0;
            s->active = 0;
            s->connected = 0;
        }
        break;
    case 4:
        if (ev->status != 0 && s->io != 0) {
            _io_close(s->io);
            s->io = 0;
            s->active = 0;
            s->connected = 0;
        }
        break;
    case 5:
        if (ev->status == 0 && s->io != 0) {
            _io_close(s->io);
            s->io = 0;
            s->active = 0;
            s->connected = 0;
        }
        break;
    case 6:
        if (ev->status == 0 && s->io != 0) {
            _io_close(s->io);
            s->io = 0;
            s->active = 0;
            s->connected = 0;
        }
        break;
    case 50:
        if (s->io != 0) {
            _io_close(s->io);
            s->io = 0;
            s->active = 0;
            s->connected = 0;
        }
        break;
    }
    if (resp != 0 && CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0)
        GCFStruct_FreeGCFStruct(resp);
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssNode {
    struct RcssNode *next;
    int pad[4];
    int value;
};

struct RcssMsgIn {
    int type;
    char pad[0x14];
    struct RcssNode *root;
};

struct AbProfileEntry {
    unsigned char profile;
    char imei[50];
    char imsi[40];
    char name[41];
    unsigned char home;
    unsigned char mem;
    int access;
};

struct AbProfileInfo {
    int used;
    int count;
    int total;
    struct AbProfileEntry entry[6];
};

int RcssMsg_GetInt(struct RcssMsgIn *msg, const char *id, int *out) __asm__("FUN_08107bd8");
int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_AbProfileGetInfo(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810cff8");

const struct RcssEnum Rcss_abAccessEnum[] __asm__("d_08303d78") = {
    { 2, "trusted" },
    { 1, "passwd" },
    { 0, "forbidden" },
    { 0 },
};

int RcssMsgReceive_AbProfileGetInfo(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct AbProfileInfo info;
    struct RcssNode *profileL = 0;
    struct RcssNode *imeiL = 0;
    struct RcssNode *imsiL = 0;
    struct RcssNode *nameL = 0;
    struct RcssNode *homeL = 0;
    struct RcssNode *memL = 0;
    struct RcssNode *accessL = 0;
    int cnt = 0;
    int ok = 1;
    struct AbProfileEntry *e;
    int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbProfileGetInfo: Invalid message.");
        ok = 0;
    } else {
        if (RcssMsg_GetInt(msg, "used", &info.used) != 0) {
            if (msg->type == 4) {
                ok = 0;
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GetInteger(PROFILE_USED) failed.");
            } else {
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: Received empty response, assume to got info as event.");
                return 3;
            }
        }
        if (ok == 0)
            return 0;
        if (RcssMsg_GetInt(msg, "max", &info.count) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GetInteger(PROFILE_MAX) failed.");
            ok = 0;
        } else if (RcssMsg_GetInt(msg, "total", &info.total) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GetInteger(PROFILE_TOTAL) failed.");
            ok = 0;
        }
        if (ok == 0)
            return 0;

        if (GCFStruct_GetNextFV4Name(msg->root, "profile_id_list", &profileL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_ID_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "imei_list", &imeiL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_IMEI_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (__builtin_expect(GCFStruct_GetNextFV4Name(msg->root, "imsi_list", &imsiL) != 0, 1)) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_IMSI_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_NAME_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "home_list", &homeL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_HOME_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "mem_list", &memL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_MEM_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "access_list", &accessL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_GetNextFV4Name (PROFILE_ACCESS_RIGHT_LIST) failed.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(profileL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVIdList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVIdList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(imeiL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVImeiList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVImeiList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(imsiL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVImsiList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVImsiList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(nameL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVNameList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVNameList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(homeL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVHomeList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVHomeList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(memL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVMemList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVMemList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (GCFStruct_CountListElements(accessL, &cnt) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GCFStruct_CountListElements(pFVAccessRightsList) failed.");
            ok = 0;
            goto done;
        }
        if (cnt != info.used) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: pFVAccessRightsList list sizes are not identical.");
            ok = 0;
            goto done;
        }
        if (cnt != 0) {
            profileL = (struct RcssNode *)profileL->value;
            imeiL = (struct RcssNode *)imeiL->value;
            imsiL = (struct RcssNode *)imsiL->value;
            nameL = (struct RcssNode *)nameL->value;
            homeL = (struct RcssNode *)homeL->value;
            memL = (struct RcssNode *)memL->value;
            accessL = (struct RcssNode *)accessL->value;
            i = 0;
            while (profileL != 0) {
                info.entry[i].profile = profileL->value;
                profileL = profileL->next;
                StarRec_PAL_strncpy(info.entry[i].imei, (const char *)imeiL->value, 49);
                imeiL = imeiL->next;
                StarRec_PAL_strncpy(info.entry[i].imsi, (const char *)imsiL->value, 39);
                imeiL = imsiL->next;
                StarRec_PAL_strncpy(info.entry[i].name, (const char *)nameL->value, 40);
                nameL = nameL->next;
                info.entry[i].home = homeL->value;
                homeL = homeL->next;
                info.entry[i].mem = memL->value;
                memL = memL->next;
                info.entry[i].access = RcssEnum_ToValue(Rcss_abAccessEnum, (const char *)accessL->value);
                accessL = accessL->next;
                i++;
            }
        }
done:
        if (ok == 0)
            return 0;
        if (GRemote_onSendResp(s->grc, 0xb6, &info, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbProfileGetInfo: GRemote_onSendResp (GREMOTE_CMD_AB_ProfileInfo) failed.");
            ok = 0;
        }
    }
    { int r = 3; if (ok == 0) r = 0; return r; }
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfList;

struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x530 - 0x04];
    struct BssGapCall serviceQuery;
};

struct BssUuid {
    int type;
    union {
        unsigned short u16;
        unsigned char u128[16];
    } v;
};

struct BssServiceList {
    unsigned short count;
    struct BssUuid *items[1];
};

struct BssProfile {
    struct BssUuid *uuid;
    unsigned short version;
};

struct BssProfileList {
    unsigned int count;
    struct BssProfile *items[1];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_memcmp(const void *a, const void *b, int n) __asm__("StarRec_PAL_memcmp");
int GCFStruct_InitListFV(struct GcfList **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(struct GcfList *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIntListFV(struct GcfList *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, struct GcfList *list) __asm__("GCFStruct_AppendFV");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
void BssGap_UuidNames(unsigned short uuid, char *service, char *profile) __asm__("FUN_081af1d0");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespServiceListQuery(const char *error, struct BssServiceList *services, struct BssProfileList *profiles) __asm__("FUN_081af288");

const unsigned char uuid_syncml[16] __asm__("d_0836bff0") = { 0, 0, 0, 2, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 2 };

const unsigned char uuid_fbus_l2cap[16] __asm__("d_0836c000") = { 0, 0, 80, 1, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 1 };

const unsigned char uuid_fbus_rfcomm[16] __asm__("d_0836c010") = { 0, 0, 80, 2, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 1 };

const unsigned char uuid_bths[16] __asm__("d_0836c020") = { 204, 199, 219, 128, 121, 226, 17, 217, 150, 105, 8, 0, 32, 12, 154, 102 };

int BssGap_RespServiceListQuery(const char *error, struct BssServiceList *services, struct BssProfileList *profiles)
{
    char service[256];
    char profile[256];
    struct GcfList *serviceList;
    struct GcfList *profileList;
    struct GcfList *versionList;
    struct BssGap *g = &bssgap;
    int ok = 0;
    unsigned short i;
    unsigned int k;

    serviceList = 0;
    profileList = 0;
    versionList = 0;
    if (bssgap.serviceQuery.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceListQuery(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->serviceQuery.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceListQuery(): BSS_StopTimer() failed.");
    else if (GCFStruct_InitListFV(&serviceList, "service_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespServiceListQuery(): GCFStruct_InitListFV() for GCF parameter 'service_list' failed.");
    else if (GCFStruct_InitListFV(&profileList, "profile_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespServiceListQuery(): GCFStruct_InitListFV() for GCF parameter 'profile_list' failed.");
    else if (GCFStruct_InitListFV(&versionList, "version_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespServiceListQuery(): GCFStruct_InitListFV() for GCF parameter 'version_list' failed.");
    else {
        if (services != 0) {
            for (i = 0; i < services->count; i++) {
                if (services->items[i]->type == 0) {
                    BssGap_UuidNames(services->items[i]->v.u16, service, 0);
                    if (GCFStruct_AppendStringListFV(serviceList, service) != 0)
                        CDispatcher_SendError2Router(bssgap.owner,
                            "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                } else if (services->items[i]->type == 2) {
                    if (StarRec_PAL_memcmp(services->items[i]->v.u128, uuid_bths, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(serviceList, "BTHS") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                    } else if (StarRec_PAL_memcmp(services->items[i]->v.u128, uuid_fbus_rfcomm, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(serviceList, "FBUS_RFCOMM") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                    } else if (StarRec_PAL_memcmp(services->items[i]->v.u128, uuid_fbus_l2cap, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(serviceList, "FBUS_L2CAP") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                    } else if (StarRec_PAL_memcmp(services->items[i]->v.u128, uuid_syncml, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(serviceList, "SyncMLClient") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                    }
                }
            }
        }
        if (profiles != 0) {
            for (k = 0; k < profiles->count; k++) {
                if (profiles->items[k]->uuid->type == 0) {
                    BssGap_UuidNames(profiles->items[k]->uuid->v.u16, 0, profile);
                    if (GCFStruct_AppendStringListFV(profileList, profile) != 0)
                        CDispatcher_SendError2Router(bssgap.owner,
                            "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                    else if (GCFStruct_AppendIntListFV(versionList, profiles->items[k]->version) != 0)
                        CDispatcher_SendError2Router(bssgap.owner,
                            "RespServiceListQuery(): GCFStruct_AppendIntListFV() failed.");
                } else if (profiles->items[k]->uuid->type == 2) {
                    if (StarRec_PAL_memcmp(profiles->items[k]->uuid->v.u128, uuid_bths, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(profileList, "BTHS") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                        else if (GCFStruct_AppendIntListFV(versionList, profiles->items[k]->version) != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendIntListFV() failed.");
                    } else if (StarRec_PAL_memcmp(profiles->items[k]->uuid->v.u128, uuid_fbus_rfcomm, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(profileList, "FBUS_RFCOMM") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                        else if (GCFStruct_AppendIntListFV(versionList, profiles->items[k]->version) != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendIntListFV() failed.");
                    } else if (StarRec_PAL_memcmp(profiles->items[k]->uuid->v.u128, uuid_fbus_l2cap, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(profileList, "FBUS_L2CAP") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                        else if (GCFStruct_AppendIntListFV(versionList, profiles->items[k]->version) != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendIntListFV() failed.");
                    } else if (StarRec_PAL_memcmp(profiles->items[k]->uuid->v.u128, uuid_syncml, 16) == 0) {
                        if (GCFStruct_AppendStringListFV(profileList, "SyncML") != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendStringListFV() failed.");
                        else if (GCFStruct_AppendIntListFV(versionList, profiles->items[k]->version) != 0)
                            CDispatcher_SendError2Router(bssgap.owner,
                                "RespServiceListQuery(): GCFStruct_AppendIntListFV() failed.");
                    }
                }
            }
        }
        if (GCFStruct_AppendFV(bssgap.serviceQuery.call, serviceList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespServiceListQuery(): GCFStruct_AppendFV() for GCF parameter 'service_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.serviceQuery.call, profileList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespServiceListQuery(): GCFStruct_AppendFV() for GCF parameter 'profile_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.serviceQuery.call, versionList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespServiceListQuery(): GCFStruct_AppendFV() for GCF parameter 'version_list' failed.");
        else if (BssGap_RespCommon(&bssgap.serviceQuery, error) == 0)
            CDispatcher_SendError2Router(bssgap.owner, "RespServiceListQuery(): RespCommon() failed.");
        else
            ok = 1;
    }
    return ok;
}

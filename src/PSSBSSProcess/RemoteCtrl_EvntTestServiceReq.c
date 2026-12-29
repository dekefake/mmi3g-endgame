/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
    char pad4[0x5e0 - 4];
    unsigned char used;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
void *RemoteCtrl_GetGcfStruct(struct GcfSrv *c, const char *name) __asm__("FUN_080fd19c");
int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, void *gcf) __asm__("FUN_080fd3e0");
int RemoteCtrl_EvntTestServiceReq(void *handle, void *msg) __asm__("FUN_080ffe40");

int RemoteCtrl_EvntTestServiceReq(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const char *addr = 0;
    const char *service = 0;
    char instance[20];
    void *gcf;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_EvntTestServiceReq(): invalid message.");
            failed = 1;
        } else if (GCFStruct_GetString(msg, "address", &addr) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "RemoteCtrl_EvntTestServiceReq(): GCFStruct_GetIdentifier(address) failed.");
            failed = 1;
        } else if (GCFStruct_GetString(msg, "service", &service) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "RemoteCtrl_EvntTestServiceReq(): GCFStruct_GetIdentifier(service) failed.");
            failed = 1;
        } else {
            gcf = RemoteCtrl_GetGcfStruct(c, "BSS_GAP_ServiceConnect");
            if (gcf == 0) {
                CDispatcher_SendError2Router(c->owner, "RemoteCtrl_EvntTestServiceReq: Got no GCFStruct!");
                failed = 1;
            } else {
                if ((c->used & 1) == 0) {
                    StarRec_PAL_strcpy(instance, "REMOTE1");
                    c->used |= 1;
                } else if ((c->used & 2) == 0) {
                    StarRec_PAL_strcpy(instance, "REMOTE2");
                    c->used |= 2;
                } else {
                    StarRec_PAL_strcpy(instance, "REMOTE3");
                }
                if (GCFStruct_AppendStringFV(gcf, "device", "RcCtrl") != 0
                    || GCFStruct_AppendStringFV(gcf, "instance", instance) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestServiceReq: Not able to add item to message!");
                    failed = 1;
                }
            }
            if (failed != 1) {
                if (GCFStruct_AppendStringFV(gcf, "address", addr) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestServiceReq: Not able to add item to message!");
                    failed = 1;
                } else if (GCFStruct_AppendStringFV(gcf, "service", service) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestServiceReq: Not able to add item to message!");
                    failed = 1;
                } else if (RemoteCtrl_SendGcfMsg(c, gcf) == 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestServiceReq: Unable to send message!");
                    failed = 1;
                }
            }
        }
    }
    return failed;
}

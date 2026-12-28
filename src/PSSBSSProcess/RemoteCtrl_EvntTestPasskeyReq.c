/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
    char pad4[0x5d8 - 4];
    const char *testAddr;
    const char *testPasskey;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
void *RemoteCtrl_GetGcfStruct(struct GcfSrv *c, const char *name) __asm__("FUN_080fd19c");
int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, void *gcf) __asm__("FUN_080fd3e0");
int RemoteCtrl_EvntTestPasskeyReq(void *handle, void *msg) __asm__("FUN_080ffcdc");

int RemoteCtrl_EvntTestPasskeyReq(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const char *addr = 0;
    void *gcf;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_EvntTestPasskeyReq(): invalid message.");
            failed = 1;
        } else if (GCFStruct_GetString(msg, "address", &addr) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "RemoteCtrl_EvntTestPasskeyReq(): GCFStruct_GetIdentifier(btAddr) failed.");
            failed = 1;
        } else {
            gcf = RemoteCtrl_GetGcfStruct(c, "BSS_GAP_PasskeySet");
            if (gcf == 0) {
                CDispatcher_SendError2Router(c->owner, "RemoteCtrl_EvntTestPasskeyReq: Got no GCFStruct!");
                failed = 1;
            } else {
                if (c->testPasskey != 0 && c->testAddr != 0 && StarRec_PAL_strcmp(addr, c->testAddr) == 0) {
                    if (GCFStruct_AppendStringFV(gcf, "passkey", c->testPasskey) != 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestPasskeyReq: Not able to add PIN pTestSuitePassKey to message!");
                        failed = 1;
                    }
                } else if (GCFStruct_AppendStringFV(gcf, "passkey", "1234567890123456") != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestPasskeyReq: Not able to add PIN 1234567890123456 to message!");
                    failed = 1;
                }
                if ((failed == 0 && GCFStruct_AppendStringFV(gcf, "address", addr) != 0)
                    || GCFStruct_AppendIdentFV(gcf, "authentication", "BSS_GAP_AUTHENTICATION_ACCEPT") != 0
                    || GCFStruct_AppendIdentFV(gcf, "trust", "BSS_GAP_TRUST_REVOKE") != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestPasskeyReq: Not able to add item to message!");
                    failed = 1;
                } else if (RemoteCtrl_SendGcfMsg(c, gcf) == 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "RemoteCtrl_EvntTestPasskeyReq: Unable to send message!");
                    failed = 1;
                }
            }
        }
    }
    return failed;
}

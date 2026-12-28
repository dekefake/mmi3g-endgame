/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
    char pad04[0x14 - 0x04];
    const char *name;
};

struct sPhoneHfCmd {
    int id;
    int type;
    int on;
    char pad0c[0x48 - 0x0c];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int sPhone_SetAudioMode(struct sPhone *p, const char *mode) __asm__("FUN_081291c4");
int GPhone_Execute(void *phone, struct sPhoneHfCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_ProcessNADPower(void *handle, void *msg) __asm__("FUN_0813c9e4");
int sPhone_ProcessNADModemState(void *handle, unsigned int state) __asm__("FUN_0812b254");
int sPhone_EventCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813cc8c");

int sPhone_EventCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneHfCmd cmd;
    const char *mode = 0;
    int *status = 0;
    struct sPhone *p = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 4) {
            CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): invalid message type.");
            err = 1;
        } else if (StarRec_PAL_strcmp(msg->name, "PHONECTRL_HANDSFREE") == 0) {
            if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): GCFStruct_GetIdentifier(mode) failed.");
                err = 1;
            } else {
                if (StarRec_PAL_strcmp(mode, "PHONE_HANDSFREE_ON") == 0) {
                    sPhone_SetAudioMode(p, "PHONE_AUDIO_ON");
                    cmd.on = 1;
                } else {
                    sPhone_SetAudioMode(p, "PHONE_AUDIO_OFF");
                    cmd.on = 0;
                }
                cmd.type = 35;
                cmd.id = 0;
                cmd.flags = 1;
                if (GPhone_Execute(p->phone, &cmd, 0) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): GPhone_Execute() failed.");
                    err = 1;
                }
            }
        } else if (StarRec_PAL_strcmp(msg->name, "NET_ACCESS_EV_PHONE_POWER") == 0) {
            if (sPhone_ProcessNADPower(p, msg) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): sPhone_ProcessNADPower() failed.");
                err = 1;
            }
        } else if (StarRec_PAL_strcmp(msg->name, "NET_ACCESS_EV_MODEM_STATUS") == 0) {
            if (GCFStruct_GetInteger(msg, "status", &status) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): GCFStruct_GetInteger(state) status.");
                err = 1;
            } else if (sPhone_ProcessNADModemState(p, *status) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): sPhone_ProcessNADModemState() failed.");
                err = 1;
            }
        } else {
            CDispatcher_SendError2Router(p->owner, "sPhone_EventCallback(): Invalid event received.");
            err = 1;
        }
    }
    return err;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int RcssMsgReceive_PowerState(struct RcssSrv *s, void *msg) __asm__("FUN_08108710");

const struct RcssEnum Rcss_btaModeEnum[] __asm__("d_08304330") = {
    { 1, "BTAMODE_HFP" },
    { 2, "BTAMODE_SIMAP_EXT" },
    { 3, "BTAMODE_SIMAP_INT_THIS" },
    { 4, "BTAMODE_SIMAP_INT_OTHER" },
    { 5, "BTAMODE_HU" },
    { 0, "BTAMODE_UNKNOWN" },
    { 1, "BTAMODE_BTHS_NOT_OP" },
    { 2, "BTAMODE_RFP" },
    { 3, "BTAMODE_NO_SMS" },
    { 4, "BTAMODE_NO_SMS_ALL" },
    { 5, "BTAMODE_NO_SMS_READ_ONLY" },
    { 0 },
};

const struct RcssEnum Rcss_powerStateEnum[] __asm__("d_08304420") = {
    { 1, "POWERSTATE_OFF" },
    { 3, "POWERSTATE_READY" },
    { 4, "POWERSTATE_OFF_INITIATED" },
    { 2, "POWERSTATE_INIT_ON" },
    { 5, "POWERSTATE_OFF_HIGHTEMP" },
    { 8, "POWERSTATE_INIT" },
    { 9, "POWERSTATE_READY_NOT_FUNCT" },
    { 10, "POWERSTATE_READY_NOSIM" },
    { 0, "POWERSTATE_INIT_STARTUP" },
    { 12, "POWERSTATE_INVALID" },
    { 0 },
};

int RcssMsgReceive_PowerState(struct RcssSrv *s, void *msg)
{
    int ok = 1;
    const char *power = 0;
    const char *bta = 0;
    const char *modem = 0;
    int old310;
    int flag = 0;
    int old308;
    register int (*tv)(const struct RcssEnum *, const char *) __asm__("r9");

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PowerState: invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "power_state", &power) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PowerState: GCFStruct_GetIdentifier(power_state) failed.");
            ok = 0;
        } else {
            if (GCFStruct_GetIdentifier(msg, "bta_mode", &bta) != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PowerState: GCFStruct_GetIdentifier(bta_mode) failed.");
            if (GCFStruct_GetIdentifier(msg, "modem_ready", &modem) != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PowerState: GCFStruct_GetIdentifier(modem_state) failed.");
            else if (StarRec_PAL_strcmp("MODEM_READY_ON", modem) == 0)
                s->grc->data.f30c = ok;
            else
                s->grc->data.f30c = flag;
        }
        if (ok == 0)
            goto out;
        tv = RcssEnum_ToValue;
        old308 = s->grc->data.f308;
        old310 = s->grc->data.fd50;
        __asm__ volatile ("");
        s->grc->data.f308 = tv(Rcss_powerStateEnum, power);
        s->grc->data.fd50 = tv(Rcss_btaModeEnum, bta);
        if (s->grc->data.f308 == 3)
            s->grc->data.f30c = 1;
        if (s->grc->data.f308 != old308) {
            if (s->grc->data.f308 == 7 || s->grc->data.f308 == 10) {
                s->grc->data.f310 = 10;
                s->grc->data.f304 = 4;
                StarRec_PAL_memset(&s->grc->data.oper, 0, sizeof(s->grc->data.oper));
                flag = 1;
            } else if (s->grc->data.f308 == 3)
                flag = 1;
        }
        if (GRemote_onSendResp(s->grc, 98, &old310, 0) == 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_ModeChanged) failed.");
        }
        if (GRemote_onSendResp(s->grc, 97, 0, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_PowerState) failed.");
            ok = 0;
        } else if (flag != 0 && s->grc->data.f310 <= 11) {
            if (GRemote_onSendResp(s->grc, 100, 0, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_LockState) failed.");
                ok = 0;
            } else if (s->grc->data.f308 == 3) {
                if (GRemote_onSendResp(s->grc, 144, 0, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_PinRetries) failed.");
                    ok = 0;
                } else {
                    if (s->grc->data.f304 != 4) {
                        if (GRemote_onSendResp(s->grc, 102, 0, 0) == 0) {
                            if (s != 0)
                                CDispatcher_SendError2Router(s->owner,
                                    "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_RegisterState) failed.");
                            ok = 0;
                        } else if (s->grc->data.oper.name[0] != 0 && GRemote_onSendResp(s->grc, 108, 0, 0) == 0) {
                            if (s != 0)
                                CDispatcher_SendError2Router(s->owner,
                                    "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_PropertyNetworkOperator) failed.");
                            ok = 0;
                        }
                    }
                    if (GRemote_onSendResp(s->grc, 101, 0, 0) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_PowerState: GRemote_onSendResp (GREMOTE_CMD_CallList) failed.");
                        ok = 0;
                    }
                }
            }
        }
    }
    if (ok != 0)
        return 3;
out:
    return 0;
}

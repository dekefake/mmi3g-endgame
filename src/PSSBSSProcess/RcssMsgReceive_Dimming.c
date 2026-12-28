/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int RcssMsgReceive_Dimming(struct RcssSrv *s, void *msg) __asm__("FUN_0810df9c");

int RcssMsgReceive_Dimming(struct RcssSrv *s, void *msg)
{
    int *pcmSensor = 0;
    int *combiSensor = 0;
    int *sunSensor = 0;
    int *pwm = 0;
    int ok = 1;

    StarRec_PAL_memset(s->grc->data.dimming, 0, sizeof(s->grc->data.dimming));
    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Dimming(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "pcm_sensor", &pcmSensor) != 0 && s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_Dimming(): GCFStruct_GetInteger (DIMMING_PCMSENSOR) failed.");
        if (GCFStruct_GetInteger(msg, "combi_sensor", &combiSensor) != 0 && s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_Dimming(): GCFStruct_GetInteger (DIMMING_COMBISENSOR) failed.");
        if (GCFStruct_GetInteger(msg, "sun_sensor", &sunSensor) != 0 && s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_Dimming(): GCFStruct_GetInteger (DIMMING_SUNSENSOR) failed.");
        if (GCFStruct_GetInteger(msg, "pwm", &pwm) != 0 && s != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_Dimming(): GCFStruct_GetInteger (DIMMING_PWM) failed.");
        if (ok != 0) {
            if (pcmSensor != 0) {
                s->grc->data.dimming[0] = *pcmSensor;
                if (GRemote_onSendResp(s->grc, 0xc1, s->grc->data.dimming, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_Dimming(): GRemote_onSendResp (GREMOTE_CMD_DimmingPcmSensor) failed.");
                    ok = 0;
                }
            }
            if (combiSensor != 0) {
                s->grc->data.dimming[1] = *combiSensor;
                if (GRemote_onSendResp(s->grc, 0xc2, s->grc->data.dimming, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_Dimming(): GRemote_onSendResp (GREMOTE_CMD_DimmingCombiSensor) failed.");
                    ok = 0;
                }
            }
            if (sunSensor != 0) {
                s->grc->data.dimming[2] = *sunSensor;
                if (GRemote_onSendResp(s->grc, 0xc3, s->grc->data.dimming, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_Dimming(): GRemote_onSendResp (GREMOTE_CMD_DimmingSunSensor) failed.");
                    ok = 0;
                }
            }
            if (pwm != 0) {
                s->grc->data.dimming[3] = *pwm;
                if (GRemote_onSendResp(s->grc, 0xc4, s->grc->data.dimming, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_Dimming(): GRemote_onSendResp (GREMOTE_CMD_DimmingPwm) failed.");
                    ok = 0;
                }
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}

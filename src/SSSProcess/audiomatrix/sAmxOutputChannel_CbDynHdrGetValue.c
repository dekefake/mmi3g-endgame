/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

int sAmx_DynHeaderCheckValueDef(int id, int type) __asm__("FUN_080f3404");

int sAmxOutputChannel_CbDynHdrGetValue(struct AmxOutChan *c, char *msg, int id, unsigned int type,
                                       union AmxValue *value) __asm__("FUN_080f4f04");

int sAmxOutputChannel_CbDynHdrGetValue(struct AmxOutChan *c, char *msg, int id, unsigned int type,
                                       union AmxValue *value)
{
    int ret = 0;
    unsigned int pos = 0;
    struct AmxMsg *m;
    unsigned char *p;
    unsigned char *data;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6618, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): invalid parameter \"pMsgBuffer\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6624, 1, 1);
        ret = 1;
    } else {
        ret = sAmx_DynHeaderCheckValueDef(id, type);
        if (ret != 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): sAmx_DynHeaderCheckValueDef() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6637, 1, 1);
        } else {
            m = (struct AmxMsg *)msg - 1;
            if (m->prefix == 0) {
                CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): no dynamically header available.",
                    "sss/SW/audiomatrix/audiomatrix.c", 6653, 0, 0);
                ret = 3;
            } else if (m->used == 0) {
                CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): no data within dynamically header available.",
                    "sss/SW/audiomatrix/audiomatrix.c", 6660, 0, 0);
                ret = 3;
            } else {
                p = (unsigned char *)m - m->prefix;
                if (p[2] + 3 > m->used) {
                    CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): corrupt dynamically header.",
                        "sss/SW/audiomatrix/audiomatrix.c", 6672, 1, 1);
                }
                ret = 3;
                while (pos < m->used && ret == 3) {
                    data = p + 3;
                    if (id == p[0]) {
                        if (type != p[1]) {
                            CDC_ThrowMsg(0, "sAmxOutputChannel_CbDynHdrGetValue(): invalid value type.",
                                "sss/SW/audiomatrix/audiomatrix.c", 6693, 1, 1);
                            ret = 2;
                        } else {
                            ret = 0;
                            switch (type) {
                            case 1:
                                value->i = *(signed char *)data;
                                break;
                            case 2:
                                value->i = *(signed char *)data;
                                break;
                            case 3:
                                value->s = (char *)data;
                                break;
                            default:
                                CDC_ThrowMsg(0,
                                    "sAmxOutputChannel_CbDynHdrGetValue(): invalid parameter \"eAmxValueType\".",
                                    "sss/SW/audiomatrix/audiomatrix.c", 6718, 1, 1);
                                ret = 1;
                                break;
                            }
                        }
                    } else {
                        pos += p[2] + 3;
                        p = data + p[2];
                    }
                }
            }
        }
    }
    return ret;
}

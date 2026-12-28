/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sapdrv.h"

int SapDrv_Response(struct SapDrv *d, unsigned kind, const char *str) __asm__("FUN_081643bc");

static __inline__ int SapDrv_ParseNum(const char *p, int i)
{
    int n;
    struct { char c; } s;
    int t;

    n = p[i] - '0';
    i++;
    s.c = p[i];
    t = s.c;
    while ((t != ' ') & (t != 0)) {
        n = n * 10 + s.c - '0';
        i++;
        s.c = p[i];
        t = s.c;
    }
    return n;
}

int SapDrv_Response(struct SapDrv *d, unsigned kind, const char *str)
{
    struct SapDrvMsg msg;
    int ret = 0;
    char *s;
    char *s0;
    int n;

    if (d == 0)
        ret = 2;
    else {
    struct SapDrv *dd = d;
    if (d->open != 1)
        ret = 1;
    else {
    register const char *q __asm__("r8") = str;

    switch (kind) {
    case 0:
        msg.code = 22;
        break;
    case 1:
        msg.code = 23;
        break;
    case 2:
        msg.code = 1;
        break;
    default:
        msg.code = 102;
        break;
    }
    switch ((unsigned)msg.code) {
    case 22:
    case 23:
        if (StarRec_PAL_strstr(q, "PHONE_RESULT_OK") != 0)
            msg.result = 0;
        else if (StarRec_PAL_strstr(q, "PHONE_RESULT_ABORTED") != 0)
            msg.result = 1;
        else if (StarRec_PAL_strstr(q, "PHONE_RESULT_NOT_SUPPORTED") != 0)
            msg.result = 2;
        else if (StarRec_PAL_strstr(q, "PHONE_RESULT_NOT_ALLOWED") != 0)
            msg.result = 3;
        else if (StarRec_PAL_strstr(q, "PHONE_RESULT_PARAMETER_ERROR") != 0)
            msg.result = 4;
        else
            msg.result = 5;
        if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_OK") != 0)
            msg.simapResult = 0;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_BUSY") != 0)
            msg.simapResult = 2;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_NOMUX") != 0)
            msg.simapResult = 3;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_WRONGMUX") != 0)
            msg.simapResult = 4;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_IDBUSY") != 0)
            msg.simapResult = 5;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_ACTIVE") != 0)
            msg.simapResult = 6;
        else if (StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_PARAMETER") != 0)
            msg.simapResult = 7;
        else
            msg.simapResult = 1;
        break;
    case 1:
        {
        register const char *p __asm__("r2") = StarRec_PAL_strstr(q, "dev_id=");
        s0 = (char *)p;
        if (s0 != 0) {
            n = SapDrv_ParseNum(p, 7);
            msg.link.devId = n;
        } else {
            char *b = StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_BUSY");
            if (b != 0) {
                msg.link.devId = 0;
                ret = 1;
            }
        }
        }
        s = StarRec_PAL_strstr(q, "sap_role=");
        if (s != 0) {
            msg.link.role = s[9];
        } else {
            char *b = StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_BUSY");
            if (b != 0) {
                msg.link.role = 0;
                ret = 1;
            }
        }
        s = StarRec_PAL_strstr(q, "con_state=");
        if (s != 0) {
            msg.link.conState = s[10];
        } else {
            char *b = StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_BUSY");
            if (b != 0) {
                msg.link.conState = 0;
                ret = 1;
            }
        }
        s = StarRec_PAL_strstr(q, "link_ch_cause=");
        if (s != 0) {
            {
                int i = 14;
                struct { char c; } sc;
                int t;

                n = s[i] - '0';
                i++;
                sc.c = s[i];
                t = sc.c;
                while ((t != ' ') & (t != 0)) {
                    n = n * 10 + sc.c - '0';
                    i++;
                    sc.c = s[i];
                    t = sc.c;
                }
            }
            msg.link.cause = n;
        } else {
            char *b = StarRec_PAL_strstr(q, "PHONE_SIMAP_RESULT_ERR_BUSY");
            if (b != 0) {
                msg.link.conState = 0;
                ret = 1;
            }
        }
        msg.result = 6;
        msg.simapResult = 16;
        break;
    default:
        ret = 1;
        break;
    }
    if (ret == 0 && MsgQ_Put(&dd->q, &msg) != 0)
        ret = 1;
    }
    }
    return ret;
}

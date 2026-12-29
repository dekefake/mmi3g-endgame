/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

struct DsrSrec {
    int f0[65];
    void *udp;
    int f264[84];
    int f600;
    int f604[120];
    void *lexicon;
};

int LexFind_Open(void *find, void *config, char *message, int size, int a, int count, char *names, int width, int *active) __asm__("FUN_081067b8");
char *LangSet_GetNames(void *udp, int width) __asm__("FUN_0810a148");
int LangSet_GetCount(void *udp) __asm__("FUN_0810a1d4");
int Udp_TraceActivated(void *srec, int count) __asm__("FUN_0810a1e4");
void Udp_FreeNames(void *names) __asm__("FUN_0810a218");
int DsrF_OpenLexicon(int handle) __asm__("FUN_080b1b94");

int DsrF_OpenLexicon(int handle)
{
    int active;
    char *names;
    void *udp;
    int err;
    int ret = DsrF_CheckState(handle, 3, 4, 11, 13, 14, DSR_END_STATES);

    if (ret == 0) {
        udp = ((struct DsrSrec *)DSR_handles[handle]->srec)->udp;
        names = LangSet_GetNames(udp, 10);
        if (names == 0)
            return 9;
        err = LexFind_Open(((struct DsrSrec *)DSR_handles[handle]->srec)->lexicon, DSR_handles[handle]->config, DSR_handles[handle]->message, 257,
                           ((struct DsrSrec *)DSR_handles[handle]->srec)->f600, LangSet_GetCount(udp), names, 10, &active);
        Udp_FreeNames(names);
        if (err == 0)
            err = Udp_TraceActivated(DSR_handles[handle]->srec, active);
        switch (err) {
        case 0:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "");
            break;
        case 0x5110:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
            ret = 9;
            break;
        case 0x510a:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "not an UDP file");
            ret = 45;
            break;
        case 0x510d:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "invalid file format");
            ret = 47;
            break;
        case 0x5106:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "open(read) failed");
            ret = 8;
            break;
        case 0x5184:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "checksum error");
            ret = 47;
            break;
        case 0x5105:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "read failed");
            ret = 8;
            break;
        case 0x5101:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: program bug - invalid parameter passed");
            ret = 21;
            break;
        case 0x5185:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "incompatible version");
            ret = 46;
            break;
        case 0x5188:
            StarRec_PAL_strcat(DSR_handles[handle]->message, "id mismatch");
            ret = 10;
            break;
        case 0xd186:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: *fatal*");
            ret = 21;
            break;
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: (unknown)");
            ret = 69;
            break;
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}

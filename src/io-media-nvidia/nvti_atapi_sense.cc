/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: _Znaj=0x08044fdc atexit=0x08045b1c */
extern "C" {
int atexit(void (*f)(void));
void *_Znaj(unsigned int n);
}

struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_trace_guard __asm__("nv_trace_guard");

void nv_trace_print(nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");
void nvti_atapi_trace_tcf(void) __asm__("FUN_0817e080");

static inline nv_trace *nv_trace_get(void)
{
    if (nv_trace_guard == 0) {
        nv_trace *t = &nv_trace_obj;
        t->x0 = 1;
        t->x4 = 0;
        t->level = 3;
        t->size = 0x2000;
        t->buf = (char *)_Znaj(0x2000);
        nv_trace_guard = 1;
        atexit(nvti_atapi_trace_tcf);
    }
    return &nv_trace_obj;
}


struct NvtiCamPassThru {
    unsigned char cam_func;
    unsigned char pad1[6];
    unsigned char cam_status;
    unsigned char pad8[36 - 8];
    unsigned char cam_cdb[16];
};

struct NvtiSense {
    unsigned char error;
    unsigned char segment;
    unsigned char key;
    unsigned char info[4];
    unsigned char len;
    unsigned char cmd_info[4];
    unsigned char asc;
    unsigned char ascq;
    unsigned char fruc;
    unsigned char sks[3];
};

struct NvtiAtapiQnx {
    int Check(NvtiCamPassThru *cpt, NvtiSense *sense, int *err, int *retry, int c) __asm__("FUN_0817d440");
};

int NvtiAtapiQnx::Check(NvtiCamPassThru *cpt, NvtiSense *sense, int *err, int *retry, int c)
{
    *retry = 0;
    if (cpt->cam_status & 0x80) {
        switch (sense->key & 15) {
        case 0:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_NO_SENSE\n");
            break;
        case 1:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_RECOVERED Retry Count %d\n", (sense->sks[0] & 0x80) ? sense->sks[1] : 0);
            *retry = 0;
            *err = 0;
            break;
        case 2:
            *err = 11;
            switch (sense->asc) {
            case 4:
                switch (sense->ascq) {
                case 1:
                    nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASCQ_BECOMING_READY\n");
                    *retry = 1;
                    break;
                case 3:
                    nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASCQ_MANUAL_INTERVENTION_REQUIRED\n");
                    *retry = 0;
                    break;
                case 4:
                    nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASCQ_FORMAT_IN_PROGRESS %d/65536\n", (sense->sks[0] & 0x80) ? sense->sks[1] : 0);
                    *retry = 0;
                    break;
                case 0:
                case 2:
                    *retry = 0;
                    break;
                default:
                    nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASCQ_INIT_COMMAND_REQUIRED\n");
                    break;
                }
                break;
            case 58:
                nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASC_MEDIA_NOT_PRESENT\n");
                *err = 6;
                *retry = 0;
                break;
            }
            break;
        case 3:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_MEDIUM Retry Count %d\n", (sense->sks[0] & 0x80) ? sense->sks[1] : 0);
            *retry = 0;
            *err = 5;
            break;
        case 4:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_HARDWARE Retry Count %d\n", (sense->sks[0] & 0x80) ? sense->sks[1] : 0);
            if (sense->asc == 0 && sense->ascq == 0)
                *retry = 1;
            *err = 5;
            break;
        case 5:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_ILLEGAL command %x in %sbyte\n", cpt->cam_cdb[0], (sense->sks[0] & 0x40) ? "command" : "data");
            if ((sense->sks[0] & 7) != 0)
                nv_trace_print(nv_trace_get(), 3, " field pointer %x bit pointer %x\n", sense->sks[1], sense->sks[0] & 7);
            *retry = 0;
            if (sense->asc == 0x6f && sense->ascq == 3) {
                *retry = 1;
                *err = 13;
            } else
                *err = 22;
            break;
        case 6:
            switch (sense->asc) {
            case 40:
                nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASC_MEDIUM_CHANGED\n");
                if (sense->ascq == 0xff)
                    *err = 89;
                else
                    *err = 122;
                if (sense->ascq == 0)
                    *retry = 1;
                break;
            case 41:
                nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASC_BUS_RESET\n");
                if (sense->ascq == 0 || sense->ascq == 2 || sense->ascq == 4)
                    *retry = 1;
                break;
            case 46:
                nv_trace_print(nv_trace_get(), 3, "cpt_sense:  ASC_INSUFFICIENT_TIME_FOR_OPERATION\n");
                *retry = 1;
                *err = 5;
                break;
            }
            break;
        case 7:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_DATA_PROT\n");
            *retry = 0;
            *err = 30;
            break;
        case 8:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_BLNK_CHK\n");
            *retry = 0;
            if (sense->asc == 98 && sense->ascq == 0)
                *retry = 1;
            *err = 5;
            break;
        case 9:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_VENDOR\n");
            break;
        case 10:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_CPY_ABORT\n");
            break;
        case 11:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_CMD_ABORT\n");
            break;
        case 12:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_EQUAL\n");
            break;
        case 13:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_VOL_OFL\n");
            break;
        case 14:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_MISCMP\n");
            break;
        case 15:
            nv_trace_print(nv_trace_get(), 3, "cpt_sense:  SK_RESERVED\n");
            break;
        }
    } else
        *retry = 1;
    return 0;
}

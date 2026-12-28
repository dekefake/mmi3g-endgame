/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: _Znaj=0x08044fdc atexit=0x08045b1c */
struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern struct nv_trace nv_trace_obj __asm__("nv_trace_obj");
#define NV_TRACE (&nv_trace_obj)
extern char nv_trace_guard __asm__("nv_trace_guard");
#define NV_TRACE_GUARD (&nv_trace_guard)

int atexit(void (*fn)(void));
void *_Znaj(unsigned int n);
void cd_trace_tcf(void) __asm__("FUN_080ac220");
void nv_trace_print(struct nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");


static __inline__ struct nv_trace *nv_trace_get(void)
{
    if (*NV_TRACE_GUARD == 0) {
        struct nv_trace *t = NV_TRACE;
        t->x0 = 1;
        t->x4 = 0;
        t->level = 3;
        t->size = 0x2000;
        t->buf = _Znaj(0x2000);
        *NV_TRACE_GUARD = 1;
        atexit(cd_trace_tcf);
    }
    return NV_TRACE;
}

struct drive_err_cb;
struct drive_err_cb_vt {
    void (*on_err)(struct drive_err_cb *cb, int read, int key, int asc, int ascq, int *res);
};
struct drive_err_cb {
    struct drive_err_cb_vt *vt;
};
struct drive_err_holder {
    struct drive_err_cb *cb;
};

struct cd_drive;
struct cd_drive_vt {
    void *fn[9];
    int (*reset_cache)(struct cd_drive *d);
};

struct cd_pt {
    unsigned int flags;
    char x4[17];
    unsigned char cdb_len;
    char x16[10];
    unsigned int dlen;
    unsigned char cdb[12];
    int x48;
};

struct cd_drive {
    struct cd_drive_vt *vt;
    int x4;
    int x8;
    int fd;
    int cache2048;
    int x20;
    unsigned int raw_lba;
    int raw_idx;
    int cache;
    unsigned int raw_avail;
    unsigned int raw_end;
    int raw_cache;
    unsigned int lba;
    unsigned int start;
    unsigned int end;
    struct cd_pt pt;
    unsigned char sense[14];
    char x126[6];
    char *pt_data;
    int x136;
    int retries;
    int single;
    int x148;
    int x152;
    struct drive_err_holder *err_cb;
    int x160;
    int x164;
    int x168;
    int x172;
    int x176;
    int retry_once;
};

#define TRACE(...) nv_trace_print(nv_trace_get(), 3, __VA_ARGS__)
#define SENSE_U16(s, i) (*(unsigned short *)((s) + (i)))
union su16 { unsigned short v; };
#define SENSE_U16U(s, i) (((union su16 *)((s) + (i)))->v)
#define SKS(s) ((s)[15] & 0x80 ? SENSE_U16(s, 16) : 0)

int cd_sense(struct cd_drive *d, int unused, unsigned char *s, int *err, int *retry) __asm__("FUN_080ab280");
int cd_set_raw_end(struct cd_drive *d, unsigned int v) __asm__("FUN_080abe80");
int cd_set_raw_cache(struct cd_drive *d, int v) __asm__("FUN_080abea0");

int cd_sense(struct cd_drive *const d, int unused, unsigned char *s, int *err, int *retry)
{
    *retry = 0;
    if (!(d->pt.x4[3] & 0x80)) {
        *retry = 1;
        return 0;
    }
    switch (s[2] & 15) {
    case 0:
        TRACE("cpt_sense:  SK_NO_SENSE\n");
        break;
    case 1:
        TRACE("cpt_sense:  SK_RECOVERED Retry Count %d\n", SKS(s));
        *retry = 0;
        *err = 0;
        break;
    case 2:
        *err = 11;
        switch (s[12]) {
        case 4:
            switch (s[13]) {
            case 0:
            case 2:
                *retry = 0;
                break;
            case 1:
                TRACE("cpt_sense:  ASCQ_BECOMING_READY\n");
                *retry = 1;
                break;
            case 3:
                TRACE("cpt_sense:  ASCQ_MANUAL_INTERVENTION_REQUIRED\n");
                *retry = 0;
                break;
            case 4:
                TRACE("cpt_sense:  ASCQ_FORMAT_IN_PROGRESS %d/65536\n", SKS(s));
                *retry = 0;
                break;
            default:
                TRACE("cpt_sense:  ASCQ_INIT_COMMAND_REQUIRED\n");
                break;
            }
            break;
        case 0x3a:
            TRACE("cpt_sense:  ASC_MEDIA_NOT_PRESENT\n");
            *err = 6;
            *retry = 0;
            break;
        }
        break;
    case 3:
        TRACE("cpt_sense:  SK_MEDIUM Retry Count %d\n", SKS(s));
        *retry = 0;
        *err = 5;
        break;
    case 4:
        TRACE("cpt_sense:  SK_HARDWARE Retry Count %d\n", SKS(s));
        if (SENSE_U16(s, 12) == 0)
            *retry = 1;
        *err = 5;
        break;
    case 5:
        TRACE("cpt_sense:  SK_ILLEGAL command %x in %sbyte\n", d->pt.cdb[0], s[15] & 0x40 ? "command" : "data");
        if (s[15] & 7)
            TRACE(" field pointer %x bit pointer %x\n", SENSE_U16(s, 16), s[15] & 7);
        *retry = 0;
        if (SENSE_U16U(s, 12) == 0x36f) {
            *retry = 1;
            *err = 13;
        } else
            *err = 22;
        break;
    case 6:
        switch (s[12]) {
        case 0x28:
            TRACE("cpt_sense:  ASC_MEDIUM_CHANGED\n");
            if (s[13] == 0xff)
                *err = 89;
            else
                *err = 122;
            if (s[13] == 0)
                *retry = 1;
            break;
        case 0x29:
            TRACE("cpt_sense:  ASC_BUS_RESET\n");
            if (s[13] == 0 || s[13] == 2 || s[13] == 4)
                *retry = 1;
            break;
        case 0x2e:
            TRACE("cpt_sense:  ASC_INSUFFICIENT_TIME_FOR_OPERATION\n");
            *retry = 1;
            *err = 5;
            break;
        }
        break;
    case 7:
        TRACE("cpt_sense:  SK_DATA_PROT\n");
        *retry = 0;
        *err = 30;
        break;
    case 8:
        TRACE("cpt_sense:  SK_BLNK_CHK\n");
        *retry = 0;
        if (SENSE_U16U(s, 12) == 98)
            *retry = 1;
        *err = 5;
        break;
    case 9:
        TRACE("cpt_sense:  SK_VENDOR\n");
        break;
    case 10:
        TRACE("cpt_sense:  SK_CPY_ABORT\n");
        break;
    case 11:
        TRACE("cpt_sense:  SK_CMD_ABORT\n");
        break;
    case 12:
        TRACE("cpt_sense:  SK_EQUAL\n");
        break;
    case 13:
        TRACE("cpt_sense:  SK_VOL_OFL\n");
        break;
    case 14:
        TRACE("cpt_sense:  SK_MISCMP\n");
        break;
    case 15:
        TRACE("cpt_sense:  SK_RESERVED\n");
        break;
    }
    return 0;
}

int cd_set_raw_end(struct cd_drive *d, unsigned int v)
{
    d->raw_end = v;
    return 0;
}

int cd_set_raw_cache(struct cd_drive *d, int v)
{
    d->raw_cache = v;
    return 0;
}

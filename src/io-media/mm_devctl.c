/* asmtree-cflags: -gcc=2.95 -O1 */
/* asmtree-syms: memset=0x08045954 iofunc_devctl_default=0x08045084 */
struct mm_err {
    int code;
    int arg;
    long long value;
};

struct dcmd_ent {
    unsigned dcmd;
    const char *name;
    int (*fn)();
    unsigned char ops_off;
    unsigned char fn_off;
    unsigned char flags;
    unsigned char cp_off;
    int (*fn2)();
};

struct dcmd_tab {
    struct dcmd_ent *ents;
    unsigned count;
};

struct mm_srv {
    char pad[0x140];
    unsigned msg_max;
};

struct mm_class {
    unsigned short size;
    unsigned char x2;
    unsigned char flags;
};

struct mm_type {
    const char *name;
};

struct mm_reg {
    char pad[0x80];
    struct mm_type *type;
};

struct mm_obj {
    struct mm_srv *srv;
    char pad[0x58 - 4];
    struct mm_reg *reg;
    char pad1[0x64 - 0x5c];
    const char *name;
    char pad2[0x6c - 0x68];
    const struct mm_class *cls;
    struct mm_ocb *cur;
    int x74;
    char mutex[8];
    char pad3[0xac - 0x80];
    struct mm_type *cp;
};

struct mm_ocb {
    struct mm_obj *attr;
    int ioflag;
    long long offset;
    unsigned short sflag;
    unsigned short flags;
    int x14;
    struct mm_err err;
};

struct dev_msg {
    short type;
    short combine_len;
    unsigned dcmd;
    unsigned nbytes;
    int zero;
    char data[1];
};

struct dev_ctp {
    char pad[0x54];
    void *iov_base;
    unsigned iov_len;
};

struct mm_ocb;

void *memset(void *d, int c, unsigned n);
int iofunc_devctl_default(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
void obj_lock(void *m) __asm__("FUN_0807ba00");
void obj_unlock(void *m) __asm__("FUN_0807ba40");
struct dcmd_ent *dcmd_lookup(const char *mod, struct dev_msg *msg, struct mm_ocb *ocb) __asm__("FUN_0807a580");
unsigned dcmd_reply_init(struct dev_msg *msg, struct dcmd_ent *e) __asm__("FUN_0807a700");
int dcmd_result(struct dev_ctp *ctp, struct dev_msg *msg, int r, const char *mod, struct dcmd_ent *e, struct mm_ocb *ocb) __asm__("FUN_0807a760");
int dcmd_unsupported(struct mm_ocb *ocb) __asm__("FUN_0807a840");
int graph_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb, struct mm_obj *o) __asm__("FUN_0807a880");
int ctrl_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb, struct mm_obj *o) __asm__("FUN_0807aa00");
int io_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb) __asm__("FUN_0807ab60");

int dcmd_graphoptions() __asm__("FUN_08079040");
int dcmd_attachinput() __asm__("FUN_080790a0");
int dcmd_detachinput() __asm__("FUN_08079100");
int dcmd_setresource() __asm__("FUN_08079260");
int dcmd_setresource_ctrl() __asm__("FUN_080792c0");
int dcmd_getresource() __asm__("FUN_08079320");
int dcmd_getresource_ctrl() __asm__("FUN_080793c0");
int dcmd_ctrlmsg() __asm__("FUN_0807a520");
int dcmd_play() __asm__("FUN_08079120");
int dcmd_stop() __asm__("FUN_08079140");
int dcmd_gettime() __asm__("FUN_08079160");
int dcmd_getstatus() __asm__("FUN_08079180");
int dcmd_sendcommand() __asm__("FUN_080791a0");
int dcmd_setspeed() __asm__("FUN_080791c0");
int dcmd_setnotification() __asm__("FUN_080791e0");
int dcmd_getnotification() __asm__("FUN_08079200");
int dcmd_seektime() __asm__("FUN_08079220");
int dcmd_settransition() __asm__("FUN_08079460");
int dcmd_gettransition() __asm__("FUN_08079480");
int dcmd_geterror() __asm__("FUN_080794a0");
int dcmd_geterror_ctrl() __asm__("FUN_08079500");
int dcmd_gettrkinfo() __asm__("FUN_08079780");
int dcmd_getextents() __asm__("FUN_08079cc0");
int dcmd_getbufferingstatus() __asm__("FUN_08079d00");
int dcmd_capabilities() __asm__("FUN_08079d20");
int dcmd_attachoutput() __asm__("FUN_08079c80");
int dcmd_detachoutput() __asm__("FUN_08079d60");
int dcmd_setvolume() __asm__("FUN_08079d80");
int dcmd_getvolume() __asm__("FUN_08079dc0");
int dcmd_setoutputfile() __asm__("FUN_08079e00");
int dcmd_setmetadata() __asm__("FUN_08079e60");
int dcmd_setdevice() __asm__("FUN_0807a220");
int dcmd_getdeviceinfo() __asm__("FUN_0807a160");
int dcmd_gettitleinfo() __asm__("FUN_0807a180");
int dcmd_getchapterinfo() __asm__("FUN_0807a1c0");
int dcmd_seektitle() __asm__("FUN_0807a0a0");
int dcmd_seekchapter() __asm__("FUN_0807a0e0");
int dcmd_getchaptertime() __asm__("FUN_0807a120");
int dcmd_savestate() __asm__("FUN_0807a360");
int dcmd_restorestate() __asm__("FUN_0807a3c0");
int dcmd_getangleinfo() __asm__("FUN_0807a260");
int dcmd_getaudioinfo() __asm__("FUN_0807a280");
int dcmd_getsubtitleinfo() __asm__("FUN_0807a2e0");
int dcmd_setangle() __asm__("FUN_0807a460");
int dcmd_setaudio() __asm__("FUN_0807a4a0");
int dcmd_setsubtitle() __asm__("FUN_0807a4e0");
int dcmd_getdvdstatus() __asm__("FUN_0807a320");
int dcmd_jumpframes() __asm__("FUN_0807a080");
int dcmd_getvideostatus() __asm__("FUN_0807a3e0");
int dcmd_setvideoproperties() __asm__("FUN_0807a440");
int dcmd_getvideoinfo() __asm__("FUN_0807a420");
int dcmd_setinputdevice() __asm__("FUN_0807a240");

static const struct dcmd_ent graph_dcmds[] = {
    { 0xc0040f00, "GRAPHOPTIONS", dcmd_graphoptions, 0, 0, 8, 0, 0 },
    { 0x80040f01, "ATTACHINPUT", dcmd_attachinput, 16, 16, 3, 0, 0 },
    { 0x00000f02, "DETACHINPUT", dcmd_detachinput, 16, 20, 0, 0, 0 },
    { 0x80080f03, "SETRESOURCE", dcmd_setresource, 16, 8, 3, 12, dcmd_setresource_ctrl },
    { 0xc0080f04, "GETRESOURCE", dcmd_getresource, 16, 12, 9, 16, dcmd_getresource_ctrl },
    { 0xc0080f05, "CTRLMSG", 0, 1, 1, 0, 20, dcmd_ctrlmsg },
    { 0x00000f06, "PLAY", dcmd_play, 16, 28, 0, 0, 0 },
    { 0x00000f07, "STOP", dcmd_stop, 16, 32, 0, 0, 0 },
    { 0x40200f08, "GETTIME", dcmd_gettime, 16, 36, 4, 0, 0 },
    { 0x40180f09, "GETSTATUS", dcmd_getstatus, 16, 40, 4, 0, 0 },
    { 0x80040f0a, "SENDCOMMAND", dcmd_sendcommand, 16, 48, 0, 0, 0 },
    { 0x80040f0b, "SETSPEED", dcmd_setspeed, 16, 44, 0, 0, 0 },
    { 0x80040f0c, "SETNOTIFICATION", dcmd_setnotification, 16, 52, 0, 0, 0 },
    { 0x40040f0d, "GETNOTIFICATION", dcmd_getnotification, 16, 56, 4, 0, 0 },
    { 0x80100f0e, "SEEKTIME", dcmd_seektime, 16, 60, 0, 0, 0 },
    { 0x80100f0f, "SETTRANSITION", dcmd_settransition, 16, 64, 0, 0, 0 },
    { 0x40100f10, "GETTRANSITION", dcmd_gettransition, 16, 68, 4, 0, 0 },
    { 0x40100f11, "GETERROR", dcmd_geterror, 0, 0, 24, 0, dcmd_geterror_ctrl },
    { 0xc0300f12, "GETTRKINFO", dcmd_gettrkinfo, 16, 72, 11, 0, 0 },
    { 0x40100f13, "GETEXTENTS", dcmd_getextents, 16, 80, 4, 0, 0 },
    { 0x40040f14, "GETBUFFERINGSTATUS", dcmd_getbufferingstatus, 16, 84, 4, 0, 0 },
    { 0x80080f15, "CAPABILITIES", dcmd_capabilities, 16, 24, 0, 0, 0 },
};

static const struct dcmd_ent output_dcmds[] = {
    { 0x80040f20, "ATTACHOUTPUT", dcmd_attachoutput, 20, 0, 3, 0, 0 },
    { 0x80040f21, "DETACHOUTPUT", dcmd_detachoutput, 20, 4, 0, 0, 0 },
    { 0x80080f22, "SETVOLUME", dcmd_setvolume, 20, 8, 0, 0, 0 },
    { 0xc0080f23, "GETVOLUME", dcmd_getvolume, 20, 12, 0, 0, 0 },
};

static const struct dcmd_ent file_dcmds[] = {
    { 0x80080f40, "SETOUTPUTFILE", dcmd_setoutputfile, 24, 0, 3, 0, 0 },
    { 0x800a0f41, "SETMETADATA", dcmd_setmetadata, 24, 4, 9, 0, 0 },
};

static const struct dcmd_ent video_dcmds[] = {
    { 0x80040fa0, "JUMPFRAMES", dcmd_jumpframes, 0, 0, 0, 0, 0 },
    { 0x400c0fa1, "GETVIDEOSTATUS", dcmd_getvideostatus, 36, 4, 0, 0, 0 },
    { 0x80340fa2, "SETVIDEOPROPERTIES", dcmd_setvideoproperties, 36, 8, 0, 0, 0 },
    { 0x40440fa3, "GETVIDEOINFO", dcmd_getvideoinfo, 36, 12, 4, 0, 0 },
};

static const struct dcmd_ent device_dcmds[] = {
    { 0x80040f60, "SETDEVICE", dcmd_setdevice, 28, 0, 3, 0, 0 },
    { 0x40100f61, "GETDEVICEINFO", dcmd_getdeviceinfo, 28, 4, 4, 0, 0 },
    { 0xc0180f62, "GETTITLEINFO", dcmd_gettitleinfo, 28, 8, 0, 0, 0 },
    { 0xc0200f63, "GETCHAPTERINFO", dcmd_getchapterinfo, 28, 12, 0, 0, 0 },
    { 0x80100f64, "SEEKTITLE", dcmd_seektitle, 28, 16, 0, 0, 0 },
    { 0x80100f65, "SEEKCHAPTER", dcmd_seekchapter, 28, 20, 0, 0, 0 },
    { 0x40380f66, "GETCHAPTERTIME", dcmd_getchaptertime, 28, 24, 4, 0, 0 },
    { 0x40040f67, "SAVESTATE", dcmd_savestate, 28, 28, 9, 0, 0 },
    { 0x80040f68, "RESTORESTATE", dcmd_restorestate, 28, 32, 1, 0, 0 },
};

static const struct dcmd_ent dvd_dcmds[] = {
    { 0x40080f80, "GETANGLEINFO", dcmd_getangleinfo, 32, 0, 0, 0, 0 },
    { 0xc0380f81, "GETAUDIOINFO", dcmd_getaudioinfo, 32, 4, 0, 0, 0 },
    { 0x40680f82, "GETSUBTITLEINFO", dcmd_getsubtitleinfo, 32, 8, 0, 0, 0 },
    { 0x80080f83, "SETANGLE", dcmd_setangle, 32, 12, 0, 0, 0 },
    { 0x80080f84, "SETAUDIO", dcmd_setaudio, 32, 16, 0, 0, 0 },
    { 0x80080f85, "SETSUBTITLE", dcmd_setsubtitle, 32, 20, 0, 0, 0 },
    { 0x40500f86, "GETDVDSTATUS", dcmd_getdvdstatus, 32, 28, 0, 0, 0 },
};

static const struct dcmd_ent input_dcmds[] = {
    { 0x80040fc0, "SETINPUTDEVICE", dcmd_setinputdevice, 40, 0, 3, 0, 0 },
};

static const struct dcmd_tab dcmd_tables[] = {
    { graph_dcmds, sizeof graph_dcmds / sizeof graph_dcmds[0] },
    { output_dcmds, sizeof output_dcmds / sizeof output_dcmds[0] },
    { file_dcmds, sizeof file_dcmds / sizeof file_dcmds[0] },
    { device_dcmds, sizeof device_dcmds / sizeof device_dcmds[0] },
    { dvd_dcmds, sizeof dvd_dcmds / sizeof dvd_dcmds[0] },
    { video_dcmds, sizeof video_dcmds / sizeof video_dcmds[0] },
    { input_dcmds, sizeof input_dcmds / sizeof input_dcmds[0] },
};

struct dcmd_ent *dcmd_lookup(const char *mod, struct dev_msg *msg, struct mm_ocb *ocb)
{
    unsigned dcmd = msg->dcmd;
    unsigned cls = ((dcmd & 0xffff) ^ 0xf00) >> 5;
    unsigned idx;
    struct dcmd_tab *tab;
    struct dcmd_ent *e;
    unsigned len;
    unsigned max;

    if (cls <= 6) {
        tab = &dcmd_tables[cls];
        idx = dcmd & 31;
        if (idx < tab->count && dcmd == (e = &tab->ents[idx])->dcmd)
            goto found;
        io_log(mod, 3, "received invalid dcmd (%08X)", dcmd);
    }
    goto fail;
found:
    len = msg->nbytes;
    max = ocb->attr->srv->msg_max - 16;
    if (len > max) {
        io_log(mod, 3, "received length (%u) for dcmd %sis bigger than %u", len, e->name, max);
        goto fail;
    }
    if (!(e->flags & 1)) {
        if (len != (dcmd << 2) >> 18) {
            io_log(mod, 3, "received invalid length (%u) for dcmd %s", len, e->name);
            goto fail;
        }
    } else if (e->flags & 2) {
        char *p = msg->data;

        if (len == 0 || p[len - 1]) {
            io_log(mod, 3, "string data for dcmd %s is not null-terminated", e->name);
            return 0;
        }
    }
    if (!(e->flags & 16) && (ocb->flags & 0x2000)) {
        ocb->flags &= ~0x2000;
        io_log(mod, 6, "dcmd %s called without clearing error from previous dcmd", e->name);
    }
    return e;
fail:
    return 0;
}

unsigned dcmd_reply_init(struct dev_msg *msg, struct dcmd_ent *e)
{
    unsigned n = msg->nbytes;
    unsigned dcmd = msg->dcmd;

    memset(msg, 0, e->flags & 4 ? n + 16 : 16);
    if (dcmd & 0x40000000)
        msg->nbytes = n;
    return n;
}

int dcmd_result(struct dev_ctp *ctp, struct dev_msg *msg, int r, const char *mod, struct dcmd_ent *e, struct mm_ocb *ocb)
{
    if (r == 0) {
        ctp->iov_base = msg;
        ctp->iov_len = msg->nbytes + 16;
        r = -1;
        if (!(e->flags & 16) && (ocb->flags & 0x2000)) {
            io_log(mod, 6, "Handler for dcmd %s has set error but then returned success", e->name);
            ocb->flags &= ~0x2000;
        }
    } else if (!(e->flags & 8) || r == 5) {
        if (!(ocb->flags & 0x2000)) {
            static const struct mm_err unset_err = { 1 };

            ocb->flags |= 0x2000;
            ocb->err = unset_err;
            io_log(mod, 6, "Handler for dcmd %s returned %d without setting error", e->name, r);
        }
        r = 5;
    }
    return r;
}

int dcmd_unsupported(struct mm_ocb *ocb)
{
    static const struct mm_err unsupported_err = { 0x10003 };

    ocb->flags |= 0x2000;
    ocb->err = unsupported_err;
    return 5;
}

int graph_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb, struct mm_obj *o)
{
    struct mm_type *t = o->reg->type;
    struct dcmd_ent *e = dcmd_lookup(t->name, msg, ocb);
    void *ops;
    unsigned n;
    int r;

    if (e == 0 || e->ops_off == 1)
        return 22;
    if (e->ops_off == 0)
        ops = 0;
    else if ((ops = *(void **)((char *)t + e->ops_off)) == 0 || *(void **)((char *)ops + e->fn_off) == 0) {
        io_log(t->name, 6, "dcmd %s unsupported for this graph", e->name);
        return dcmd_unsupported(ocb);
    }
    n = dcmd_reply_init(msg, e);
    obj_lock(o->mutex);
    io_log(t->name, 7, "Calling graph handler for dcmd %s", e->name);
    o->cur = ocb;
    r = e->fn(ctp, msg, n, o, ops);
    o->cur = 0;
    obj_unlock(o->mutex);
    r = dcmd_result(ctp, msg, r, t->name, e, ocb);
    io_log(t->name, 7, "Dcmd %s returning %d", e->name, r < 0 ? 0 : r);
    return r;
}

int ctrl_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb, struct mm_obj *o)
{
    struct mm_type *t = o->cp;
    struct dcmd_ent *e = dcmd_lookup(o->name, msg, ocb);
    unsigned n;
    int r;

    if (e == 0)
        return 22;
    if (e->fn2 == 0) {
        io_log(t->name, 4, "dcmd %s unsupported for control points", e->name);
        return dcmd_unsupported(ocb);
    }
    if (e->cp_off && *(void **)((char *)t + e->cp_off) == 0) {
        io_log(t->name, 6, "dcmd %s unsupported for this control point", e->name);
        return dcmd_unsupported(ocb);
    }
    n = dcmd_reply_init(msg, e);
    obj_lock(o->mutex);
    io_log(t->name, 7, "Calling handler for ctrlpnt dcmd %s", e->name);
    o->cur = ocb;
    r = e->fn2(ctp, msg, n, o, t);
    o->cur = 0;
    obj_unlock(o->mutex);
    r = dcmd_result(ctp, msg, r, t->name, e, ocb);
    io_log(t->name, 7, "Dcmd %s returning %d", e->name, r < 0 ? 0 : r);
    return r;
}

int io_devctl(struct dev_ctp *ctp, struct dev_msg *msg, struct mm_ocb *ocb)
{
    int r = iofunc_devctl_default(ctp, msg, ocb);
    struct mm_obj *o;

    if (r != (int)0x80000001)
        return r;
    o = ocb->attr;
    if (o->cls->flags & 4)
        r = graph_devctl(ctp, msg, ocb, o);
    else if (o->cls->flags & 8)
        r = ctrl_devctl(ctp, msg, ocb, o);
    else
        r = 89;
    return r;
}

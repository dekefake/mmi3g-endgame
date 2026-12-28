/* asmtree-cflags: -gcc=2.95 -qnx -O1 */
/* asmtree-syms: memchr=0x0804566c malloc=0x08045300 free=0x08045e64 memset=0x08045954 MsgReplyv=0x080459b4 iofunc_devctl_default=0x08045084 */
#include <stddef.h>

struct dev_obj {
    char pad[0xa0];
    void *h;
    void *xa4;
    void *h2;
};

struct dev_hdr {
    unsigned a;
    unsigned b;
    char data[0];
};

struct dev_q {
    long long a;
    long long b;
};

struct md_hdr {
    unsigned short a;
    unsigned char b;
    unsigned char c;
    unsigned short d;
    unsigned short e;
};

struct md_ab {
    unsigned a;
    unsigned b;
};

struct md_info {
    struct md_ab ab;
    unsigned limit;
    unsigned short flags;
    unsigned short mask;
    unsigned short len[3];
    char pad[26];
    char name[1];
};

struct dev_v {
    long long a;
    long long b;
    long long c;
};

struct dev_sel {
    unsigned short id;
    unsigned short id2;
    int pad;
    struct dev_v v;
};

struct dev_ev {
    long long v;
    unsigned short id;
    unsigned short id2;
};

struct dev_info {
    long long f0;
    long long f1;
    long long f2;
    long long f3;
    long long f4;
    long long f5;
    long long f6;
};

struct dev_s {
    long long a;
    int b;
};

struct dev_msg {
    int x0;
    int ret_val;
    int nbytes;
    int xc;
    union {
        struct dev_hdr h;
        struct dev_q q;
        struct md_hdr m;
        struct md_info g;
        struct dev_sel sel;
        struct dev_ev ev;
        struct dev_info info;
        struct dev_s s;
        char str[1];
    } u;
};

struct mm_err {
    int code;
    int arg;
    long long value __attribute__((aligned(8)));
};

struct dev_ops {
    int (*fn[32])();
};

struct dev_ctp {
    int rcvid;
};

struct md_iov {
    const void *base;
    unsigned len;
};

struct md_h {
    struct md_ab ab;
    const unsigned char **str;
    void *p12;
    void *p16;
    void *p20;
};

struct md_get {
    struct md_h h;
    const unsigned *wstr[16];
    struct md_iov iov[49];
};

struct md_part {
    unsigned char idx;
    unsigned char max;
    unsigned short bit;
};

struct md_str {
    int n;
    int len;
    unsigned *s;
};

struct md_set {
    const unsigned char *str[16];
    struct md_hdr h;
    char pad[16];
};

struct dispatch_ctp {
    char pad[0x54];
    void *iov_base;
    unsigned iov_len;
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

struct devctl_msg {
    short type;
    short combine_len;
    unsigned dcmd;
    unsigned nbytes;
    int zero;
    char data[1];
};

void *malloc(unsigned n);
void *memset(void *d, int c, unsigned n);
int MsgReplyv(int rcvid, int status, const struct md_iov *iov, int parts);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
int utf8_encode(const unsigned **src, unsigned char *dst) __asm__("FUN_08079560");
int dcmd_gettrkinfo(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079780");
void free(void *p);
int utf8_decode(const unsigned char *s, unsigned n, unsigned *out) __asm__("FUN_080796c0");

struct dev_ctp;

void *memchr(const void *s, int c, unsigned n);
int dcmd_setmetadata(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079e60");
int dcmd_attachoutput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079c80");
int dcmd_getextents(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079cc0");
int dcmd_getbufferingstatus(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079d00");
int dcmd_capabilities(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079d20");
int dcmd_detachoutput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079d60");
int dcmd_setvolume(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079d80");
int dcmd_getvolume(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079dc0");
int dcmd_setoutputfile(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079e00");
int dcmd_jumpframes(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a080");
int dcmd_seektitle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a0a0");
int dcmd_seekchapter(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a0e0");
int dcmd_getchaptertime(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a120");
int dcmd_getdeviceinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a160");
int dcmd_gettitleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a180");
int dcmd_getchapterinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a1c0");
int dcmd_setdevice(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a220");
int dcmd_setinputdevice(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a240");
int dcmd_getangleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a260");
int dcmd_getaudioinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a280");
int dcmd_getsubtitleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a2e0");
int dcmd_getdvdstatus(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a320");
int dcmd_savestate(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a360");
int dcmd_restorestate(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a3c0");
int dcmd_getvideostatus(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a3e0");
int dcmd_getvideoinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a420");
int dcmd_setvideoproperties(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a440");
int dcmd_setangle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a460");
int dcmd_setaudio(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a4a0");
int dcmd_setsubtitle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a4e0");
int dcmd_ctrlmsg(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_0807a520");

struct mm_ocb;

int iofunc_devctl_default(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb);
void obj_lock(void *m) __asm__("FUN_0807ba00");
void obj_unlock(void *m) __asm__("FUN_0807ba40");
struct dcmd_ent *dcmd_lookup(const char *mod, struct devctl_msg *msg, struct mm_ocb *ocb) __asm__("FUN_0807a580");
unsigned dcmd_reply_init(struct devctl_msg *msg, struct dcmd_ent *e) __asm__("FUN_0807a700");
int dcmd_result(struct dispatch_ctp *ctp, struct devctl_msg *msg, int r, const char *mod, struct dcmd_ent *e, struct mm_ocb *ocb) __asm__("FUN_0807a760");
int dcmd_unsupported(struct mm_ocb *ocb) __asm__("FUN_0807a840");
int graph_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb, struct mm_obj *o) __asm__("FUN_0807a880");
int ctrl_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb, struct mm_obj *o) __asm__("FUN_0807aa00");
int io_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb) __asm__("FUN_0807ab60");
int dcmd_graphoptions() __asm__("FUN_08079040");
int dcmd_attachinput() __asm__("FUN_080790a0");
int dcmd_detachinput() __asm__("FUN_08079100");
int dcmd_setresource() __asm__("FUN_08079260");
int dcmd_setresource_ctrl() __asm__("FUN_080792c0");
int dcmd_getresource() __asm__("FUN_08079320");
int dcmd_getresource_ctrl() __asm__("FUN_080793c0");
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

static const struct md_part md_parts[3] = {
    { offsetof(struct md_h, str), 0x58, 0 },
    { offsetof(struct md_h, p12), 0x40, 1 },
    { offsetof(struct md_h, p16), 0x30, 2 },
};

int dcmd_gettrkinfo(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct md_get md;
    unsigned lens[16];
    const unsigned char *strs[16];
    struct dev_ops *f = ops;
    struct md_info *d = &msg->u.g;
    char *name = msg->u.g.name;
    int h;
    unsigned char *buf;
    unsigned k;
    unsigned total;
    const struct md_part *t;
    unsigned char *out;
    const unsigned char *s;
    unsigned sum;
    unsigned c;
    register unsigned n __asm__("r12");
    unsigned i;
    void *v;
    int r;

    md.h = (struct md_h){ { 0, 0 }, 0, 0, 0, 0 };
    memset(md.wstr, 0, sizeof md.wstr);
    buf = 0;
    h = f->fn[18](o->h, *name ? name : 0, &md, md.wstr);
    if (h == 0)
        return 5;
    k = 1;
    d->ab = md.h.ab;
    md.iov[0].base = msg;
    md.iov[0].len = 64;
    for (t = md_parts; t != md_parts + 3; t++) {
        unsigned b = t->bit;

        if ((unsigned)d->flags >> b & 1) {
            v = *(void **)((char *)&md + t->idx);
            if (v == 0) {
                d->flags &= ~(1 << b);
                d->len[b] = 0;
            } else {
                struct md_iov *io;
                unsigned m = t->max;

                if (m >= d->len[b]) {
                    io = (struct md_iov *)((char *)&md + k * sizeof *io + 88);
                    io->base = v;
                    io->len = m;
                    k++;
                    d->len[b] = m;
                } else
                    return 22;
            }
        }
    }
    if (!(d->flags & 1)) {
        d->mask = 0;
        goto reply;
    }
    memset(lens, 0, sizeof lens);
    total = 0;
    for (i = 0; i < 16; i++) {
        n = 0;
        if ((unsigned)d->mask >> i & 1) {
            const unsigned char **p = md.h.str;
            p += i;
            s = *p;
            strs[i] = s;
            if (s) {
                r = utf8_decode(s, 4, &c);
                if (r > 0) {
                    s += r;
                    if (c == 0xfeff)
                        strs[i] = s;
                    while ((r = utf8_decode(s, 4, 0)) > 0)
                        s += r;
                }
                if (r == 0)
                    n = s - strs[i] + 1;
                else
                    io_log(0, 3, "graph returned invalid UTF-8 string #%d, ignoring", i);
            } else {
                const unsigned **w = md.wstr;
                const unsigned *u = w[i];

                if (u) {
                    while ((r = utf8_encode(&u, 0)) > 0)
                        n += r;
                    if (r == 0) {
                        n++;
                        total += n;
                    } else {
                        n = 0;
                        io_log(0, 3, "graph returned invalid Unicode string #%d, ignoring", i);
                    }
                }
            }
            if (n == 0)
                d->mask &= ~(1 << i);
        }
        lens[i] = n;
    }
    if (total) {
        buf = malloc(total);
        if (buf == 0) {
            if (f->fn[19])
                f->fn[19](o->h, h, &md, md.wstr);
            io_log(0, 2, "no memory to convert Unicode to UTF-8");
            return 12;
        }
        out = buf;
    }
    for (i = 0; i < 16; i++) {
        n = lens[i];
        if (n) {
            s = strs[i];
            if (s == 0) {
                const unsigned *u = md.wstr[i];

                s = out;
                while ((r = utf8_encode(&u, out)) != 0)
                    out += r;
                out++;
            }
            {
                struct md_iov *io = (struct md_iov *)((char *)&md + k * sizeof *io + 88);
                io->base = s;
                io->len = n;
            }
            k++;
        }
    }
reply:
    sum = 0;
    for (i = 1; i < k; i++)
        sum += ((struct md_iov *)((char *)&md + i * sizeof(struct md_iov) + 88))->len;
    if (sum > d->limit)
        k = 1;
    d->limit = sum;
    MsgReplyv(ctp->rcvid, 0, md.iov, k);
    free(buf);
    if (f->fn[19])
        f->fn[19](o->h, h, &md, md.wstr);
    return 0x80000000;
}

int dcmd_attachoutput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *d = &msg->u;

    return ops->fn[0](o->h, d, &msg->ret_val);
}

int dcmd_getextents(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_q *q = &msg->u.q;

    msg->u.q.a = 0;
    q->b = 0;
    return ops->fn[20](o->h, q, &q->b);
}

int dcmd_getbufferingstatus(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_hdr *p = &msg->u.h;

    return ops->fn[21](o->h, p);
}

int dcmd_capabilities(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    int r = ops->fn[6](o->h, msg->u.h.a, msg->u.h.b);

    if (r < 0)
        return -1;
    msg->ret_val = r;
    return 0;
}

int dcmd_detachoutput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[1](o->h, msg->u.h.a);
}

int dcmd_setvolume(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[2](o->h, msg->u.h.a, &msg->u.h.b);
}

int dcmd_getvolume(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    unsigned *b = &msg->u.h.b;

    msg->u.h.b = 0;
    return f->fn[3](o->h, msg->u.h.a, b);
}

int dcmd_setoutputfile(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    char *name = msg->u.str;
    char *value;

    if (len == 0 || name[len - 1] || (value = memchr(name, 0, len)) == name)
        return 22;
    value++;
    return f->fn[0](o->h, name, value);
}

int dcmd_setmetadata(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct md_set md;
    struct md_str st[16];
    struct dev_ops *f = ops;
    struct md_hdr *h = &msg->u.m;
    const unsigned char *s;
    const unsigned char *start;
    unsigned *buf;
    const unsigned char **p;
    unsigned *cur;
    struct md_str *e;
    unsigned cnt;
    unsigned i;
    int k;
    int r = 22;

    if (len <= 23)
        goto out;
    s = (const unsigned char *)(&msg->u.m + 1);
    i = 16;
    cnt = 0;
    md.h.a = h->a;
    md.h.b = msg->u.m.b;
    md.h.c = msg->u.m.c;
    md.h.d = msg->u.m.d;
    md.h.e = msg->u.m.e;
    len -= 8;
    do {
        if (*s != 0xff) {
            while ((k = utf8_decode(s, len, 0)) > 0) {
                len -= k;
                s += k;
                cnt++;
            }
            if (k < 0)
                return 88;
            cnt++;
        }
        s++;
        len--;
        if (len < --i)
            return 22;
    } while (i);
    if (len)
        goto out;
    buf = 0;
    if (cnt && (buf = malloc(cnt * 4)) == 0)
        goto out;
    p = md.str;
    cur = buf;
    s = (const unsigned char *)(h + 1);
    for (i = 0; i < 16; i++) {
        e = &st[i];
        if (*s == 0xff) {
            e->n = 0;
            e->len = 0;
            e->s = 0;
            start = 0;
            s++;
        } else {
            start = s;
            e->s = cur;
            while ((k = utf8_decode(s, -1, cur++)) > 0)
                s += k;
            s++;
            if (*e->s == 0xfeff) {
                e->s++;
                start += 3;
            }
            e->len = s - start + 1;
            e->n = cur - e->s;
        }
        *p++ = start;
    }
    r = f->fn[1](o->h, &md, st);
    if (r)
        r = 5;
    free(buf);
out:
    return r;
}

int dcmd_jumpframes(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return 89;
}

int dcmd_seektitle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[4](o->h, msg->u.ev.id, msg->u.ev.v);
}

int dcmd_seekchapter(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[5](o->h, msg->u.ev.id, msg->u.ev.id2, msg->u.ev.v);
}

int dcmd_getchaptertime(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *d = &msg->u;

    return ops->fn[6](o->h, d, msg->u.str + 32);
}

int dcmd_getdeviceinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[1](o->h, p);
}

int dcmd_gettitleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    struct dev_sel *p = &msg->u.sel;
    struct dev_v *v = &p->v;

    msg->u.sel.v.a = 0;
    v->b = 0;
    return f->fn[2](o->h, p->id, v);
}

int dcmd_getchapterinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    struct dev_sel *p = &msg->u.sel;
    struct dev_v *v = &p->v;

    msg->u.sel.v.a = 0;
    v->b = 0;
    v->c = 0;
    return f->fn[3](o->h, p->id, msg->u.sel.id2, v);
}

int dcmd_setdevice(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[0](o->h, p);
}

int dcmd_setinputdevice(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[0](o->h, p);
}

int dcmd_getangleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[0](o->h, p);
}

int dcmd_getaudioinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    struct dev_info *p = &msg->u.info;
    unsigned id = msg->u.h.a;

    msg->u.info.f0 = 0;
    p->f1 = 0;
    p->f2 = 0;
    p->f3 = 0;
    p->f4 = 0;
    p->f5 = 0;
    p->f6 = 0;
    return f->fn[1](o->h, id, p);
}

int dcmd_getsubtitleinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    void *p = &msg->u;
    unsigned id = msg->u.h.a;

    msg->u.h.a = 0;
    return f->fn[2](o->h, id, p);
}

int dcmd_getdvdstatus(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    void *p = &msg->u;

    msg->u.h.a = 0;
    return f->fn[7](o->h, p);
}

int dcmd_savestate(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;
    int r;
    unsigned n;

    r = ops->fn[7](o->h, p, len);
    if (r < 0)
        return 5;
    n = len;
    msg->ret_val = r;
    if (r < n)
        n = r;
    msg->nbytes = n;
    ctp->iov_base = msg;
    ctp->iov_len = n + 16;
    return -1;
}

int dcmd_restorestate(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[8](o->h, p);
}

int dcmd_getvideostatus(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    struct dev_s *p = &msg->u.s;

    msg->u.s.a = 0;
    p->b = 0;
    return f->fn[1](o->h, p);
}

int dcmd_getvideoinfo(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[3](o->h, p);
}

int dcmd_setvideoproperties(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    void *p = &msg->u;

    return ops->fn[2](o->h, p);
}

int dcmd_setangle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;

    return f->fn[3](o->h, msg->u.h.a, msg->u.h.b);
}

int dcmd_setaudio(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;

    return f->fn[4](o->h, msg->u.h.a, msg->u.h.b);
}

int dcmd_setsubtitle(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;

    return f->fn[5](o->h, msg->u.h.a, msg->u.h.b);
}

int dcmd_ctrlmsg(struct dispatch_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    struct dev_hdr *p = &msg->u.h;
    int r;
    unsigned n;

    r = f->fn[5](o->h2, msg->u.h.data, msg->u.h.a, p, p->b);
    if (r < 0)
        return 5;
    n = p->b;
    msg->ret_val = r;
    if (r < n)
        n = r;
    msg->nbytes = n;
    ctp->iov_base = msg;
    ctp->iov_len = n + 16;
    return -1;
}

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

struct dcmd_ent *dcmd_lookup(const char *mod, struct devctl_msg *msg, struct mm_ocb *ocb)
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

unsigned dcmd_reply_init(struct devctl_msg *msg, struct dcmd_ent *e)
{
    unsigned n = msg->nbytes;
    unsigned dcmd = msg->dcmd;

    memset(msg, 0, e->flags & 4 ? n + 16 : 16);
    if (dcmd & 0x40000000)
        msg->nbytes = n;
    return n;
}

int dcmd_result(struct dispatch_ctp *ctp, struct devctl_msg *msg, int r, const char *mod, struct dcmd_ent *e, struct mm_ocb *ocb)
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

int graph_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb, struct mm_obj *o)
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

int ctrl_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb, struct mm_obj *o)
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

int io_devctl(struct dispatch_ctp *ctp, struct devctl_msg *msg, struct mm_ocb *ocb)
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

/* asmtree-cflags: -gcc=2.95 -O1 */
struct dattr {
    char pad[18];
    unsigned short flags;
    char pad1[24 - 20];
    long long a;
    long long b;
};

struct dev_obj {
    char pad[0x70];
    struct dattr *attr;
    char pad1[0xa0 - 0x74];
    void *h;
    void *xa4;
    void *h2;
};

struct dev_ops {
    int (*fn[32])();
};

struct dev_hdr {
    unsigned a;
    unsigned b;
};

struct dev_msg {
    int x0;
    int ret_val;
    int nbytes;
    int xc;
    struct dev_hdr h;
    char data[1];
};

struct dev_ctp {
    char pad[0x54];
    void *iov_base;
    unsigned iov_len;
};

int dcmd_graphoptions(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o) __asm__("FUN_08079040");
int dcmd_attachinput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_080790a0");
int dcmd_detachinput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079100");
int dcmd_play(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079120");
int dcmd_stop(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079140");
int dcmd_gettime(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079160");
int dcmd_getstatus(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079180");
int dcmd_sendcommand(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_080791a0");
int dcmd_setspeed(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_080791c0");
int dcmd_setnotification(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_080791e0");
int dcmd_getnotification(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079200");
int dcmd_seektime(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079220");
int dcmd_setresource(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_08079260");
int dcmd_setresource_ctrl(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops) __asm__("FUN_080792c0");

int dcmd_graphoptions(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o)
{
    struct dattr *attr = o->attr;
    unsigned *out = &msg->h.a;
    unsigned v = msg->h.a;

    if (v & ~1)
        return 22;
    *out = (attr->flags & 0x1000) != 0;
    if (v)
        attr->flags |= 0x1000;
    else
        attr->flags &= ~0x1000;
    return 0;
}

int dcmd_attachinput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    char *data = msg->data;

    if (len <= 8)
        return 22;
    return ops->fn[4](o->h, data, msg->h.a, msg->h.b);
}

int dcmd_detachinput(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[5](o->h);
}

int dcmd_play(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[7](o->h);
}

int dcmd_stop(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[8](o->h);
}

int dcmd_gettime(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_hdr *p = &msg->h;

    return ops->fn[9](o->h, p);
}

int dcmd_getstatus(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_hdr *p = &msg->h;

    return ops->fn[10](o->h, p);
}

int dcmd_sendcommand(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[12](o->h, msg->h.a);
}

int dcmd_setspeed(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[11](o->h, msg->h.a);
}

int dcmd_setnotification(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    return ops->fn[13](o->h, msg->h.a);
}

int dcmd_getnotification(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_hdr *p = &msg->h;

    return ops->fn[14](o->h, p);
}

int dcmd_seektime(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_qmsg {
        int hdr[4];
        long long a;
        long long b;
    } *q = (struct dev_qmsg *)msg;

    return ops->fn[15](o->h, q->b, q->a);
}

int dcmd_setresource(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    struct dev_ops *f = ops;
    register struct dev_hdr *p __asm__("r0") = &msg->h;
    char *data = msg->data;
    unsigned b = p->b;
    unsigned a = msg->h.a;
    char *value = data + b;
    unsigned s = a + 8;

    if (len != b + s || a < 2)
        return 22;
    return f->fn[2](o->h, value, data, p->b);
}

int dcmd_setresource_ctrl(struct dev_ctp *ctp, struct dev_msg *msg, unsigned len, struct dev_obj *o, struct dev_ops *ops)
{
    register struct dev_hdr *p __asm__("r0") = &msg->h;
    char *data = msg->data;
    unsigned b = p->b;
    unsigned a = msg->h.a;
    char *value = data + b;
    unsigned s = a + 8;

    if (len != b + s || a < 2)
        return 22;
    return ops->fn[3](o->h2, value, data, p->b);
}

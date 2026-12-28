#include <stdlib.h>

struct cdp_info {
    char b[0x3f8];
    int rate;
    char b2[0x460 - 0x3fc];
};

struct cdp_src_ops {
    void *f0;
    void *f4;
    int (*get)(void *h, int *count, int *size);
};

struct cdp_priv {
    char pad[8];
    void *readlist;
    void *list;
    char pad2[0x44 - 0x10];
    void *output;
    void *reader;
    void *reader_arg;
    struct cdp_src_ops *src;
    void *src_arg;
    void *pool;
};

struct cdp_filter;

struct cdp_pad {
    int type;
    char *name;
    int f8;
    unsigned flags;
    struct cdp_info info;
    struct cdp_filter *filter;
};

struct cdp_filter {
    int type;
    char *name;
    struct cdp_pad *in;
    struct cdp_pad *out;
    struct cdp_priv *priv;
};

int cdda_parser_start(void *a, void *b, void *c, int *done) __asm__("FUN_08070c40");
int MmfAllocateReadlist(void **list, struct cdp_pad *pad, int a, int b);
int MmfAcquireReadList(void *list, void **out);
int MmfFreeReadlist(void *list);
int MmfAllocateMraPool(void **pool, int count, int size);
int MmfFreeMraPool(void *pool);

int cdda_parser_run(void *a, void *b, void *c, int *done)
{
    if (*done == 0) {
        *done = 1;
        if (cdda_parser_start(a, b, c, done) == 0)
            goto fail;
    }
    return 0;
fail:
    return 80;
}

int cdda_pad_set_input_info(struct cdp_pad *p, struct cdp_info *info)
{
    if (p == NULL || info == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfa9;
    if (p->flags & 2)
        return 0xfab;
    p->info = *info;
    return 0;
}

int cdda_pad_set_output(struct cdp_pad *p, void *output)
{
    if (p == NULL || output == NULL)
        return 22;
    p->filter->priv->output = output;
    p->flags |= 2;
    return 0;
}

int cdda_pad_set_reader(struct cdp_pad *p, void *reader, void *arg)
{
    if (p == NULL || p->filter == NULL || reader == NULL || arg == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfa9;
    if (!(p->flags & 2))
        return 0xfac;
    p->filter->priv->reader = reader;
    p->filter->priv->reader_arg = arg;
    return 0;
}

int cdda_pad_open(struct cdp_pad *p)
{
    int r;

    if (p->flags & 1)
        return 0xfad;
    if ((r = MmfAllocateReadlist(&p->filter->priv->readlist, p->filter->in, 2, 2)) != 0)
        return r;
    if ((r = MmfAcquireReadList(p->filter->priv->readlist, &p->filter->priv->list)) != 0)
        return r;
    p->flags |= 1;
    return 0;
}

int cdda_pad_close(struct cdp_pad *p)
{
    if (!(p->flags & 1))
        return 0xfaf;
    p->flags &= ~1;
    MmfFreeReadlist(p->filter->priv->readlist);
    p->filter->priv->readlist = NULL;
    if (p->filter->priv->pool != NULL)
        MmfFreeMraPool(p->filter->priv->pool);
    p->filter->priv->pool = NULL;
    return 0;
}

int cdda_pad_get_info(struct cdp_pad *p, struct cdp_info *info, int *done)
{
    if (*done != 0)
        return 0;
    *done = 1;
    *info = p->info;
    return 100;
}

int cdda_pad_same_format(void *o, struct cdp_pad *a, struct cdp_pad *b)
{
    if (b->info.rate != a->info.rate)
        return 0;
    return 100;
}

int cdda_pad_set_output_info(struct cdp_pad *p, struct cdp_info *info)
{
    if (p == NULL || info == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfae;
    if (p->flags & 8)
        return 0xfb0;
    p->info = *info;
    p->flags |= 8;
    return 0;
}

int cdda_pad_alloc_pool(struct cdp_pad *p, struct cdp_src_ops *ops, void *h)
{
    int count, size;
    int r;

    if (p == NULL || p->filter == NULL || ops == NULL || h == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfae;
    if (!(p->flags & 8))
        return 0xfb1;
    p->filter->priv->src = ops;
    p->filter->priv->src_arg = h;
    if ((r = ops->get(h, &count, &size)) != 0)
        return r;
    return MmfAllocateMraPool(&p->filter->priv->pool, count, 50);
}

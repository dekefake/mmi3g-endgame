/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: __fpscr_values=0x0837a6b4 */
#include <list>

struct fk_listener {
    virtual void l0();
    virtual void l1();
    virtual void l2();
    virtual void l3();
    virtual int notify(int id, int ev);
};

struct fk_lst_obj {
    virtual void f0();
    virtual void f1();
    virtual void set_rate(float r);
};

struct fk_guard {
    char c[8];
} __attribute__((aligned(4)));

struct fk_sub {
    char pad[24];
    long long base;
    long long t;
};

struct fk_player;
struct fk_src;

void fk_lock(fk_guard *g, void *lock) __asm__("FUN_08165640");
void fk_unlock(fk_guard *g) __asm__("FUN_08165740");
int fk_base_flush(fk_src *s) __asm__("FUN_080b3560");
int fk_player_set_rate(fk_player *p, float r) __asm__("FUN_08226420");

struct fk_src {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual long long now();
    char pad[76];
    char lock[16];
    int flushing;
    char pad1[24];
    fk_sub sub;
    char pad2[48];
    std::list<fk_lst_obj *> list;
    float rate;
    float dir;
    char pad3[20];
    fk_player *player;
    fk_listener *listener;
    int id;
    int started;
    void notify(int ev)
    {
        if (listener && id != -1)
            listener->notify(id, ev);
    }
};

int fk_src_set_rate(fk_src *s, float r) __asm__("FUN_08179780");
int fk_src_set_rate(fk_src *s, float r)
{
    long long t;

    s->notify(4);
    if (r == s->rate)
        return 1;
    t = s->now();
    {
        fk_guard g;
        long long b;
        fk_lock(&g, s->lock);
        b = s->sub.base + (long long)((double)(t - s->sub.t) * s->rate);
        s->sub.t = t;
        s->sub.base = b;
        fk_unlock(&g);
    }
    if (s->rate * r < 0.0) {
        fk_base_flush(s);
        s->flushing = 0;
    }
    s->rate = r;
    if (r != 0.0)
        s->dir = r;
    for (std::list<fk_lst_obj *>::iterator it = s->list.begin(); it != s->list.end(); ++it)
        (*it)->set_rate(r);
    if (!s->player)
        return 0x8000000a;
    return fk_player_set_rate(s->player, r);
}

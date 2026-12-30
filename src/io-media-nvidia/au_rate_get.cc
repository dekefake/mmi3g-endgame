/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: __fpscr_values=0x0837a6b4 */
#include <list>

typedef int __attribute__((may_alias)) au_aint;
struct au_obj;
struct au_vt {
    void *f[5];
    long long (*now)(struct au_obj *);
    void *f2[2];
    int (*start)(struct au_obj *, int, int, long long);
    void *f3[20];
    int (*flush)(struct au_obj *);
};
struct au_sub {
    char pad[24];
    long long base;
    long long t;
};
struct au_lst_obj {
    virtual void f0();
    virtual void f1();
    virtual void set_rate(float r);
};
struct au_obj {
    struct au_vt *vt;
    char pad[76];
    char lock[16];
    int flushing;
    char pad1[24];
    struct au_sub sub;
    char pad2[48];
    std::list<au_lst_obj *> list;
    float rate;
    float dir;
};
struct au_guard {
    char c[8];
} __attribute__((aligned(4)));

void f_08165640(struct au_guard *g, void *lock) __asm__("FUN_08165640");
void f_08165740(struct au_guard *g) __asm__("FUN_08165740");

int f_080b3680(struct au_obj *self, int a, int b, long long d) __asm__("FUN_080b3680");
int f_080b36c0(struct au_obj *self, float r) __asm__("FUN_080b36c0");
int f_080b3840(struct au_obj *self, float *out) __asm__("FUN_080b3840");

int f_080b3680(struct au_obj *self, int a, int b, long long d)
{
    *(au_aint *)&self->flushing = 0;
    self->vt->start(self, a, b, d);
    return 0;
}

int f_080b36c0(struct au_obj *self, float r)
{
    long long t;

    if (r == self->rate)
        return 1;
    t = self->vt->now(self);
    {
        struct au_guard g;
        long long b;
        f_08165640(&g, self->lock);
        b = self->sub.base + (long long)((double)(t - self->sub.t) * self->rate);
        self->sub.t = t;
        self->sub.base = b;
        f_08165740(&g);
    }
    if (self->rate * r < 0.0) {
        self->vt->flush(self);
        self->flushing = 0;
    }
    self->rate = r;
    if (r != 0.0)
        self->dir = r;
    for (std::list<au_lst_obj *>::iterator it = self->list.begin(); it != self->list.end(); ++it)
        (*it)->set_rate(r);
    return 0;
}

int f_080b3840(struct au_obj *self, float *out)
{
    *out = self->rate;
    return 0;
}

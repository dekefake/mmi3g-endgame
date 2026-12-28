/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: _ZdlPv=0x08045420 _ZdaPv=0x08045984 */
void operator delete(void *p) throw();
void operator delete[](void *p) throw();

__asm__(".set gh_vt_b8a4, _ZTV6CAsvsi + 8");
__asm__(".set gh_vt_b72c, _ZTV5CBase + 8");
extern char gh_vt_b8a4[];
extern char gh_vt_b72c[];

struct gh_BufObj {
    void *vt;
    int arg;
    char pad[0xff4];
    int a;
    char *buf;
};

void gh_bufobj_ctor2(gh_BufObj *p, int arg) __asm__("FUN_081fdda0");
void gh_bufobj_ctor2(gh_BufObj *p, int arg)
{
    p->arg = arg;
    p->vt = gh_vt_b8a4;
    p->a = 0;
    p->buf = 0;
}

void gh_bufobj_ctor(gh_BufObj *p, int arg) __asm__("FUN_081fddc0");
void gh_bufobj_ctor(gh_BufObj *p, int arg)
{
    p->arg = arg;
    p->vt = gh_vt_b8a4;
    p->a = 0;
    p->buf = 0;
}

void gh_bufobj_dtor2(gh_BufObj *p)
{
    p->vt = gh_vt_b8a4;
    if (p->buf)
        delete[] p->buf;
    p->vt = gh_vt_b72c;
}

void gh_bufobj_dtor1(gh_BufObj *p) __asm__("FUN_081fde20");
void gh_bufobj_dtor1(gh_BufObj *p)
{
    p->vt = gh_vt_b8a4;
    if (p->buf)
        delete[] p->buf;
    p->vt = gh_vt_b72c;
}

void gh_bufobj_ddtor(gh_BufObj *p) __asm__("FUN_081fde60");
void gh_bufobj_ddtor(gh_BufObj *p)
{
    p->vt = gh_vt_b8a4;
    if (p->buf)
        delete[] p->buf;
    p->vt = gh_vt_b72c;
    operator delete(p);
}

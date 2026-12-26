/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct gn_If {
    virtual void f0();
    virtual void f1();
    virtual gn_If *f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
    virtual void f7();
    virtual void *f8();
    virtual void f9();
    virtual void *f10();
};

struct gn_Self {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual int f16();
};

struct gn_Rsm {
    int v[9];
};

struct gn_Mark {
    int disc;
    unsigned dom : 3;
    unsigned title : 7;
    unsigned pgc : 15;
    unsigned cell : 8;
    unsigned button : 6;
    unsigned audio : 4;
    unsigned spu : 6;
    unsigned spu_on : 1;
    unsigned angle : 4;
    unsigned has_rsm : 1;
    gn_Rsm rsm;
    unsigned short gprm[16];
    unsigned short modes;
    int time;
};

void *gn_cfg_sub(void *p) __asm__("FUN_08205ae0");
void *gn_cfg_gprm(void *p) __asm__("FUN_08205b20");
int gn_disc_id(void *p) __asm__("FUN_08204480");
void gn_stop(char *p) __asm__("FUN_08214bc0");
void gn_button_set(void *s, int n) __asm__("FUN_08260ca0");
void gn_audio_set(void *s, int n) __asm__("FUN_08260a20");
void gn_spu_set(void *s, int n, int on) __asm__("FUN_08260a60");
void gn_angle_set(void *s, int n) __asm__("FUN_08260b20");
void gn_gprm_set(void *s, int n, int mode, int v) __asm__("FUN_08267080");
int gn_err(char *p, int e) __asm__("FUN_082117a0");
int gn_clr_118c0(char *p) __asm__("FUN_082118c0");
int gn_open(char *p, int dom, int title, int pgc, int cell, int time) __asm__("FUN_082159c0");

static inline gn_If *gn_f(char *p)
{
    return ((gn_If *)(p + 8))->f2();
}

int gn_mark_restore(gn_Self *s, gn_Mark *m) __asm__("FUN_0820cf00");
int gn_mark_restore(gn_Self *s, gn_Mark *m)
{
    char *p = (char *)s;
    if (m->disc != gn_disc_id(gn_f(p)->f6()))
        return gn_err(p, 0x80000047);
    switch (m->dom) {
    case 1:
    case 5:
        if (!m->has_rsm)
            return gn_err(p, 0x80000047);
        break;
    case 3:
    case 4:
        break;
    default:
        return gn_err(p, 0x80000047);
    }
    gn_stop(p);
    gn_button_set(gn_cfg_sub(gn_f(p)->f10()), m->button);
    gn_audio_set(gn_cfg_sub(gn_f(p)->f10()), m->audio);
    gn_spu_set(gn_cfg_sub(gn_f(p)->f10()), m->spu, m->spu_on);
    gn_angle_set(gn_cfg_sub(gn_f(p)->f10()), m->angle);
    if (m->has_rsm) {
        *(gn_Rsm *)(p + 184) = m->rsm;
        *(int *)(p + 180) = 1;
    } else {
        gn_clr_118c0(p);
    }
    for (unsigned i = 0; i < 16; i++) {
        int mode = 0;
        if ((m->modes >> i) & 1)
            mode = 1;
        gn_gprm_set(gn_cfg_gprm(gn_f(p)->f10()), i, mode, m->gprm[i]);
    }
    switch (m->dom) {
    case 1:
    case 5:
        return s->f16();
    case 3:
    case 4:
        return gn_open(p, m->dom, m->title, m->pgc, m->cell, m->time);
    }
    return gn_err(p, 0x80000047);
}

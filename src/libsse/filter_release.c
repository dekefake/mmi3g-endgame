typedef struct {
    int count;
    void **rows;
    void *f8;
    char padc[16];
    void *f1c;
} Work;

typedef struct {
    int f0;
    int f4;
    int f8;
    char padc[8];
    void **f14;
    void *f18;
    void *f1c;
    void *f20;
    char pad24[20];
    void **f38;
    void **f3c;
    char pad40[4];
    void **f44;
    char pad48[12];
    void *f54;
    void *f58;
    void *f5c;
    char pad60[0xb4 - 0x60];
    void *fb4;
    void *fb8;
    void *fbc;
    void *fc0;
    void *fc4;
    void *fc8;
    char padcc[24];
    void *fe4;
    char pade8[20];
    void *ffc;
    void **f100;
} Filter;

extern void memory_free_area(void *m, void *p);
extern void free_all(void *m, int n, void **p);
extern void free_if_pool(void *m, void *p);

int filter_release(void *m, Filter **po, Work **pw)
{
    Filter *o;

    if (pw != 0 && *pw != 0) {
        Work *w = *pw;

        free_all(m, w->count, w->rows);
        memory_free_area(m, w->f8);
        memory_free_area(m, w->f1c);
        memory_free_area(m, w);
        *pw = 0;
    }
    if (po == 0 || *po == 0)
        return 0;
    o = *po;
    if (o->f100 != 0) {
        int i;

        for (i = 0; i < 32; i++)
            memory_free_area(m, o->f100[i]);
        memory_free_area(m, o->f100);
    }
    free_all(m, o->f8, o->f14);
    memory_free_area(m, o->f18);
    memory_free_area(m, o->f1c);
    memory_free_area(m, o->f20);
    free_all(m, o->f8, o->f38);
    free_all(m, o->f8, o->f3c);
    free_all(m, o->f8, o->f44);
    memory_free_area(m, o->f54);
    memory_free_area(m, o->f58);
    memory_free_area(m, o->f5c);
    memory_free_area(m, o->fb4);
    memory_free_area(m, o->fb8);
    memory_free_area(m, o->fbc);
    memory_free_area(m, o->fc0);
    memory_free_area(m, o->fc4);
    memory_free_area(m, o->fc8);
    memory_free_area(m, o->fe4);
    free_if_pool(m, o->ffc);
    memory_free_area(m, o);
    *po = 0;
    return 0;
}

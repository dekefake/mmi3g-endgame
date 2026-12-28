typedef struct {
    void *f0;
    void *f4;
    char pad[64 - 8];
    void *f64;
    void *f68;
    void *f72;
    void *f76;
} Inner;

typedef struct {
    char pad[20];
    char f20[4];
    void *f24;
    Inner *f28;
    char f32[4];
    char pad2[44 - 36];
    void **f44;
} Obj;

typedef struct {
    void *f0;
} Aux;

extern void memory_free_area(void *a, void *b);
extern void free_if_pool(void *a, void *b);
extern int release_box(void *a, void *pp);
extern int release_box2(void *a, void *pp);
extern void release_tree(void *a, void *pp);

int release_obj13(void *a, Obj **p, Aux **q)
{
    int i;
    Obj *o, *t;

    if (q != 0 && *q != 0) {
        memory_free_area(a, (*q)->f0);
        memory_free_area(a, *q);
        *q = 0;
    }
    if (p != 0) {
        t = *p;
        if (t == 0)
            return 0;
        o = t;
        if (t->f44 != 0) {
            for (i = 0; i < 32; i++)
                memory_free_area(a, o->f44[i]);
            memory_free_area(a, o->f44);
        }
        if (o->f28 != 0) {
            release_box2(a, &o->f28->f4);
            memory_free_area(a, o->f28->f72);
            memory_free_area(a, o->f28->f76);
            memory_free_area(a, o->f28->f68);
            memory_free_area(a, o->f28->f0);
            memory_free_area(a, o->f28);
        }
        release_tree(a, o->f32);
        free_if_pool(a, o->f24);
        release_box(a, o->f20);
        memory_free_area(a, o);
        *p = 0;
    }
    return 0;
}

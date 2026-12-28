typedef struct {
    char pad[316];
    struct {
        char pad[44];
        void **f44;
    } sub;
} Obj;

typedef struct {
    char pad[4];
    void *f4;
} Aux;

extern void memory_free_area(void *a, void *b);

int release_obj3(void *a, Obj **p, Aux **q)
{
    Obj *o, *t;
    int i;

    if (p != 0 && (t = *p) != 0) {
        o = t;
        if (t->sub.f44 != 0) {
            for (i = 0; i < 32; i++)
                memory_free_area(a, o->sub.f44[i]);
            memory_free_area(a, o->sub.f44);
        }
        memory_free_area(a, o);
        *p = 0;
    }
    if (q != 0 && *q != 0) {
        memory_free_area(a, (*q)->f4);
        memory_free_area(a, *q);
        *q = 0;
    }
    return 0;
}

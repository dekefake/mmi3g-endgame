typedef struct {
    int f0;
    int f4;
    int f8;
    int f12;
    int f16;
    char pad[24 - 20];
    int f24;
    char pad2[124 - 28];
    struct {
        char pad[32];
        void **f32;
    } sub;
} Obj;

extern void memory_free_area(void *a, void *b);

int release_obj5(void *a, Obj **p, int **q)
{
    int i;
    Obj *o;

    if (q != 0 && *q != 0) {
        memory_free_area(a, (void *)**q);
        memory_free_area(a, *q);
        *q = 0;
    }
    if (p != 0 && *p != 0) {
        o = *p;
        if ((*p)->sub.f32 != 0) {
            for (i = 0; i < 32; i++)
                memory_free_area(a, o->sub.f32[i]);
            memory_free_area(a, o->sub.f32);
        }
        memory_free_area(a, (void *)o->f24);
        memory_free_area(a, (void *)o->f8);
        memory_free_area(a, (void *)o->f4);
        memory_free_area(a, (void *)o->f0);
        memory_free_area(a, (void *)o->f12);
        memory_free_area(a, (void *)o->f16);
        memory_free_area(a, o);
        *p = 0;
    }
    return 0;
}

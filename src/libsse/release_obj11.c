typedef struct {
    char pad[56];
    void *f56;
    void *f60;
    struct {
        void *f0;
        char pad[8 - 4];
        void *f8;
        void *f12;
        void *f16;
    } sub;
} Obj;

typedef struct {
    char pad[4];
    void *f4;
} Aux;

extern void memory_free_area(void *a, void *b);
extern void free_if_pool(void *a, void *b);
extern int release_box3(void *a, void *pp);

int release_obj11(void *a, Obj **p, Aux **q)
{
    Obj *o;

    if (q != 0 && *q != 0) {
        memory_free_area(a, (void *)**(int **)q);
        memory_free_area(a, (*q)->f4);
        memory_free_area(a, *q);
        *q = 0;
    }
    if (p != 0 && (o = *p) != 0) {
        release_box3(a, (char *)o + 156);
        release_box3(a, (char *)o + 200);
        memory_free_area(a, o->f60);
        memory_free_area(a, o->f56);
        memory_free_area(a, o->sub.f0);
        memory_free_area(a, o->sub.f12);
        memory_free_area(a, o->sub.f16);
        free_if_pool(a, o->sub.f8);
        memory_free_area(a, o);
        *p = 0;
    }
    return 0;
}

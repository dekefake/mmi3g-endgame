typedef struct {
    char pad[24];
    void *f24;
    char pad2[36 - 28];
    void *f36;
    char pad3[44 - 40];
    void *f44;
    char pad4[64 - 48];
    struct {
        char pad[16];
        void **f16;
    } sub;
} Obj;

typedef struct {
    void *f0;
} Aux;

extern void memory_free_area(void *a, void *b);
extern void free_if_pool(void *a, void *b);
extern int release_box(void *a, void *pp);

int release_obj10(void *a, Obj **p, Aux **q)
{
    int i;

    if (q != 0 && *q != 0) {
        memory_free_area(a, (*q)->f0);
        memory_free_area(a, *q);
        *q = 0;
    }
    if (p == 0 || *p == 0)
        return 0;
    if ((*p)->sub.f16 != 0) {
        for (i = 0; i < 32; i++)
            memory_free_area(a, (*p)->sub.f16[i]);
        memory_free_area(a, (*p)->sub.f16);
    }
    release_box(a, &(*p)->f36);
    memory_free_area(a, (*p)->f24);
    free_if_pool(a, (*p)->f44);
    memory_free_area(a, *p);
    *p = 0;
    return 0;
}

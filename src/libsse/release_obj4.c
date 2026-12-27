typedef struct {
    char pad[64];
    struct {
        char pad[28];
        void **f28;
    } sub;
} Obj;

extern void memory_free_area(void *a, void *b);

int release_obj4(void *a, Obj **p, void **q)
{
    int i;

    if (p != 0 && *p != 0) {
        if ((*p)->sub.f28 != 0) {
            for (i = 0; i < 32; i++)
                memory_free_area(a, (*p)->sub.f28[i]);
            memory_free_area(a, (*p)->sub.f28);
        }
        memory_free_area(a, *p);
        *p = 0;
    }
    if (q != 0 && *q != 0) {
        memory_free_area(a, *q);
        *q = 0;
    }
    return 0;
}

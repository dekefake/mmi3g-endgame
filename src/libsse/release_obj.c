typedef struct {
    char pad[8];
    void *f8;
} Obj;

int release_box3(void *a, void *o);
static void memory_free_area(void *a, void *b);

int release_obj(void *a, Obj **pp)
{
    int ret = 0;
    Obj *o;

    if (pp != 0 && (o = *pp) != 0) {
        ret = release_box3(a, o);
        memory_free_area(a, o->f8);
        memory_free_area(a, o);
        *pp = 0;
    }
    return ret;
}

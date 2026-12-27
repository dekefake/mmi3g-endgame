typedef struct {
    char pad[12];
    int f0c;
} Obj;

extern void memory_free_area(Obj *o, void *b);

void free_if_pool(Obj *o, void *b)
{
    if (o != 0 && o->f0c == 0)
        memory_free_area(o, b);
}

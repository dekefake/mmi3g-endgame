typedef struct {
    char pad[16];
    char f16[8];
    char f24[8];
    char f32[4];
    void *f36;
    void *f40;
    void *f44;
} Tree;

int release_box(void *a, void *pp);
static void memory_free_area(void *a, void *b);

void release_tree(void *a, Tree **pp)
{
    Tree *t;

    if (pp != 0 && (t = *pp) != 0) {
        release_box(a, t->f32);
        release_box(a, t->f24);
        release_box(a, t->f16);
        memory_free_area(a, t->f44);
        memory_free_area(a, t->f36);
        memory_free_area(a, t->f40);
        memory_free_area(a, t);
        *pp = 0;
    }
}

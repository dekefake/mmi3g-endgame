typedef struct {
    void *f0;
} Box;

static void memory_free_area(void *a, void *b);

int release_box2(void *a, Box **pp)
{
    if (pp != 0 && *pp != 0) {
        memory_free_area(a, (*pp)->f0);
        memory_free_area(a, *pp);
        *pp = 0;
    }
    return 0;
}

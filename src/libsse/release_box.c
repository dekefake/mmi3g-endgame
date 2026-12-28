typedef struct {
    void *f0;
} Box;

static void memory_free_area(void *a, void *b);
void fill_one(float *p, int n, float v);

int release_box(void *a, Box **pp)
{
    if (pp != 0 && *pp != 0) {
        memory_free_area(a, (*pp)->f0);
        memory_free_area(a, *pp);
        *pp = 0;
    }
    return 0;
}

typedef struct {
    float *f0;
    short f4;
} Vec;

int clear_vec(Vec *v)
{
    int ret = 0;

    if (v == 0)
        ret = 0x101;
    else if (v->f0 != 0)
        fill_one(v->f0, v->f4 << 2, 0.0f);
    return ret;
}

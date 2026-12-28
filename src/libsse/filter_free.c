extern void memory_free_area(void *mem, void *p);
extern void free_if_pool(void *mem, void *p);

typedef struct {
    int f0, f4;
    void *data;
} Stage;

typedef struct {
    char p[44];
    Stage *stages;
    void *f48;
    short first, last;
    int f56;
    void *f60;
    char p1[36];
    void **rows;
} Filter;

typedef struct {
    void *f0, *f4, *f8, *f12;
    int f16;
    void *f20;
} Buffers;

int filter_free(void *const mem, Filter **const filters, Buffers **const pools)
{
    if (filters != 0 && *filters != 0) {
        Filter *const filter = *filters;

        if (filter->rows) {
            int i;

            for (i = 0; i < 32; i++)
                memory_free_area(mem, filter->rows[i]);
            memory_free_area(mem, filter->rows);
        }
        if (filter->stages) {
            const int n = filter->last - filter->first + 1;
            int i;

            for (i = 0; i < n; i++)
                memory_free_area(mem, filter->stages[i].data);
            memory_free_area(mem, filter->stages);
        }
        memory_free_area(mem, filter->f60);
        free_if_pool(mem, filter->f48);
        memory_free_area(mem, filter);
        *filters = 0;
    }
    if (pools != 0 && *pools != 0) {
        Buffers *const buffers = *pools;

        memory_free_area(mem, buffers->f0);
        memory_free_area(mem, buffers->f4);
        memory_free_area(mem, buffers->f8);
        memory_free_area(mem, buffers->f12);
        memory_free_area(mem, buffers->f20);
        memory_free_area(mem, buffers);
        *pools = 0;
    }
    return 0;
}

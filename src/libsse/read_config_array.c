typedef struct {
    char pad[36];
    void *f24;
    void *f28;
} Arg;

extern int read_array(void *a, void *b, void *c, void *d, void *e, void *f, void *g);

int read_config_array(void *a, void *b, void *c, void *d, void *e, Arg *f)
{
    return read_array(f->f28, f->f24, b, c, d, e, a);
}

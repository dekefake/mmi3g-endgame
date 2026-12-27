typedef struct {
    char pad[36];
    void *f24;
} Arg;

extern int read_typed_data(void *a, void *b, void *c, void *d, void *e);

int read_config_fields(void *a, void *b, void *c, void *d, Arg *e)
{
    return read_typed_data(e->f24, b, c, d, a);
}

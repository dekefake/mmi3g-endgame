const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int type;
        const char *name;
    } data;
} cinit_sem_attrs = {
    8U,
    0x8081d2d0U,
    {
        0,
        (const char *)0x80845323U,
    },
};

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        const char *name;
        const void *channel_params;
    } data;
} cinit_dio_params_mcasp = {
    8U,
    0x0001f66cU,
    {
        (const char *)0x8085f45dU,
        0,
    },
};

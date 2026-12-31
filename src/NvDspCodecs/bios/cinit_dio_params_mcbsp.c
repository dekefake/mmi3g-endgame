extern const char D_8085f480[];

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        const char *name;
        const void *channel_params;
    } data;
} cinit_dio_params_mcbsp = {
    8U,
    0x0001f674U,
    {
        D_8085f480,
        0,
    },
};

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        unsigned int next;
        unsigned int prev;
        unsigned int magic;
        const char *name;
        unsigned int fxns;
        int device_id;
        unsigned int params;
        unsigned int type;
        unsigned int device;
    } data;
    unsigned char pad[4];
} cinit_dev_dio_codec_mcbsp = {
    36U,
    0x8048152cU,
    {
        0x8081ce28U,
        0x80481508U,
        0xabc5U,
        (const char *)0x8085f46fU,
        0x8081d20cU,
        0,
        0x0001f674U,
        0U,
        0U,
    },
};

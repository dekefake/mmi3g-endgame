extern const char D_8085f44c[];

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
} cinit_dev_dio_codec_mcasp = {
    36U,
    0x80481508U,
    {
        0x8048152cU,
        0x804814e4U,
        0xabc5U,
        D_8085f44c,
        0x8081d20cU,
        0,
        0x0001f66cU,
        0U,
        0U,
    },
};

extern const char D_8085f428[];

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
} cinit_dev_udev_codec_mcasp = {
    36U,
    0x804814c0U,
    {
        0x804814e4U,
        0x8081ce28U,
        0xabc5U,
        D_8085f428,
        0x8081cf84U,
        0,
        0U,
        1U,
        0U,
    },
};

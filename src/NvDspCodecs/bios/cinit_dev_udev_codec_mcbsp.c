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
} cinit_dev_udev_codec_mcbsp = {
    36U,
    0x804814e4U,
    {
        0x80481508U,
        0x804814c0U,
        0xabc5U,
        (const char *)0x8085f43aU,
        0x8081cc2cU,
        1,
        0U,
        1U,
        0U,
    },
};

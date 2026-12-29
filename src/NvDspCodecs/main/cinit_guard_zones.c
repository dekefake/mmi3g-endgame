const struct {
    unsigned int size;
    unsigned int address;
    unsigned int data[6];
} cinit_guard_zones = {
    24U,
    0x808198e8U,
    {
        0x803ffc00,
        0x804ffc00,
        0x806ffc00,
        0x809ffc00,
        0x80effc00,
        0x810ffc00,
    },
};

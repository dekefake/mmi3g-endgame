const struct {
    unsigned int size;
    unsigned int address;
    int data[5];
    unsigned char pad[4];
} cinit_ac3_cos_quarter_pi = {
    20U,
    0x8081ad70U,
    {
        2147483647, 1518500250, 0, -1518500250, -2147483648,
    },
};

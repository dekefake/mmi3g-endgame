const struct {
    unsigned int size;
    unsigned int address;
    unsigned int data[13];
    unsigned char pad[4];
} cinit_pci_int_mask = {
    52U,
    0x8081d098U,
    {
        0x0001,
        0x0002,
        0x0004,
        0x0008,
        0x0010,
        0x0020,
        0x0040,
        0x0080,
        0x0100,
        0x0200,
        0x0000,
        0x0800,
        0x1000,
    },
};

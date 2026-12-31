const struct {
    unsigned int size;
    unsigned int address;
    char data[50];
    unsigned char pad[6];
} cinit_divx_rel_string = {
    50U,
    0x8081c280U,
    "DIV3_REL:                                        ",
};

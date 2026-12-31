const struct {
    unsigned int size;
    unsigned int address;
    struct {
        char product[30];
        char separators[24];
    } data;
    unsigned char pad[2];
} cinit_divx_product_strings = {
    54U,
    0x8081c2b2U,
    {
        "SCDC-DM6446-DV3D",
        "-ab-d-cd-d-ef-d-gh-e-ij-",
    },
};

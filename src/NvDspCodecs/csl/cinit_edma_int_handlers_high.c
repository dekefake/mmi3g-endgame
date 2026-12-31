extern void L_807d9500(void);

const struct {
    unsigned int size;
    unsigned int address;
    void (*data[32])(void);
} cinit_edma_int_handlers_high = {
    128U,
    0x8081c0c8U,
    {
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
        L_807d9500, L_807d9500, L_807d9500, L_807d9500,
    },
};

extern void L_807d9500(void);

const struct {
    unsigned int size;
    unsigned int address;
    void (*data[32])(void);
} cinit_edma_int_handlers_low = {
    128U,
    0x8081c048U,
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

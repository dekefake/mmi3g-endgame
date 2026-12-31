const struct {
    unsigned int size;
    unsigned int address;
    int data[16];
} cinit_irq_int_event = {
    64U,
    0x8081c000U,
    {
        32, 32, 32, 32, 32, 32, 32, 32,
        32, 32, 32, 32, 32, 32, 32, 32,
    },
};

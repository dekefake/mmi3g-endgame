const struct {
    unsigned int size;
    unsigned int address;
    unsigned int data[32];
} cinit_irq_event_mask = {
    128U,
    0x8081bf78U,
    { 0 },
};

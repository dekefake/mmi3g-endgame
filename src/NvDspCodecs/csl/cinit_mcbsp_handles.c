const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int allocated;
        int transmit_event_id;
        int receive_event_id;
        unsigned int base;
        unsigned int drr;
        unsigned int dxr;
    } data[2];
    struct {
        unsigned int size;
        unsigned int address;
        unsigned int data;
        unsigned char pad[4];
    } device[2];
} cinit_mcbsp_handles = {
    48U,
    0x8081d060U,
    {
        { 0, 12, 13, 0x018c0000, 0x30000000, 0x30000000 },
        { 0, 14, 15, 0x01900000, 0x34000000, 0x34000000 },
    },
    {
        { 4U, 0x8081d090U, 0x8081d060U },
        { 4U, 0x8081d094U, 0x8081d078U },
    },
};

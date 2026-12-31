const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int allocated;
        int event_id;
        unsigned int base;
    } data[3];
    unsigned char pad[4];
    struct {
        unsigned int size;
        unsigned int address;
        unsigned int data;
        unsigned char pad[4];
    } device[2];
} cinit_timer_handles = {
    36U,
    0x8081d100U,
    {
        { 0,  1, 0x01940000 },
        { 0,  2, 0x01980000 },
        { 0, 19, 0x01ac0000 },
    },
    .device = {
        { 4U, 0x8081d124U, 0x8081d100U },
        { 4U, 0x8081d128U, 0x8081d10cU },
    },
};

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int allocated;
        int transmit_event_id;
        int receive_event_id;
        unsigned int registers[7];
    } data;
} cinit_mcasp_handle = {
    40U,
    0x8081cac0U,
    {
        0,
        28,
        29,
        {
            0x01b4c000,
            0x3c000000,
            0x01b4c200,
            0x3c000000,
            0x01b4c280,
            0x01b4c100,
            0x01b4c130,
        },
    },
};

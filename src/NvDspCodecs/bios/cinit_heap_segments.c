const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct {
            unsigned int base;
            unsigned int length;
            int space;
        } data;
        unsigned char pad[4];
    } segment;
    struct {
        unsigned int size;
        unsigned int address;
        int data;
        unsigned char pad[4];
    } id;
} cinit_heap_segments[9] = {
    {
        { 12U, 0x809d8c2cU, { 0x80400000U, 0x00080000U, 1 } },
        { 4U, 0x809d8c98U, 0 },
    },
    {
        { 12U, 0x809d8c38U, { 0x00008080U, 0x00016900U, 1 } },
        { 4U, 0x809d8c9cU, 1 },
    },
    {
        { 12U, 0x809d8c44U, { 0x00000080U, 0x00008000U, 1 } },
        { 4U, 0x809d8ca0U, 2 },
    },
    {
        { 12U, 0x809d8c50U, { 0x80500000U, 0x001ffc00U, 1 } },
        { 4U, 0x809d8ca4U, 3 },
    },
    {
        { 12U, 0x809d8c5cU, { 0x80a00000U, 0x004ffc00U, 1 } },
        { 4U, 0x809d8ca8U, 4 },
    },
    {
        { 12U, 0x809d8c68U, { 0x80f00000U, 0x001ffc00U, 1 } },
        { 4U, 0x809d8cacU, 5 },
    },
    {
        { 12U, 0x809d8c74U, { 0x81100000U, 0x00f00000U, 1 } },
        { 4U, 0x809d8cb0U, 6 },
    },
    {
        { 12U, 0x809d8c80U, { 0x80020000U, 0x00008000U, 1 } },
        { 4U, 0x809d8cb4U, 7 },
    },
    {
        { 12U, 0x809d8c8cU, { 0x80100000U, 0x002ffc00U, 1 } },
        { 4U, 0x809d8cb8U, 8 },
    },
};

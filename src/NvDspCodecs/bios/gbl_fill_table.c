const struct {
    struct {
        unsigned int count;
        unsigned int address;
        unsigned int value;
    } entries[4];
    unsigned int end;
} gbl_fill_table = {
    {
        { 0x000003f0, 0x80480000, 0x00c0ffee },
        { 0x000000e7, 0x80481000, 0xbebebebe },
        { 0x00000040, 0x0001f300, 0xffffffff },
        { 0x00000020, 0x0001eb80, 0xffffffff },
    },
    0,
};

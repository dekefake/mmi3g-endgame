extern char log_objects[];

const struct {
    unsigned int size;
    void *address;
    struct {
        unsigned int bufend;
        unsigned int flag;
        unsigned int seqnum;
        unsigned int curptr;
        unsigned int lenmask;
        unsigned int bufbeg;
    } data;
} cinit_log_objects[2] = {
    {
        24U, log_objects + 0,
        { .curptr = 0x0001f300, .lenmask = 255, .bufbeg = 0x0001f300 },
    },
    {
        24U, log_objects + 24,
        { .curptr = 0x0001eb80, .lenmask = 127, .bufbeg = 0x0001eb80 },
    },
};

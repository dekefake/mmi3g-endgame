struct {
    unsigned int bufend;
    unsigned int flag;
    unsigned int seqnum;
    unsigned int curptr;
    unsigned int lenmask;
    unsigned int bufbeg;
} log_objects[2] = {
    { 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0 },
};

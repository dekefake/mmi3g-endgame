extern void _nop(void);

const struct {
    unsigned int size;
    unsigned int address;
    void (*data)(void);
    unsigned char pad[4];
} cinit_lock_fxns[2] = {
    { 4U, 0x8081d2bcU, _nop },
    { 4U, 0x8081d2c0U, _nop },
};

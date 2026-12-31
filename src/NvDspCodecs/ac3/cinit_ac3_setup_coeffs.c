const struct {
    unsigned int size;
    unsigned int address;
    double data[4][6];
} cinit_ac3_setup_coeffs = {
    192U,
    0x8081b630U,
    {
        {  0.0,  0.0,  0.0,  0.0,  1.0,  0.0 },
        {  1.0,  0.0,  0.0,  0.0,  1.0,  0.0 },
        {  0.0,  0.0,  1.0,  0.0,  1.0,  0.0 },
        {  1.0,  1.0,  1.0, -1.0,  1.0,  0.0 },
    },
};

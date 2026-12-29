const struct {
    unsigned int size;
    unsigned int address;
    struct {
        unsigned int spcr;
        unsigned int rcr;
        unsigned int xcr;
        unsigned int srgr;
        unsigned int mcr;
        unsigned int rcere0;
        unsigned int rcere1;
        unsigned int rcere2;
        unsigned int rcere3;
        unsigned int xcere0;
        unsigned int xcere1;
        unsigned int xcere2;
        unsigned int xcere3;
        unsigned int pcr;
    } data;
} cinit_mcbsp_config = {
    56U,
    0x8081cc44U,
    {
        .spcr = 0x00200020,
        .rcr = 0x000007a0,
        .xcr = 0x000007a0,
        .srgr = 0x20000001,
    },
};

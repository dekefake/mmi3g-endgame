typedef struct {
    short order;
    short maxTotal;
    short parities;
    short base[2];
    short count[2];
    short bits;
    unsigned int step;
    short offset[2];
    short start[2];
} AcelpLattice;

typedef struct {
    int output[242];
    int synthesis[242];
    int lpc[15];
    int lastLsp[15];
    int lsp[15];
    int excitation[254];
    int code[61];
    int gainMemory[7];
    int errors;
    AcelpLattice lattice[4];
    const int *lsfTable[3];
    int first;
    int shift;
} AcelpDecoder;

typedef struct {
    const unsigned char *input;
    short *output;
    AcelpDecoder *state;
} AcelpStream;

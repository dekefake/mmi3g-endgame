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

typedef struct {
    short order;
    short maxTotal;
    short parities;
    short base[2];
    short count[2];
    short bits;
    int steps;
    short parity[2];
    short offset[2];
    short least[2];
    short most[2];
    short start[2];
} AcelpSearchLattice;

typedef struct {
    short flags;
    short input[243];
    int quantisedLpc[4][15];
    int weightedMemory[14];
    int speechMemory[14];
    int pitchWeightedMemory[14];
    int pitchSynthesisMemory[14];
    int pitchFilterMemory[14];
    int residualMemory[14];
    int zeroMemory[14];
    int codeWeightedMemory[14];
    int codeSpeechMemory[14];
    int codeTargetMemory[14];
    int codeSynthesisMemory[14];
    int codeFilterMemory[14];
    int pending;
    int shift;
    int gainMemory[7];
    int excitation[254];
    short speech[1500];
    int lpc[6][15];
    int lsp[15];
    int lastLsp[15];
    signed char signs[32];
    int code[60];
    int filtered[254];
    int response[254];
    int target[254];
    int work[427];
    short correlation[34][34];
    int matrix[256];
    int forward[225];
    int backward[225];
    int cross[225];
    AcelpSearchLattice lattice[4];
    const short *lsfTable[3];
    int first;
    int level;
    int *window;
} AcelpEncoder;

typedef struct {
    short lsf[5];
    short pitchGain[4];
    short lag[4];
    short codeGain[8];
    short pulses[8];
} AcelpFrame;

typedef struct {
    const short *input;
    unsigned char *output;
    AcelpEncoder *state;
} AcelpEncoderStream;

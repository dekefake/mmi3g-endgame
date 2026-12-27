typedef struct SrcParamSet {
    short up;
    short scale;
    int taps;
    const short *coefs;
    int iir;
    int channels;
    int decimate;
    int length;
    const float *fir;
} SrcParamSet;

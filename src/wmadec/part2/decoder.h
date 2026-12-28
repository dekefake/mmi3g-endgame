#ifndef WMADEC_PART2_DECODER_H
#define WMADEC_PART2_DECODER_H

#include <math.h>
#include <string.h>

#define WMA_E_FAIL ((int)0x80004005)
#define WMA_E_OUTOFMEMORY ((int)0x8007000e)
#define WMA_E_INVALIDARG ((int)0x80070057)

struct Decoder;
struct Channel;

struct Lms {
    int order;
    int half;
    int quarter;
    int eighth;
    int sixteenth;
    int coefsSent;
    int coefBits;
    int scale;
    int rounding;
    short step;
    short stepMax;
    int recent;
    void *history;
    short *updates;
    short *updatesSaved;
    short *coefs;
    short *coefsSaved;
};

struct McLms {
    int order;
    int stride;
    int scale;
    int rounding;
    int reserved;
    short step;
    unsigned char reserved_16[2];
    int recent;
    void *history;
    short *coefs;
    short *coefsSaved;
    short *currentCoefs;
    short *currentCoefsSaved;
    short *updates;
};

struct SubFrameLayout {
    short count;
    unsigned char reserved_2[2];
    short *sizes;
    short *starts;
};

struct Channel {
    unsigned char reserved_0[8];
    int silent;
    unsigned char reserved_c[28];
    int coded;
    unsigned char reserved_2c[8];
    int nonZero;
    unsigned char reserved_38[4];
    int *lossless;
    float *samples;
    unsigned char reserved_44[54];
    short position;
    unsigned char reserved_7c[4];
    short sizeHalf;
    short sizeHalfPrevious;
    unsigned char reserved_84[52];
    char quantModifier;
    unsigned char reserved_b9[3];
    float quantStepModifier;
    struct SubFrameLayout *layout;
    unsigned char reserved_c4[8];
    int newMask;
    int maskSent;
    unsigned char reserved_d4[1284];
    unsigned char golomb[160];
    unsigned char reserved_678[720];
    short lmsCount;
    unsigned char reserved_94a[2];
    struct Lms lms[4];
    unsigned char reserved_a4c[4];
    int golombState;
    unsigned char reserved_a54[8];
    int fastUpdate;
    int transient;
    int transientStart;
    int transientEnd;
    int transientCount;
    int averages[4];
    unsigned char reserved_a80[12];
};

struct Decoder {
    void *owner;
    int decodeState;
    int packetBits;
    int blockBits;
    int packetCount;
    int packetOffset;
    int packetHeaderBits;
    short superframes;
    short superframeIndex;
    unsigned char reserved_20[4];
    short nextSamples;
    unsigned char reserved_26[2];
    int highRate;
    float bitsPerSample;
    float effectiveBitsPerSample;
    int recipBits;
    int recipMask;
    int version;
    int options;
    int playerMode;
    int frameNumber;
    int sampleRate;
    int bytesPerSecond;
    unsigned short channels;
    unsigned char reserved_56[2];
    int sampleBytes;
    int containerBits;
    unsigned short validBits;
    unsigned char reserved_62[2];
    unsigned int sampleFormat;
    int channelMask;
    short subwoofer;
    unsigned char reserved_6e[2];
    int historyFromRecent;
    int losslessFrame;
    int firstSubFrame;
    int leadingSilence;
    unsigned char reserved_80[4];
    int trailingSilence;
    int discardStart;
    int discardEnd;
    int discarded;
    int discardedFrames;
    unsigned char reserved_98[16];
    int lossless;
    unsigned char reserved_ac[4];
    int seekable;
    unsigned char reserved_b4[4];
    int waveFormat;
    unsigned char reserved_bc[4];
    unsigned char transformKind;
    unsigned char reserved_c1[3];
    int transformSent;
    unsigned char reserved_c8[2];
    short outputStart;
    int bitReservoir;
    int variableSubFrames;
    int superframeBits;
    short silentLimit;
    unsigned char reserved_da[2];
    int subFrameIndex;
    int maxSubFrames;
    int minSize;
    int minSizeHalf;
    int minSizeQuarter;
    int sizeCount;
    int frameBits;
    int windowSamples;
    int frameSamples;
    int frameHalf;
    int firstCoef;
    int lastCoef;
    int firstCoefFrame;
    int lastCoefFrame;
    int variableRate;
    int tableSet;
    int tableIndex;
    float weightFloor;
    int lowRateWeight;
    float dctScale;
    int barkCount;
    int barkSum;
    int barkIndex;
    int *barkLimits;
    struct Channel *channel;
    float *overlap;
    float *lspOdd;
    float *lspEven;
    int *barkCounts;
    int *barkTable;
    int *barkResample;
    int *lastBark;
    int *channelSamples;
    int *channelStart;
    void **channelInput;
    void **channelOutput;
    int transformPending;
    int transformBits;
    int transformCount;
    int transformState;
    int outputRead;
    int outputWrite;
    float gain;
    int gainSent;
    int gainIndex;
    int gainEnabled;
    int *noiseStart;
    unsigned char *noiseBands;
    int *noiseLevels;
    int *noisePower;
    void *coefWork;
    void *coefRecon;
    int coefState;
    int halfTransform;
    int doubleTransform;
    int outputRate;
    int transformShift;
    int adjustedMinSize;
    int adjustedSize;
    int adjustedHalf;
    void (*inverseQuantize)();
    int inverseState;
    void (*nextRun)();
    int (*reconSample)();
    void (*dctIV)();
    void (*mclmsPredict)();
    void (*mclmsUpdate)();
    int (*lmsPredict)();
    void (*lmsUpdate)();
    void (*fft4)();
    void (*setSample)(int value, unsigned char *samples, struct Decoder *decoder, int index);
    int (*getSample)(unsigned char *samples, int bytes, int bits, int index);
    int channelGroups;
    int channelGroup;
    int channelTransform;
    void *transformIn;
    void *transformOut;
    void *transformMatrix;
    void *transformFlags;
    int drcEnabled;
    void *drc;
    int drcReference;
    int drcTarget;
    short tileChannels;
    unsigned char reserved_22a[2];
    short *tileChannel;
    int tiled;
    int codedVectorLimit;
    int tileState;
    int trailer;
    int tileBits;
    int blockAlignBits;
    int blockSizeBits;
    int blockAlign;
    int drcPresent;
    unsigned char reserved_254[36];
    int restoreMcLms;
    struct McLms mclms;
    int restoreLms;
    int sampleMax;
    int sampleMin;
    unsigned char reserved_2bc[16];
    short *channelOrder;
    int monoStereo;
    int postFilter;
    int postFilterLeft;
    int postFilterRight;
    int postFilterCount;
    int postFilterState;
    int postFilterPosition;
    unsigned char reserved_2ec[8];
};

struct PcmFormat {
    unsigned int samplesPerSecond;
    unsigned int channels;
    unsigned int channelMask;
    unsigned int validBits;
    unsigned int containerBytes;
    unsigned int isFloat;
};

struct FormatGuid {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct WaveFormat {
    unsigned short tag;
    unsigned short channels;
    unsigned int samplesPerSecond;
    unsigned int bytesPerSecond;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short extraSize;
    unsigned short validBits;
    unsigned int channelMask;
    struct FormatGuid subFormat;
} __attribute__((packed));

void *mallocAligned(int size, int align);
void freeAligned(void *memory);
void *auMalloc(int size);
void auFree(void *memory);
void drcFree(void *drc);

int prvInitMCLMSPredictor(struct Decoder *decoder, struct McLms *lms, short order);
void prvMCLMSPredictorReset(struct Decoder *decoder, struct McLms *lms);
void prvMCLMSPredictorPred_I16_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted, int add);
void prvMCLMSPredictorPred_I32_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted, int add);
void prvMCLMSPredictorUpdate_I16_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted);
void prvMCLMSPredictorUpdate_I32_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted);
void prvFreeMCLMSPredictor(struct McLms *lms);
int prvInitLMSPredictor(struct Lms *lms, unsigned short order, int reserved, int *state, int flags);
void prvFreeLMSPredictor(struct Lms *lms);
int prvResetLMSPredictor(struct Decoder *decoder, struct Lms *lms);
int prvLMSPredictorPred_I16_C(struct Lms *lms);
int prvLMSPredictorPred_I32_C(struct Lms *lms);
void prvLMSPredictorUpdate_I16_C(struct Decoder *decoder, struct Lms *lms, int value, int predicted);
void prvLMSPredictorUpdate_I32_C(struct Decoder *decoder, struct Lms *lms, int value, int predicted);
void prvLMSPredictorUpdateSpeedChange(struct Decoder *decoder, struct Lms *lms, int fast);

int prvGetSample(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample16(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample24(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample2024(unsigned char *samples, int bytes, int bits, int index);
void prvSetSample(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample16(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample24(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample2024(int value, unsigned char *samples, struct Decoder *decoder, int index);
int auReconSample(struct Decoder *decoder, short *out, unsigned short count);
void prvInverseQuantizeMidRate();
void prvInverseQuantizeLowRate();
void auDctIV();
void prvFFT4DCT();

void prvInitInverseQuadRootTable(struct Decoder *decoder);
void prvSetAdjustedValues(struct Decoder *decoder);
int prvInitNoiseSubSecondaryFixed(struct Decoder *decoder);
int prvInitNoiseSubSecondaryAllocated(struct Decoder *decoder);
int prvGetChannelNumAtSpeakerPosition(int channelMask, int position, short *channel);
void prvSetBarkIndex(struct Decoder *decoder);
int prvAllocateBarkResampleMatrix(struct Decoder *decoder);
void prvDeleteBarkResampleMatrix(struct Decoder *decoder);
int auInitBarkResampleMatrix(struct Decoder *decoder);
void prvSetSubWooferCutOffs(struct Decoder *decoder);
int prvMultiXIDCTAllocate(struct Decoder *decoder);
int prvMultiXIDCTInit(struct Decoder *decoder);
void prvMultiXIDCTDelete(struct Decoder *decoder);
float qstCalcQuantStepModifier(int modifier, int step);
void prvPq2lpc(struct Decoder *decoder, float *p, float *q, float *lpc, int order);
void prvConvolve_odd(struct Decoder *decoder, float *a, int aCount, float *b, int bCount, float *out, int *outCount);
void prvConvolve(struct Decoder *decoder, float *a, int aCount, float *b, int bCount, float *out, int *outCount);

static inline int log2Floor(unsigned int value)
{
    int bits = 0;

    while (value >> bits > 1)
        bits++;
    return bits;
}

#endif

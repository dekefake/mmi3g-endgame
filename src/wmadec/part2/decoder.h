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
    int coefBits;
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
    short *starts;
    short *sizes;
    short *offsets;
    unsigned char *lpcPresent;
    unsigned char reserved_14[4];
};

struct Channel {
    int *coefs;
    int *mask;
    int *maskPrevious;
    unsigned char *bandCoded;
    float *bandWeight;
    int *noisePower;
    const unsigned short *codes;
    const unsigned short *runs;
    const unsigned short *levels;
    int coefCount;
    int coded;
    unsigned char reserved_2c[8];
    int nonZero;
    float *weights;
    int *lossless;
    float *samples;
    int maskMax;
    int stereoCoded;
    short outputStart;
    unsigned char reserved_4e[42];
    short subFrame;
    short position;
    short size;
    short sizeAdjusted;
    short sizePrevious;
    short sizeCurrent;
    short sizeNext;
    short quarter1;
    short quarter2;
    short quarter3;
    short quarter4;
    unsigned char reserved_8e[6];
    int sizeWindow;
    float *output;
    float *spectrum;
    float weightMax;
    unsigned char reserved_a4[12];
    int trackBands;
    int *usedBands;
    unsigned char quantModifier;
    unsigned char reserved_b9[3];
    float quantStepModifier;
    struct SubFrameLayout *layout;
    int maskSize;
    int maskBands;
    int newMask;
    int maskSent;
    unsigned char reserved_d4[1124];
    int lpcCoefs[40];
    int lpcHistory[40];
    unsigned char reserved_678[720];
    short lmsCount;
    unsigned char reserved_94a[2];
    struct Lms lms[4];
    short lmsIndex;
    unsigned char reserved_a4e[2];
    unsigned int golombAverage;
    unsigned char reserved_a54[8];
    int fastUpdate;
    int fastRemaining;
    int transientStart;
    int transientEnd;
    int transientCount;
    int dcHistory[4];
    int codedVectors;
    int samplesReady;
    unsigned char reserved_a88[4];
};

struct BitStream {
    unsigned char reserved_0[40];
    int cachedBits;
    unsigned char reserved_2c[28];
    int (*look)(struct BitStream *stream, unsigned int count, unsigned int *value);
    int (*need)(struct BitStream *stream, unsigned int count);
};

struct VectorState {
    int mode;
    int escapeState;
    int index;
    int run;
    int useRunLevel;
    int values[4];
    int signs[4];
    unsigned int high;
    int count;
};

struct ChannelState {
    int assigned;
    int maskDone;
};

struct ChannelGroup {
    int count;
    int *channels;
    int overlapType;
    int transform;
    int kind;
    int allBands;
    int bands[28];
    signed char *angles;
    signed char *signs;
    unsigned char reserved_90[4];
    float *matrix;
};

struct PostTransform {
    int state;
    int present;
    int custom;
    float *matrix;
    int index;
    unsigned char reserved_14[4];
    int previousPresent;
    float *previousMatrix;
};

struct DecodeState {
    struct Decoder *decoder;
    unsigned char reserved_4[4];
    struct ChannelState *channelState;
    unsigned char reserved_c[4];
    short trailer;
    unsigned char reserved_12[2];
    int losslessReady;
    unsigned char reserved_18[12];
    int blockState;
    int headerState;
    unsigned int lmsState;
    unsigned int lmsCoefState;
    int frameState;
    int runState;
    int skipBits;
    unsigned char reserved_40[12];
    unsigned int residueState;
    int golombState;
    int signState;
    unsigned int signBit;
    int transformState;
    int channelsLeft;
    int overlapType;
    int angleCount;
    int signCount;
    int angleIndex;
    int signIndex;
    int groupIndex;
    struct ChannelGroup *groups;
    int maskState;
    int tileShared;
    int modifierBits;
    int quantSign;
    int quantMore;
    short channelIndex;
    short bandIndex;
    unsigned char reserved_98[24];
    long long time;
    int timeValid;
    int timeHeld;
    unsigned char reserved_c0[4];
    short lmsIndex;
    signed char residueIndex;
    unsigned char reserved_c7[1];
    short lpcIndex;
    unsigned short riceBits;
    unsigned int golombQuotient;
    unsigned int escapeBits;
    int golombRemainder;
    void (*lmsFilter)(struct Decoder *decoder, struct Lms *lms, int *data, int count);
    int tileComplete;
    unsigned char reserved_e0[4];
    struct BitStream stream;
    short runBits;
    short levelEscape;
    unsigned char reserved_138[80];
    struct PostTransform post;
    unsigned char reserved_1a8[48];
    struct VectorState vector;
    unsigned char reserved_214[16];
    int splitPacket;
    unsigned char reserved_228[120];
};

struct SizeScale {
    int half;
    int shift;
    int whole;
};

struct Decoder {
    void *owner;
    int decodeState;
    int packetBits;
    int blockBits;
    int run;
    int level;
    int sign;
    short maskRun;
    short maskLevel;
    int maskSign;
    short maskIndex;
    unsigned char reserved_26[2];
    int noiseSub;
    float bitsPerSample;
    float effectiveBitsPerSample;
    int levelBits;
    int levelMask;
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
    unsigned char reserved_98[4];
    int lpcEnabled;
    short lpcOrder;
    short lpcShift;
    short lpcBits;
    short noiseShift;
    int lossless;
    int restoreDc;
    int interChannel;
    int arithmeticCoding;
    int seekPoint;
    unsigned char reserved_bc[4];
    signed char quantBits;
    unsigned char reserved_c1[3];
    int rawSamples;
    short quantScale;
    short outputStart;
    int bitReservoir;
    int variableSubFrames;
    int superframeBits;
    short coefIndex;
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
    int quantStep;
    float dctScale;
    int barkCount;
    int *barkLimits;
    int barkIndex;
    int *barkRemap;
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
    unsigned int transformState;
    int outputRead;
    int outputWrite;
    float noiseCutoff;
    int noiseFirst;
    int noiseLimit;
    int noiseShape;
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
    int (*nextRun)(struct DecodeState *state, struct Channel *channel, int *bits);
    int (*reconSample)();
    void (*dctIV)();
    void (*mclmsPredict)();
    void (*mclmsUpdate)();
    int (*lmsPredict)();
    void (*lmsUpdate)();
    void (*fft4)();
    void (*setSample)(int value, unsigned char *samples, struct Decoder *decoder, int index);
    int (*getSample)(unsigned char *samples, int bytes, int bits, int index);
    int noiseValue;
    int noiseSeed;
    float ***rotations;
    void *transformIn;
    void *transformOut;
    void *transformMatrix;
    void *transformFlags;
    signed char drcEnabled;
    unsigned char reserved_219[3];
    void *drc;
    int groupCount;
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
    unsigned char reserved_254[4];
    int dcCoefs[4];
    int dcOrder;
    short dcShift;
    unsigned char reserved_26e[2];
    int dcIndex;
    int mclmsEnabled;
    int restoreMcLms;
    struct McLms mclms;
    int restoreLms;
    int sampleMax;
    int sampleMin;
    short golombShift;
    unsigned char reserved_2be[4];
    short channelsCoded;
    unsigned char reserved_2c4[8];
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

union DrcLevel {
    double decibels;
    int sample;
};

struct DrcOptions {
    unsigned int peakType;
    unsigned int rmsType;
    int enabled;
    union DrcLevel rms;
    union DrcLevel peak;
    double limit;
    int quantised;
    int useCurve;
    int useGains;
    double *points;
    int pointCount;
    int smooth;
    double gainFallTime;
    double gainRiseTime;
    int mixLevel;
    int smoothPower;
    int smoothLevel;
    double levelRiseTime;
    double levelFallTime;
    int lookahead;
    double lookaheadTime;
    int useWindow;
    int splitWindow;
    int variable;
    int useTables;
    int broadcast;
};

struct DrcData {
    unsigned int peakType;
    unsigned int rmsType;
    union DrcLevel peak;
    union DrcLevel rms;
    int valid;
    int sampleRate;
    unsigned int channels;
    unsigned int containerBytes;
    unsigned int validBits;
    struct Decoder *decoder;
    int integerOnly;
};

struct Drc {
    struct DrcOptions options;
    int channels;
    int shift;
    unsigned char reserved_90[16];
    float level;
    float levelRise;
    float levelFall;
    float levelRiseKeep;
    float levelFallKeep;
    float gain;
    float gainFall;
    float gainRise;
    float gainFallKeep;
    float gainRiseKeep;
    float *gains;
    int *variable;
    double normalizeGain;
    double kneeSlope;
    double knee;
    int lookaheadLength;
    int lookaheadPosition;
    int windowPosition;
    int windowLength;
    int halfWindowLength;
    float windowSum;
    float windowPeak;
    float windowScale[2];
    float windowState[2];
    int states;
    float **scaleBase;
    float **scaleSlope;
    float **scaleMemory;
    float **slopeMemory;
    float scaleLimit;
    float *limits;
    int (*getSample)(unsigned char *samples, int bytes, int bits, int index);
    void (*setSample)(int value, unsigned char *samples, struct Decoder *decoder, int index);
    struct Decoder *decoder;
    int containerBytes;
    int validBits;
    int *samples;
    int *output;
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
void drcSetDefaultOptions(struct DrcOptions *options);
double drcBoostPeakChop(double rms, double desiredRms, double peak, double desiredPeak);
double drcGetScaleFactor(struct Drc *drc, double level);
int drcCreateScaleTables(struct Drc *drc, int state);
int drcCreateUnquantTables(struct Drc *drc);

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

void prvInitGetSetFn(int (**getSample)(unsigned char *samples, int bytes, int bits, int index),
                     void (**setSample)(int value, unsigned char *samples, struct Decoder *decoder, int index),
                     unsigned int format);
int prvGetSample(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample16(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample24(unsigned char *samples, int bytes, int bits, int index);
int prvGetSample2024(unsigned char *samples, int bytes, int bits, int index);
void prvSetSample(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample16(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample24(int value, unsigned char *samples, struct Decoder *decoder, int index);
void prvSetSample2024(int value, unsigned char *samples, struct Decoder *decoder, int index);
int auReconSample(struct Decoder *decoder, short *out, unsigned short count);
int prvInverseQuantizeMidRate(struct Decoder *decoder, struct Channel *channel);
void prvGetBandWeightMidRate(struct Decoder *decoder, struct Channel *channel, int *limits, int *barks,
                             struct SizeScale scale);
int prvInverseQuantizeLowRate(struct Decoder *decoder, struct Channel *channel, float *weights);
int auDctIV(float *data, int *shift, int size, void (*transform)(float *data, int order, int inverse), float scale);
void prvFFT4DCT(float *data, int order, int inverse);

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

struct DecodeState;
struct BitStream;

int ibstrmGetBits(struct BitStream *stream, unsigned int count, unsigned int *value);
int ibstrmFlushBits(struct BitStream *stream, unsigned int count);
int huffDecGet(const unsigned short *codes, struct BitStream *stream, unsigned int *length, unsigned int *symbol,
               unsigned int *rest);
void prvSetDecTable(struct DecodeState *state, struct Channel *channel, short first);
int prvEscapeDecodeRunV3(unsigned int *run, int length, struct BitStream *stream, int *bits);
int prvGetNextRunDECVecTableIndex(struct DecodeState *state, struct Channel *channel, int *bits);
int prvGetNextRunDECVecNonRL(struct DecodeState *state, struct Channel *channel, int *bits);
int prvGetNextRunDECVecRL(struct DecodeState *state, struct Channel *channel, int *bits);
int prvGetNextRunDEC(struct DecodeState *state, struct Channel *channel, int *bits);
int prvGetNextMaskRunDEC(struct DecodeState *state, struct Channel *channel, int *bits);
int prvDecodeRunLevel(struct DecodeState *state, struct Channel *channel, int start, int count, int *bits);
int prvDecodeCoefficientMono(struct DecodeState *state, struct Channel *channel, int *bits);
void prvNoiseFeedbackFilterDecode(int *data, int count, short shift);
void prvLPCFilteringInv(struct Decoder *decoder, int *out, int *history, int *in, int *coefs, int count, short order);
int prvDecodeSubFrameReconWindowedFrameMono_Unified_PLLM(struct DecodeState *state, struct Channel *channel, int *out,
                                                         int *in, int count);
int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_LPC(struct Decoder *decoder, struct Channel *channel, int *out,
                                                             int *in, int count);
int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_POLY(struct Decoder *decoder, struct Channel *channel,
                                                              int *out, int *in, int count);
void prvResetRunLevelState(struct DecodeState *state);
int prvLpcToSpectrum(struct Decoder *decoder, float *lpc, struct Channel *channel);
void prvGetBandWeightLowRate(struct DecodeState *state);
struct Decoder *auNew(void);
void auResampleWeightFactorLPC(struct Decoder *decoder, struct Channel *channel);
void prvLsp2pq(struct Decoder *decoder, unsigned char *indices, float *p, float *q, int order);
void auLsp2lpc(struct Decoder *decoder, unsigned char *indices, float *lpc, int order);
void prvResetColombKinLLMB(struct Decoder *decoder, struct Channel *channel);
void prvSetAdjustedValuesPC(struct Decoder *decoder, struct Channel *channel);
void prvCalcQ1Q2(struct Decoder *decoder, int adjust, short previous, short current, short *quarter1, short *quarter2);
void prvCalcQ3Q4(struct Decoder *decoder, int adjust, short current, short next, int window, short *quarter3,
                 short *quarter4);
void prvAdaptTrigToSubframeConfig(struct Decoder *decoder);
void prvInitDiscardSilence(struct Decoder *decoder, int flags);
void prvCountAlignedPCM(struct Decoder *decoder, unsigned short *count, int reserved, int whole, int flags);
int auReconstructPureLLM(struct Decoder *decoder, unsigned char **out, short *count, int bytes);

static inline int log2Floor(unsigned int value)
{
    int bits = 0;

    while (value >> bits > 1)
        bits++;
    return bits;
}

static inline int adjustSize(struct Decoder *decoder, int size)
{
    if (decoder->halfTransform)
        size = size >> decoder->transformShift;
    else if (decoder->doubleTransform)
        size = size << decoder->transformShift;
    return size;
}

#endif

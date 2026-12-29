#ifndef SREC_SREC_H
#define SREC_SREC_H

#include "../starrec/analysis.h"
#include "../starrec/lexcols.h"
#include "../starrec/pnet.h"
#include "../starrec/models.h"
#include "../starrec/rpsstate.h"
#include "../starrec/scoreblock.h"
#include "../starrec/scoretable.h"
#include "../starrec/segment.h"
#include "../starrec/starrecdata.h"
#include "../starrec/starrecfront.h"

struct LexFind;
struct Normalization;

struct SrecOutput {
    int context;
    int user;
    void (*print)(int context, int user, const char *text, int code, int level);
};

struct SrecSamplesOutput {
    int context;
    int user;
    void (*print)(int context, int user, const short *samples, int count, int level);
};

struct SrecValuesOutput {
    int context;
    int user;
    void (*print)(int context, int user, const int *values, int count, int level);
};

struct SrecPair {
    int id;
    int score;
};

struct SrecPairsOutput {
    int context;
    int user;
    void (*print)(int context, int user, const struct SrecPair *pairs, int count, int level);
};

struct SrecProgress {
    int last;
    int energy;
    int f8[5];
};

struct SrecPeak {
    int f0;
    int f4;
    int f8;
};

struct SrecSignal {
    int f0[2];
    short **samples;
    int f12;
    struct SrecPeak *peak;
};

struct SrecSegment {
    int f0[2];
    int f8;
    int f12;
};

struct SrecGraph {
    int f0[20];
};

struct SrecPcmFile {
    void *file;
    struct DataBuf *buffer;
    int overflow;
    const char *name;
};

struct SrecEvent {
    int type;
    int begin;
    int end;
    int count;
    int snr;
    int threshold;
    struct SrecPaths *paths;
};

struct SrecStrings {
    const char *language;
    char **ruleNames;
    char **textNames;
    char **voiceNames;
    int *patterns;
};

struct SrecSession {
    int running;
    int hasReference;
    int f8;
    int skip;
    int count;
    const short *input;
    int rest;
    short *buffer;
    int count2;
    const short *input2;
    int rest2;
    short *buffer2;
    int maxDelay;
    int delay;
    short *delayed;
    short *delayBuffer;
    struct DataBuf *pcm;
    struct SrecSamplesOutput samples;
    struct SrecValuesOutput f80;
    struct SrecValuesOutput f92;
    struct SrecValuesOutput f104;
    struct SrecPairsOutput f116;
    struct SrecOutput words;
    struct SrecOutput phones;
    int f152[2];
    int f160;
};

struct SrecRecord {
    unsigned short size;
    void *data;
    int f8[5];
};

struct SrecSink {
    void (*write)(int context, int type, struct SrecRecord *record, void *user);
    void *user;
    int context;
};

struct Srec {
    struct StarRecFront *params;
    struct StarRec *modelParams;
    unsigned int level;
    int frameSize;
    int f16;
    struct SrecSession session;
    void *sse;
    struct SrecSignal *signal;
    short *frame;
    struct PreFilter *filter;
    struct Features *features;
    struct RpsState *rps;
    struct RpsExtra *rpsExtra;
    struct RpsTable *rpsTable;
    struct Segmenter *search;
    struct PartModel *parts;
    int *partValues;
    struct NoiseModel *noise;
    int *noiseValues;
    struct MeanBlock *means;
    int *meanValues;
    struct Voices *voices;
    struct SrecPhon *phon;
    struct LexCols *columns;
    int f256;
    struct LangSet *langs;
    struct PNet *pnet;
    int flags;
    char grammar[256];
    struct GrammarList *training;
    int utteranceLimit;
    int simUtteranceLimit;
    int sloppyReject;
    int f544;
    int f548;
    unsigned int charset;
    int spmId;
    int hasSpmId;
    int f564;
    int f568;
    unsigned char *netData;
    int pending;
    int speaker;
    struct Voice *voice;
    struct FrameScore *frameScore;
    struct ScoreBlock *scoreBlock;
    unsigned char *speakerData;
    void *ident;
    int f604;
    int f608;
    int f612;
    int f616;
    int f620;
    unsigned int f624;
    int recordUtterance;
    int f632;
    struct SegFrame *stored;
    short *samples;
    int nsamples;
    int samplesSize;
    struct Row *rows;
    struct Block *candidates;
    struct Block *results;
    struct Triples *triples;
    int initialTimeout;
    int maxUtteranceLen;
    int f676;
    struct SrecEvent event;
    struct SrecPcmFile *primaryFile;
    struct SrecPcmFile *referenceFile;
    struct SrecPcmFile *clearedFile;
    char *f720;
    int f724;
    struct SrecSink sink;
    struct SrecSink sinks[6];
    struct SrecSink progress;
    char message[260];
    struct LexFind *find;
    struct Normalization *normalization;
    int *f1092;
    void *f1096;
    char *text;
    int f1104;
    int f1108;
    int textSize;
    int f1116;
    int f1120;
    int f1124;
    int maxPhones;
    int *phones;
    short *codes;
    unsigned char *f1140;
    int profile;
    int ipa;
    int spelledParts;
    int spelledCased;
    int spelledDigits;
    int nbest;
    int nbestAlternatives;
    int f1172;
    int nframes;
    struct SrecStrings *strings;
    int energy;
    int disableAdaptation;
    int netFlags;
    int trainingResult;
    char *g2pConfig;
    int g2pLogLevel;
    const char *g2pLog;
    int g2pNoEnroll;
    int g2pMaxAlternatives;
    int cleanSubset;
    int f1224[2];
};

struct SrecHeader {
    char magic[36];
    int byteOrder;
    int version;
    int format;
    int size;
    int checksum;
};

struct SrecScale {
    int mode;
    float factor;
};

struct SrecSize {
    int bytes;
};

struct bitarray {
    unsigned int *words;
    unsigned int size;
};

struct SrecNodeSet {
    int first;
    struct bitarray *bits;
};

struct SrecState {
    int node;
    int path;
    int score;
};

struct SrecFrames {
    int frame;
    int count;
    int f8;
    int f12;
    int nstates;
    int f20;
    int f24;
    int limit;
    int beam;
    int garbageFilter;
};

struct SrecTrace {
    int *f0;
    int *links;
    int *previous;
};

struct SrecHistory {
    int *f0;
    int *f4;
    int *f8;
    int *beams;
    int *bests;
    int *gains;
    int f24;
    unsigned char *f28;
    unsigned char *f32;
    int *f36;
    int *f40;
    int *levels;
    int nphones;
    int f52;
    int f56;
};

struct SrecBlock {
    int score;
    int size;
    int f8;
    struct bitarray *bits;
};

struct SrecBuffer {
    struct SrecNodeSet *sets;
    int nsets;
    int maxSets;
    struct SrecBlock *blocks;
    int count;
    int size;
    int maxBlocks;
    int last;
    int *scores;
    int maxScores;
    int nscores;
    int f44[6];
};

struct SrecPaths {
    int count;
    int *lengths;
    int **f8;
    int **words;
    int **ids;
    int **names;
    int **begins;
    int **ends;
    int **scores;
    int *costs;
    int *values;
    int confidences[200];
    int inVoc[100];
    struct ConfValues confValues[200];
    int **links;
    int f4448;
};

struct SrecFeatures {
    int f0[11];
    struct ScoreTable table;
};

struct SrecSizes {
    int f0[4];
    int total;
    int f20[11];
    unsigned char *runs;
    int *offsets;
};

struct SrecPhon {
    int f0;
    int version;
    int f8;
    const int *beams;
    int f16[3];
    int *f28;
    int *f32;
    struct SrecFeatures *features;
    struct StarRecNet *net;
    struct Decoder *decoder;
    struct SrecBuffer *buffer;
    struct ConfNet *confidence;
    struct ConfNet *confidenceAlt;
    struct ConfNet *confidenceInvoc;
    struct SrecState *states;
    struct SrecState *next;
    struct SrecState **index;
    struct SrecState **nextIndex;
    struct SrecPaths paths;
    struct SrecFrames frames;
    int nstates;
    int nbestAlternatives;
    int nlists;
    int maxAlternatives;
    int nframes;
    struct SrecTrace trace;
    struct SrecHistory history;
};

struct SrecAdaptive {
    struct SrecHeader header;
    int f56;
    int f60;
    int f64;
    int f68;
    int f72;
    int count;
    int f80;
    int add;
    int inv;
    int ptv;
};

int Srec_ReadInt(const unsigned char *data) __asm__("FUN_080b3308");
int Srec_ReadShort(const unsigned char *data) __asm__("FUN_080b3358");
int Srec_OpenPcmFile(struct Srec *srec, const char *name, struct SrecPcmFile **handle) __asm__("FUN_080b33a8");
void Srec_WritePcmFile(struct SrecPcmFile *file, const short *samples, int count) __asm__("FUN_080b3560");
int Srec_FlushPcmFile(struct Srec *srec, struct SrecPcmFile *file) __asm__("FUN_080b35a4");
void Srec_FreeParams(struct Srec *srec) __asm__("FUN_080b3718");
void Srec_DeleteIdents(void *ident) __asm__("FUN_080b38d4");
int Srec_FreeData(struct Srec *srec) __asm__("FUN_080b3950");
int Srec_MapFile(void **file, const char *name, int *size, void **data) __asm__("FUN_080b3a30");
int Srec_LoadParams(struct Srec *srec, const char *name, int mapped, int mode) __asm__("FUN_080b3abc");
int Srec_LoadModelFile(struct Srec *srec, const char *name, int mapped) __asm__("FUN_080b458c");
int Srec_Create(struct Srec **handle) __asm__("FUN_080b4d24");
int Srec_Profile(int profile, int id, const char *name) __asm__("FUN_080b5230");
void Srec_Free(struct Srec **handle) __asm__("FUN_080b524c");
struct SrecHeader Srec_MakeHeader(const unsigned char *data, int size) __asm__("FUN_080b5564");
unsigned int Srec_GetSaveSize(struct Srec *srec) __asm__("FUN_080b56a4");
int Srec_SetAdaptiveParams(struct Srec *srec, const unsigned char *data) __asm__("FUN_080b56fc");
int Srec_GetAdaptiveParams(struct Srec *srec, unsigned char *data) __asm__("FUN_080b5a38");
int Srec_FindModel(struct Srec *srec, const char *name, int *rule) __asm__("FUN_080b5cc4");
int Srec_ResetSession(struct Srec *srec, int hasReference, const char *primary, const char *reference, const char
                      *cleared, int keepLocal, int keepGlobal, int f1188, int f1220) __asm__("FUN_080b5d18");
int Srec_Start(struct Srec *srec, int mode, const char *grammar, int wordPause, int trainingTime, int store, int
               maxTime, int timeout, int adapt, int f532, int f536, int f540, int skip, int f1196, int wildcard, int
               f1596) __asm__("FUN_080b5f54");
void Srec_FreeSearch(struct Srec *srec) __asm__("FUN_080b688c");
void Srec_Stop(struct Srec *srec) __asm__("FUN_080b68f4");
void Srec_SetInput(struct Srec *srec, const short *samples, int count) __asm__("FUN_080b69f0");
void Srec_SetReference(struct Srec *srec, const short *samples, int count) __asm__("FUN_080b6a94");
int Srec_StoreSamples(struct Srec *srec, struct DataBuf *pcm, struct Segmenter *search) __asm__("FUN_080b6b00");
int Srec_ProcessInput(struct Srec *srec, int last) __asm__("FUN_080b6d48");
int Srec_SetFrame(struct Srec *srec, short *frame, short size) __asm__("FUN_080b7414");
int Srec_ProcessData(struct Srec *srec, int last) __asm__("FUN_080b7474");
int Srec_ProcessFeatures(struct Srec *srec, struct Features *features, int last) __asm__("FUN_080b76e4");
int Srec_ProcessRecorded(struct Srec *srec, int type) __asm__("FUN_080b7958");
int Srec_Process(struct Srec *srec, int last) __asm__("FUN_080b7a50");
int Srec_ProcessFrame(struct Srec *srec, int type, int mode, int word) __asm__("FUN_080b7b50");
int Srec_IsTraining(struct Srec *srec) __asm__("FUN_080b8854");
int Srec_StartTraining(struct Srec *srec, int speaker) __asm__("FUN_080b8890");
int Srec_StopTraining(struct Srec *srec) __asm__("FUN_080b896c");
int Srec_ClearTrainingFlags(struct Srec *srec) __asm__("FUN_080b89c4");
int Srec_SetTrainingFlags(struct Srec *srec) __asm__("FUN_080b8a14");
int Srec_AddFrameScore(void *arg, struct FrameScore *score) __asm__("FUN_080b8a60");
int Srec_SetTrainingWord(struct Srec *srec, int word) __asm__("FUN_080b8aa4");
int Srec_PrepareTraining(struct Srec *srec) __asm__("FUN_080b8bd4");
int Srec_IsTrainingReady(struct Srec *srec) __asm__("FUN_080b8d28");
int Srec_IsAdapting(struct Srec *srec) __asm__("FUN_080b8d6c");
int Srec_IsLoading(struct Srec *srec) __asm__("FUN_080b8daa");
int Srec_RestartTraining(struct Srec *srec) __asm__("FUN_080b8de8");
int Srec_Adapt(struct Srec *srec) __asm__("FUN_080b8ea4");
int Srec_LoadSpeaker(struct Srec *srec, int speaker, int *length, unsigned char **data) __asm__("FUN_080b8fe8");
int Srec_CheckHeader(const unsigned char *data, const char *magic, int *size, int *swapped) __asm__("FUN_080b93a0");
int Srec_SetSpeaker(struct Srec *srec, int speaker, const unsigned char *data) __asm__("FUN_080b94f4");
int Srec_StartWords(struct Srec *srec, int rule, int word) __asm__("FUN_080b9748");
int Srec_BuildRule(struct Srec *srec, int rule, int first, int last) __asm__("FUN_080b9814");
int Srec_ScoreWords(struct Srec *srec, int *scores, int *total, int nwords, int first) __asm__("FUN_080b98fc");
int Srec_TrainUtterance(struct Srec *srec) __asm__("FUN_080b9b24");
int Srec_ScoreUtterance(struct Srec *srec, int rule) __asm__("FUN_080ba434");
int Srec_FinishTraining(struct Srec *srec, int rule, int *value, int *count, int **results) __asm__("FUN_080ba6e8");
int Srec_FinishWords(struct Srec *srec, int rule, int word, int *similar) __asm__("FUN_080bac78");
int Srec_CheckAlternatives(struct Srec *srec, int rule, int from, int to) __asm__("FUN_080baf20");
int Srec_SetModel(struct Srec *srec, int rule, int word) __asm__("FUN_080bb054");
void Srec_StopNet(struct Srec *srec) __asm__("FUN_080bb1f4");
void Srec_AbortWords(struct Srec *srec) __asm__("FUN_080bb268");
int Srec_StartNet(struct Srec *srec, unsigned int kind, int rule, int count) __asm__("FUN_080bb2fc");
int Srec_AddWord(struct Srec *srec, int rule, int index, const char *name, char *text, int converted, int compact,
                 int mode, int *exists, int coding) __asm__("FUN_080bb6ac");
void Srec_PrintGraPho(struct Srec *srec, const char *graphemes, const char *phonemes, int level)
    __asm__("FUN_080bc1f4");
void Srec_AppendText(char *message, int size, const char *separator, const char *text) __asm__("FUN_080bc34c");
int Srec_CheckWord(struct Srec *srec, int rule, int index, const char *name, const char *text, char *phones, int
                   mode, int type, int *exists, int coding) __asm__("FUN_080bc3bc");
int Srec_CleanPhones(struct Srec *srec, const char *text) __asm__("FUN_080bc83c");
int StarRec_MapToolError(unsigned short code) __asm__("FUN_080bca54");
int Srec_FinishNet(struct Srec *srec, int kind, int rule) __asm__("FUN_080bcca8");
void Srec_ResetRule(struct Srec *srec, int rule) __asm__("FUN_080bcdcc");
int Srec_AddWords(struct Srec *srec, int rule, int word, unsigned int *length, unsigned char **data)
    __asm__("FUN_080bce0c");
int Srec_LoadWords(struct Srec *srec, int rule, const unsigned char *data, int replace, int word)
    __asm__("FUN_080bd30c");
int Srec_AddNet(struct Srec *srec, int rule, int *size, unsigned char **data) __asm__("FUN_080bda0c");
int Srec_LoadNet(struct Srec *srec, int rule, const unsigned char *data) __asm__("FUN_080be3bc");
struct SrecEvent *Srec_GetResult(struct Srec *srec) __asm__("FUN_080beca8");
const char *Srec_GetWordText(struct Srec *srec, int word) __asm__("FUN_080bedf0");
int Srec_AddUtterance(struct Srec *srec, struct SrecPhon *phon) __asm__("FUN_080bee24");
void Srec_SplitName(const char *text, char *name, char *category, int *nameSize, int *categorySize)
    __asm__("FUN_080bf344");
int Srec_FindWord(struct Srec *srec, const char *text) __asm__("FUN_080bf4ac");
int Srec_GetWordCount(struct Srec *srec) __asm__("FUN_080bf4e0");
int init_string_lists(struct SrecStrings **lists) __asm__("FUN_080bf508");
void free_string_lists(struct SrecStrings **lists) __asm__("FUN_080bf570");
int create_char_array(char *text, int count, char ***array) __asm__("FUN_080bf600");
int Srec_GetSubsetMax(struct Srec *srec) __asm__("FUN_080bf6dc");
char **Srec_GetRuleNames(struct Srec *srec) __asm__("FUN_080bf708");
int Srec_GetRate(struct Srec *srec) __asm__("FUN_080bf778");
const char **Srec_GetLanguage(struct Srec *srec) __asm__("FUN_080bf79c");
int StarRecNet_CountRules(struct StarRecNet *net, int first, int last) __asm__("FUN_080bf914");
int Srec_GetVoiceRuleCount(struct Srec *srec) __asm__("FUN_080bf988");
int Srec_GetTextRuleCount(struct Srec *srec) __asm__("FUN_080bf9c4");
char **Srec_GetVoiceRuleNames(struct Srec *srec) __asm__("FUN_080bfa10");
char **Srec_GetTextRuleNames(struct Srec *srec) __asm__("FUN_080bfaf0");
int Srec_GetPatternCount(struct Srec *srec, const char *name) __asm__("FUN_080bfb9c");
int Srec_GetEnrolledPatterns(struct Srec *srec, const char *name, int *patterns) __asm__("FUN_080bfc8c");
int Srec_GetEnrolledPatternCount(struct Srec *srec, const char *name) __asm__("FUN_080bfd5c");
int Srec_GetAvailablePattern(struct Srec *srec, const char *name) __asm__("FUN_080bfd88");
int Srec_GetEnrolledPatternList(struct Srec *srec, const char *name, int **list, int *count) __asm__("FUN_080bfe90");
const char *Srec_GetErrorText(struct Srec *srec) __asm__("FUN_080bffb8");
int Srec_IsGarbage(struct Srec *srec, int word) __asm__("FUN_080bffd8");
int Srec_GetWordType(struct Srec *srec, int word) __asm__("FUN_080c0034");
int Srec_GetMelParams(void *ident, int *rate, int *high, int *order, int *flag4, int *flag0, int *flag8)
    __asm__("FUN_080c0068");
void Srec_SetF1060(struct Srec *srec, int value) __asm__("FUN_080c01b8");
void Srec_SetF1872(struct Srec *srec, int value) __asm__("FUN_080c0200");
void Srec_SetSearchRange(struct Srec *srec, int from, int to) __asm__("FUN_080c02a0");
void Srec_SetF4908(struct Srec *srec, int value) __asm__("FUN_080c032c");
void Srec_GetStage(struct Srec *srec, int stage, unsigned short *size, void **data) __asm__("FUN_080c0364");
int Srec_SetStage(struct Srec *srec, int stage, unsigned short size, unsigned char *data) __asm__("FUN_080c0790");
void Srec_SetWordOutput(struct SrecSession *session, struct SrecOutput output) __asm__("FUN_080c0e80");
void Srec_SetPhoneOutput(struct SrecSession *session, struct SrecOutput output) __asm__("FUN_080c0eba");
int Srec_HasReference(struct Srec *srec) __asm__("FUN_080c0ef4");
int Srec_GetFrameStep(struct Srec *srec) __asm__("FUN_080c0f16");
short *Srec_GetUtterance(struct Srec *srec, int *count, int level) __asm__("FUN_080c0f34");
int Srec_GetStageOfType(int type) __asm__("FUN_080c1064");
void Srec_SetStateCount(struct Srec *srec, int nstates) __asm__("FUN_080c10bc");
void Srec_SetMaxFrames(struct Srec *srec, int nframes) __asm__("FUN_080c10e0");
void Srec_SetDataTypes(struct Srec *srec, int types) __asm__("FUN_080c1104");
int Srec_GetDataTypes(struct Srec *srec) __asm__("FUN_080c1128");
int Srec_IsOffline(struct Srec *srec) __asm__("FUN_080c114c");
int Srec_IsEnrolled(int flags) __asm__("FUN_080c118c");
int Srec_Lock(struct Srec *srec, int phase) __asm__("FUN_080c11ac");
void Srec_EnterPhase(struct Srec *srec, int phase) __asm__("FUN_080c120c");
void Srec_LeavePhase(struct Srec *srec, int phase) __asm__("FUN_080c1248");
int Srec_Restart(struct Srec *srec) __asm__("FUN_080c1284");
int Srec_GetTiming(struct Srec *srec) __asm__("FUN_080c12b4");
int Srec_GetProfileTime(int profile) __asm__("FUN_080c12e0");
int Srec_SetListEnrollment(struct Srec *srec, int mode) __asm__("FUN_080c12f8");
int Srec_GetSetNode(int link, struct SrecPhon *phon) __asm__("FUN_080c1610");
void Srec_AddBlockScore(struct SrecPhon *phon, int index, int score) __asm__("FUN_080c16c4");
int Srec_AddNodeSet(struct SrecPhon *phon, int first, struct SrecBlock *block) __asm__("FUN_080c18cc");
void Srec_EnterPhone(struct SrecPhon *phon, int score, int path, struct StarRecCand *nodes, int node)
    __asm__("FUN_080c1a8c");
void Srec_EnterSilence(struct SrecPhon *phon, int score, int path, struct StarRecCand *nodes, int node)
    __asm__("FUN_080c3188");
void Srec_MarkPhones(struct SrecPhon *phon, unsigned char *flags, const short *symbols, const short *ranges, int
                     start, int end, int *scores, int score, int subrule) __asm__("FUN_080c383c");
void Srec_MarkSymbol(struct SrecPhon *phon, unsigned char *flags, int symbol, int score, int subrule)
    __asm__("FUN_080c3b7c");
struct SrecState *Srec_EnterArcs(struct SrecPhon *phon, struct SrecState *next, int path, int score, unsigned char
                                 *flags, int *paths) __asm__("FUN_080c3cb8");
struct SrecState *Srec_ExitFrame(struct SrecPhon *phon, struct SrecState *next, int frame) __asm__("FUN_080c3fa8");
struct SrecPhon *Srec_CreatePhon(int *version, struct SrecSizes *sizes, struct StarRecDict *dict, struct DecoderInfo
                                 *info, struct ConfNet *confidence, struct ConfNet *confidenceAlt, struct ConfNet
                                 *confidenceInvoc, int nstates, int f4576, int nframes, int *missing)
    __asm__("FUN_080c454c");
int Srec_ResizePhon(struct SrecPhon *phon, int nstates, int nframes, int f4576) __asm__("FUN_080c535c");
void Srec_FreePhon(struct SrecPhon **handle) __asm__("FUN_080c5c78");
void Srec_FreePhonStates(struct SrecPhon *phon) __asm__("FUN_080c61a0");
int Srec_BuildPhonNet(const char *grammar, struct SrecPhon *phon) __asm__("FUN_080c6284");
int Srec_ResetPhon(struct SrecPhon *phon, int nframes) __asm__("FUN_080c645c");
void Srec_AdvanceFrame(struct SrecPhon *phon, struct VoiceBest *best) __asm__("FUN_080c6880");
void Srec_ScoreStates(struct SrecPhon *phon, int f48, int count, struct SrecState *states, struct SrecFrames
                      *frames) __asm__("FUN_080c6f88");
int Srec_HasPath(struct SrecPhon *phon) __asm__("FUN_080c738c");
int Srec_IsSilent(struct SrecPhon *phon) __asm__("FUN_080c73c8");
int Srec_GetBestScore(struct SrecPhon *phon, int index, int state) __asm__("FUN_080c7768");
int vit_GenerateResult(struct SrecPhon *phon) __asm__("FUN_080c78c8");
void Srec_ResolveLink(struct SrecPhon *phon, int link, int *state, int *rule, int *word, int *index)
    __asm__("FUN_080ca884");
int Srec_HasTriple(struct SrecPhon *phon, int left, int right, int leftF4, int rightF4) __asm__("FUN_080ca98c");
void Srec_ExpandPaths(struct SrecPhon *phon, int from, int to, int max, int start, struct bitarray **sets, int
                      *counts) __asm__("FUN_080cab8c");
int Srec_CollectTriples(struct SrecPhon *phon, struct Triples *triples, int state) __asm__("FUN_080cb2a0");
int Srec_AlignWord(struct SrecPhon *phon, struct Block *samples, int rule, int first, int last, int *count, int
                   **durations) __asm__("FUN_080cb448");
int Srec_SetPhonVersion(struct SrecPhon *phon, int version) __asm__("FUN_080cbb2c");
int Srec_ForEachFrame(struct FrameScore *score, struct SrecPhon *phon, struct Block *samples, struct Triples *words,
                      void *arg, int (*call)(void *arg, struct FrameScore *score)) __asm__("FUN_0810c554");

#endif

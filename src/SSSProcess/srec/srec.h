#ifndef SREC_SREC_H
#define SREC_SREC_H

#include "../starrec/analysis.h"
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

struct SrecText {
    int f0;
    int count;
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
    int f4;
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
    void (*write)(int context, int type, struct SrecRecord *record, int user);
    int user;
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
    struct SrecPhon *lex;
    struct SrecText *parser;
    int f256;
    struct LangSet *langs;
    struct PNet *pnet;
    int flags;
    char grammar[256];
    struct GrammarList *training;
    int f532;
    int f536;
    int f540;
    int f544;
    int f548;
    unsigned int charset;
    int f556[2];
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
    int f628;
    int f632;
    int f636;
    short *samples;
    int nsamples;
    int f648;
    struct Row *rows;
    struct Block *candidates;
    struct Block *results;
    struct Triples *triples;
    int f668;
    int f672;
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
    int f1140;
    int profile;
    int f1148;
    int spellShort;
    int quotes;
    int spellUpper;
    int nstates;
    int f1168;
    int f1172;
    int nframes;
    struct SrecStrings *strings;
    int energy;
    int f1188;
    int netFlags;
    int f1196;
    int f1200;
    int trace;
    const char *traceFile;
    int f1212;
    int f1216;
    int f1220[3];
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
    int f36;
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
    int f8;
    struct SrecBlock *blocks;
    int count;
    int size;
    int f24;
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
    int **f12;
    int **f16;
    int **f20;
    int **f24;
    int **f28;
    int **f32;
    int *f36;
    int *f40;
    int f44[200];
    int f844[100];
    struct ConfValues f1244[200];
    int **f4444;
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
    int f4576;
    int nlists;
    int f4584;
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

#endif

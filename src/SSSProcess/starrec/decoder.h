#ifndef STARREC_DECODER_H
#define STARREC_DECODER_H

struct Topic {
    int name;
    int first;
    int f8;
    int ncands;
    int f16;
};

struct DecoderWord {
    int id;
    int f4;
};

struct DecoderRange {
    int first;
    int f4;
};

struct PairScore {
    int phone;
    int nextPhone;
    int f4;
    int nextF4;
    int score;
};

struct DecoderInfo {
    int id;
    int scores[25];
    int ntopics;
    char *names;
    struct Topic *topics;
    int nwords;
    struct DecoderWord *words;
    int *offsets;
    int f128;
    struct DecoderRange *ranges;
    int f136;
    int *ids;
    int *extra;
    int f148;
    short *symbols;
    int firstWord;
    int f160;
    unsigned int *tones;
};

struct Decoder {
    int limit;
    int scores[25];
    int baseScores[25];
    int ntopics;
    char *names;
    struct Topic *topics;
    int nactive;
    unsigned int *active;
    int silence;
    int voice;
    int *rules;
    int nrules;
    int useNames;
    int useRules;
    int nwords;
    struct DecoderWord *words;
    unsigned char *silent;
    int *offsets;
    int f264;
    struct DecoderRange *ranges;
    int f272;
    int *ids;
    int *extra;
    int f284;
    short *symbols;
    struct PairScore *cache;
    struct PairScore *idCache;
    int f300;
    int firstWord;
    int f308;
    unsigned int *tones;
};

void Decoder_Shift(struct Decoder *decoder, int count) __asm__("FUN_0810d94c");
void Decoder_Free(struct Decoder **handle) __asm__("FUN_0810d9a4");
struct Decoder *Decoder_Create(struct DecoderInfo *info) __asm__("FUN_0810da0c");
void DecoderInfo_Free(struct DecoderInfo **handle) __asm__("FUN_0810db54");
int Decoder_HasArc(struct Decoder *decoder, int from, int to) __asm__("FUN_0810dbc8");
int Srec_LimitScore(int score) __asm__("FUN_0810dc28");
int Srec_GetTripleScore(struct Decoder *decoder, int phone, int nextPhone, int class, int nextClass, int f4,
                        int nextF4) __asm__("FUN_0810dc48");
void Decoder_ResetCache(struct Decoder *decoder) __asm__("FUN_0810df00");

#endif

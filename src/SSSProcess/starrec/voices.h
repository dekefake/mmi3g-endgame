#ifndef STARREC_VOICES_H
#define STARREC_VOICES_H

struct Voice {
    int *counts;
    int *constants;
    int *vectors;
    int id;
    struct Voice *next;
};

struct VoiceBest {
    int num;
    short *ids;
    int *scores;
    int voice;
    int voiceNum;
    short *voiceIds;
    int *voiceScores;
};

struct VoiceTables {
    short *shared;
    signed char *matrices;
};

struct Voices {
    int count;
    int nmatrices;
    int width;
    int block;
    short *products;
    int f20;
    int *limits;
    int f28;
    int *constants;
    int scale;
    int constantShift;
    short *vectors;
    int vectorScale;
    int vectorShift;
    struct VoiceTables tables;
    int matrixScale;
    int matrixShift;
    int *index;
    int *order;
    int nvalues;
    signed char *basisData;
    signed char **basis;
    signed char *squares;
    short *offsets;
    short *means;
    short *linear;
    int basisShift;
    int squareShift;
    int offsetShift;
    int linearShift;
    struct Voice *voices;
    int ncandidates;
    short *ids;
    short *voiceIds;
    int *scores;
    int *voiceScores;
    int score;
    int baseScore;
    struct VoiceBest best;
    struct VoiceBest *words;
};

struct VoicesInfo {
    int count;
    int nmatrices;
    int width;
    int block;
    int f16;
    int f20;
    int *constants;
    int scale;
    short *vectors;
    int vectorScale;
    struct VoiceTables tables;
    int matrixScale;
    int *index;
    int *order;
};

struct VoicesData {
    int nbasis;
    int f4;
    int nsquares;
    int noffsets;
    int nlinear;
    void *f20;
    void *f24;
    void *f28;
    void *f32;
    signed char *basis;
    signed char *squares;
    short *offsets;
    short *linear;
    int scales[4];
};

int Voice_Free(struct Voice **voice) __asm__("FUN_080cbb78");
int VoiceBest_Free(struct VoiceBest **best) __asm__("FUN_080cbbc4");
int VoiceBest_Create(struct VoiceBest **best) __asm__("FUN_080cbbf8");
void Voices_FreeBasis(struct Voices *voices) __asm__("FUN_080cbc64");
int Voices_Free(struct Voices **handle) __asm__("FUN_080cbca8");
int Voices_Create(struct Voices **out, struct VoicesInfo *info) __asm__("FUN_080cbd60");
int Voices_Load(struct VoicesData *data, struct Voices *voices) __asm__("FUN_080cbf34");
struct Voice *Voice_Create(struct Voices *voices, int id) __asm__("FUN_080cc048");
struct Voice *Voices_Find(struct Voices *voices, int id) __asm__("FUN_080cc0cc");
int Voices_Add(struct Voices *voices, struct Voice *voice) __asm__("FUN_080cc0ee");
int Voices_Remove(struct Voices *voices, int id) __asm__("FUN_080cc120");
int Voices_ResetBest(struct Voices *voices) __asm__("FUN_080cc178");
struct VoiceBest *Voices_GetBest(struct Voices *voices) __asm__("FUN_080cc190");
int Voices_GetCount(struct Voices *voices) __asm__("FUN_080cc1a4");
int Voices_GetWidth(struct Voices *voices) __asm__("FUN_080cc1b4");
int Matrix_Load(const struct Voices *voices, int no, int previous, int *same, int *vector, int *matrix)
    __asm__("FUN_080cc4d8");
int Matrix_Distance(const struct Voices *voices, int *distance, int *vector, const int *matrix, const int *offset,
                    const int *mean, int n) __asm__("FUN_080cc6a4");
int Voices_GetCandidates(struct Voices *voices, int max, int *num, short *ids, int *scores) __asm__("FUN_080cc8ae");
int Voices_Score(struct Voices *voices, const int *in) __asm__("FUN_080cca24");

#endif

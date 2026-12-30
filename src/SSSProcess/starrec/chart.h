#ifndef STARREC_CHART_H
#define STARREC_CHART_H

#include "grammar.h"

struct Srec;

struct Tag {
    struct Tag *next;
    int f4;
    int f8;
    unsigned int type;
    int f16;
    int f20;
    union {
        struct Tag *child;
        unsigned int range;
    } u;
};

struct ChartRule {
    int id;
    int count;
    unsigned int symbols[1];
};

struct ChartEntry {
    unsigned int *symbol;
    struct ChartRule *rule;
    int key;
    int f12;
    int f16;
    int weight;
    struct ChartEntry *left;
    struct ChartEntry *right;
    int score;
};

struct ChartWord {
    int from;
    int to;
    int symbol;
    int f12;
    int f16;
    int weight;
    int score;
};

struct ChartWords {
    int count;
    int size;
    struct ChartWord *words;
};

struct AgendaEntry {
    int score;
    struct ChartEntry *entry;
    unsigned int span;
};

struct Agenda {
    struct AgendaEntry *entries;
    int count;
    int pos;
    int size;
};

struct ChartBlock {
    struct ChartBlock *next;
    int f4;
    int count;
    struct ChartEntry entries[8];
};

struct ChartValue {
    struct ChartValue *next;
    struct ChartValue *child;
    int f8;
    int *scores;
    short kind;
    int key;
    unsigned short count;
    int f28;
    int f32;
    union {
        int one;
        void *many;
    } u;
};

struct ChartResult {
    struct ChartResult *next;
    short from;
    short to;
    short score;
    struct ChartValue *values;
    short complete;
};

struct ChartPath {
    int cost;
    int from;
    struct ChartEntry *entry;
};

struct GrammarInfo {
    int f0;
    int f4;
    int f8;
    int f12;
    int nsymbols;
    int f20;
    int f24;
    int f28;
    int nrules;
    int f36;
    int firstSymbol;
    int lastSymbol;
    int emptySymbol;
    int f52;
    struct ChartRule *rules;
    const unsigned int *actions;
    const unsigned int *records;
};

struct Chart {
    struct Agenda agenda;
    int *left;
    int total;
    int length;
    int iterPos;
    struct ChartBlock *iterBlock;
    int iterKey;
    int bestPos;
    struct ChartBlock *bestBlock;
    int bestKey;
    struct ChartBlock **blocks;
    int size;
    struct ChartEntry *entry;
    void *symbols;
    short nresults;
    struct ChartResult **results;
    int f76;
    int *symbolIds;
    int *weights;
    int f88;
    int f92;
    struct GrammarInfo *info;
    void *used;
    void *active;
    int error;
    int f112;
    void *tagPool;
    void *blockPool;
    void *valuePool;
    void *scorePool;
    struct ChartPath *path;
    void *f136;
    int f140;
    const char *(*text)(struct Srec *srec, int index);
    struct Srec *srec;
};

#define CHART_FAIL(chart, once) \
    do { \
        if ((chart)->error == 0) \
            (chart)->error = 1; \
    } while (once)

void bitarray_set(void *bits, int index);
void bitarray_clr(void *bits, int index);
int bitarray_tst(void *bits, int index);
void bitarray_free(void *bits);
void bitarray_clearall(void *bits);
void *bitarray_new(int size);
void *mempool_calloc(void *pool);
void *mempool_newpool(int size, int count, int grow, const char *name);
void mempool_clear(void *pool);
void mempool_freepool(void *pool);
void mempool_free(void *pool, void *p);
void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dest, const char *src);

unsigned int Tag_GetRange(struct Tag *tag) __asm__("FUN_081108a8");
struct Tag *Tag_New(struct Chart *chart, int type, int f4, int f8) __asm__("FUN_08110924");
void Tag_FreeList(struct Chart *chart, struct Tag *tag) __asm__("FUN_08110a8c");
struct Tag *Tag_Copy(struct Chart *chart, struct Tag *tag) __asm__("FUN_08110ad8");
struct Tag *Tag_CopyList(struct Chart *chart, struct Tag *tag) __asm__("FUN_08110d28");
void Tag_RemoveEmpty(struct Chart *chart, struct Tag **link) __asm__("FUN_08110d8c");
void Agenda_Init(struct Chart *chart) __asm__("FUN_08113174");
void Agenda_Push(struct Chart *chart, int score, struct ChartEntry *entry, int from, int to) __asm__("FUN_081131f8");
void Agenda_Reset(struct Chart *chart) __asm__("FUN_081131e0");
int Agenda_Pop(struct Chart *chart, int *score, struct ChartEntry **entry, unsigned int *from,
    unsigned int *to) __asm__("FUN_08113438");
int Chart_GetRest(struct Chart *chart, int from, int to, int score) __asm__("FUN_08113690");
void Chart_Init(struct Chart *chart, int size) __asm__("FUN_081136cc");
struct ChartEntry *Chart_AddEntry(struct Chart *chart, int from, int to) __asm__("FUN_0811378c");
void Chart_StartIter(struct Chart *chart, int from, int to, int key) __asm__("FUN_0811383c");
struct ChartEntry *Chart_NextEntry(struct Chart *chart) __asm__("FUN_08113880");
void Chart_StartBest(struct Chart *chart, int from, int to, int key) __asm__("FUN_081138e4");
struct ChartEntry *Chart_NextBest(struct Chart *chart) __asm__("FUN_08113928");
struct ChartEntry *Chart_Find(struct Chart *chart, int from, int to, struct ChartRule *rule,
                              unsigned int *symbol,
                              struct ChartEntry *left, struct ChartEntry *right) __asm__("FUN_08113990");
int Tag_CountSymbols(struct Tag *tag) __asm__("FUN_08113d54");
int *Tag_GetSymbols(struct Chart *chart, struct Tag *tag, int *symbols) __asm__("FUN_08113d7c");
void GrammarInfo_Init(struct GrammarInfo *info) __asm__("FUN_0810f43c");
void Chart_Start(struct Chart *chart, struct GrammarInfo *info, void *f136, int f140,
                 const char *(*text)(struct Srec *srec, int index), struct Srec *srec) __asm__("FUN_0810f468");
void Chart_AddRule(struct Chart *chart, int from, int to, struct ChartRule *rule, unsigned int *symbol,
                   struct ChartEntry *left, struct ChartEntry *right, int score) __asm__("FUN_0810f2d4");
void Chart_PredictRules(struct Chart *chart, int from, int to, struct ChartEntry *left) __asm__("FUN_0810f638");
struct ChartResult *Chart_Parse(struct Chart *chart, struct ChartWords *words, unsigned short index)
    __asm__("FUN_0810f96c");
struct Tag *Tag_Build(struct Chart *chart, struct ChartEntry *entry) __asm__("FUN_08111018");
void Chart_InitScores(struct Chart *chart, const struct ChartWords *words) __asm__("FUN_081134c0");
struct ChartResult *Chart_FindPath(struct Chart *chart, unsigned short index) __asm__("FUN_08113b40");
struct ChartResult *Chart_NewResult(struct Chart *chart, int from, int to) __asm__("FUN_08113de8");
struct ChartValue *ChartValue_New(struct Chart *chart, int f32, int key, int count, int kind) __asm__("FUN_08113eec");
struct ChartValue *ChartValue_FromTags(struct Chart *chart, struct Tag *tag) __asm__("FUN_08113fcc");
int Chart_HasSymbols(struct Chart *chart, struct ChartRule *rule) __asm__("FUN_081142f4");
void Chart_SetSymbols(struct Chart *chart, struct ChartWords *words) __asm__("FUN_0811436c");
void Chart_InitSymbols(struct Chart *chart) __asm__("FUN_081143d0");
void Words_Copy(const int *src, int *dest, int count) __asm__("FUN_0811443c");

void Chart_FreeFlags(struct Chart *chart) __asm__("FUN_0810f534");
void Chart_MarkRecord(struct Chart *chart, int index) __asm__("FUN_0810f594");
void Chart_ClearMarks(struct Chart *chart) __asm__("FUN_0810f5fc");
void Chart_StartPhase(struct Chart *chart) __asm__("FUN_0810f76c");
void Chart_Clear(struct Chart *chart) __asm__("FUN_0810f7a8");
void Chart_Free(struct Chart *chart) __asm__("FUN_0810f81c");
struct Chart *Chart_Create(int count) __asm__("FUN_0810f8b8");
void Chart_EndPhase(struct Chart *chart) __asm__("FUN_08110f44");
void Agenda_Free(struct Chart *chart) __asm__("FUN_081131b8");
void Chart_FreeScores(struct Chart *chart) __asm__("FUN_08113498");
void Chart_FreeBlocks(struct Chart *chart) __asm__("FUN_08113748");
void Chart_ClearEntry(struct Chart *chart, struct ChartEntry *entry) __asm__("FUN_08113a18");
void Chart_ClearScores(struct Chart *chart) __asm__("FUN_08113a58");
void ChartValue_Free(struct ChartValue *value) __asm__("FUN_08113e90");
void Chart_FreeSymbols(struct Chart *chart) __asm__("FUN_08114410");
struct Tag *Tag_Find(struct Tag *tag, unsigned int code) __asm__("FUN_08110880");

#endif

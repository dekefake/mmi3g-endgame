#ifndef STARREC_PNET_H
#define STARREC_PNET_H

#include "langset.h"

struct Srec;

struct PNetPhase {
    int next;
    int begin;
    int end;
    int length;
    int name;
    int nameEnd;
    int kind;
    int udp;
    int f32;
    int exact;
    int filter;
    double scores[10];
    short mask;
    int convert;
    int nested;
    int child;
};

struct PNetNode {
    int child;
    int next;
    int alt;
    int size;
    unsigned short mask;
    int f20;
    unsigned short other;
    struct PNetPhase *phase;
    int first;
    int parent;
    unsigned short masks[10];
    short counts[10];
    short run;
    unsigned short langs;
};

struct CodeBuf {
    unsigned short *data;
    int size;
    int count;
};

struct PNet {
    struct LangSet *langs;
    int nlangs;
    int size;
    char *phonetics;
    int phoneticsUsed;
    int phoneticsSize;
    int *alts;
    int altSize;
    int altCount;
    struct PNetNode *nodes;
    int nodesSize;
    int count;
    struct PNetPhase *phases;
    int numPhases;
    int phasesSize;
    char *word;
    int wordLen;
    int wordSize;
    unsigned short *text;
    int textLen;
    int textSize;
    int *supports;
    int f88;
    char *path;
    int pathUsed;
    int pathSize;
    struct CodeBuf codes;
    double scores[10];
    int language;
    unsigned short mask;
    double threshold;
    int current;
    int max;
    int pos;
    int f224;
    struct LexiconEntry *carts;
    int cartsSize;
    int numCarts;
    int compound;
    unsigned short masks[10];
    char message[516];
    int quotes;
};

unsigned short PNet_Free(struct PNet **handle) __asm__("FUN_08107d98");
int PNet_AddNode(struct PNet *net) __asm__("FUN_081080e4");
struct PNetNode *PNet_GetLastChild(struct PNet *net, int index) __asm__("FUN_08108144");
int *PNet_GetAlt(struct PNet *net, int index) __asm__("FUN_0810816e");
int PNet_AddText(struct PNet *net, char *text, int separate, int language, unsigned short mask,
                 unsigned short other, int node, int next, int size, struct PNetPhase *phase) __asm__("FUN_08108184");
unsigned short PNet_GetBit(int bit) __asm__("FUN_0810835c");
int PNet_AddConverted(struct Srec *srec, struct PNet *net, struct PNetPhase *phase, int language, unsigned short mask,
                      int node, int next) __asm__("FUN_08108370");
int PNet_SameText(const char *a, const char *b, int max) __asm__("FUN_08108488");
int PNet_NextSibling(struct PNet *net) __asm__("FUN_08108644");
int PNet_NextPath(struct PNet *net, int first, int *more) __asm__("FUN_081086b0");
void PNetPhase_Init(struct PNetPhase *phase) __asm__("FUN_08108a1c");
int PNet_ToUtf8(const unsigned short *text, int begin, int end) __asm__("FUN_0810947c");
int PNet_ScoreLanguages(struct PNet *net, int first, int end) __asm__("FUN_081094d0");
int PNet_AddPhases(struct Srec *srec, struct PNet *net, int index, int end, int node, int next, int level)
    __asm__("FUN_08109a2c");
int LangSet_Mask(struct LangSet *langs, struct PNetPhase *phase, unsigned short mask) __asm__("FUN_08109f5c");
int PNet_LookUp(struct Srec *srec, struct PNet *net, struct PNetPhase *first, struct PNetPhase *last, int *result)
    __asm__("FUN_08109fb4");
int Udp_TraceActivated(struct Srec *srec, int count) __asm__("FUN_0810a1e4");
void Phonetizer_SetError(struct Srec *srec, unsigned short err, const char *caller) __asm__("FUN_0810a234");
unsigned short Phonetizer_Next(struct Srec *srec, char **text, int *more) __asm__("FUN_0810a3f4");
unsigned short Phonetizer_Start(struct Srec *srec, const char *text, int max, int compound, int *more)
    __asm__("FUN_0810a508");
void PNet_SetQuotes(struct PNet *net, int quotes) __asm__("FUN_0810b13c");

#endif

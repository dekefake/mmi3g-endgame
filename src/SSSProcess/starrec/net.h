#ifndef STARREC_NET_H
#define STARREC_NET_H

#include "grammar.h"
#include "searchnet.h"

struct Decoder;

struct StarRecNode {
    int sym;
    int prev;
    int child;
    int next;
};

struct StarRecLink {
    int word;
    int next;
};

struct StarRecCand {
    int phone;
    int index;
    int next;
};

struct StarRecTree {
    int f0;
    int f4;
    int maxNodes;
    int nnodes;
    struct StarRecNode *nodes;
    int f20;
    int root;
    int f28;
    char *marks;
    int *words;
    int maxSyms;
    int nsyms;
    short *syms;
    int maxLinks;
    int nlinks;
    struct StarRecLink *links;
    int f64;
    int maxCands;
    int ncands;
    struct StarRecCand *cands;
    int f80;
    int used;
};

struct StarRecRule {
    struct StarRecTree *tree;
    int used;
    int size;
    int *offsets;
    char *names;
    struct GrammarNames *slots;
    int nslots;
};

struct StarRecRange {
    int count;
    int growing;
    int f8;
    int first;
};

struct StarRecName {
    int text;
    int count;
    int first;
    int offset;
};

struct StarRecSubrule {
    int rule;
    int first;
    int last;
};

struct StarRecHist {
    short id;
    struct StarRecHist *next;
};

struct StarRecNet {
    struct StarRecTree *tree;
    struct SearchNet *search;
    int nwords;
    int f12;
    int nplain;
    int ntotal;
    int f24;
    void *f28;
    char *words;
    int *wordOffsets;
    unsigned char *states;
    unsigned char *flags;
    short *starts;
    int nlocal;
    int nglobal;
    int nshared;
    struct StarRecName *names;
    char *text;
    struct StarRecRule *rules;
    struct StarRecSubrule *subrules;
    struct StarRecRange *ranges;
    int f84;
    int f88;
    struct StarRecHist **hist;
    int f96;
    char *name;
    int nameSize;
};

struct StarRecDict {
    int f0;
    void *f4;
    int f8;
    int f12;
    int f16;
    void *f20;
    int f24;
    void *f28;
    int f32;
    int f36;
    int f40;
    char *words;
    int *wordOffsets;
    void *f52;
    int nlocal;
    int nglobal;
    int nshared;
    struct StarRecName *names;
    int f72;
    char *text;
};

void StarRecTree_Free(struct StarRecTree **handle) __asm__("FUN_08100da0");
void StarRecRules_ReleaseSlots(struct StarRecRule *rules, int rule) __asm__("FUN_08100e08");
struct StarRecTree *StarRecTree_Create(int size) __asm__("FUN_08100e88");
int StarRecTree_Add(struct StarRecTree *tree, int count, int *phones, int index) __asm__("FUN_08100f74");
int StarRecTree_Finish(struct StarRecTree *tree) __asm__("FUN_081014a0");
int StarRecTree_Reopen(struct StarRecTree *tree) __asm__("FUN_08101650");
int StarRecTree_Remove(struct StarRecTree *tree, int index) __asm__("FUN_08101af4");
int StarRecTree_CountLinks(struct StarRecTree *tree, int link) __asm__("FUN_0810218c");
int StarRecNet_CountCands(struct StarRecNet *net, int rule) __asm__("FUN_081021c4");
void StarRecNet_SetActive(struct StarRecNet *net, int active) __asm__("FUN_08102262");
void StarRecTree_Reset(struct StarRecTree *tree) __asm__("FUN_081022c8");
int StarRecNet_SetMaxCands(struct StarRecNet *net, int count) __asm__("FUN_0810230c");
void StarRecNet_Activate(struct StarRecNet *net, int word, int rule) __asm__("FUN_081023b4");
void SearchNet_Free(struct SearchNet **search) __asm__("FUN_081026a8");
void StarRecNet_ResetFlags(struct StarRecNet *net, int shared) __asm__("FUN_08103440");
int StarRecNet_GrowRule(struct StarRecNet *net, int rule, int count) __asm__("FUN_081034c0");
void StarRecNet_FreeHistory(struct StarRecNet *net) __asm__("FUN_081036d0");
void StarRecNet_Free(struct StarRecNet **handle) __asm__("FUN_08103778");
struct StarRecNet *StarRecNet_Create(struct StarRecDict *dict) __asm__("FUN_08103894");
void StarRecNet_ResetRules(struct StarRecNet *net, int shared) __asm__("FUN_08103ccc");
void StarRecNet_ResetRule(struct StarRecNet *net, int rule) __asm__("FUN_08103e18");
void StarRecNet_FindRule(struct StarRecNet *net, const char *name, int *rule, int *kind) __asm__("FUN_08103eb8");
const char *StarRecNet_GetWordName(struct StarRecNet *net, int word) __asm__("FUN_08103f58");
int StarRecNet_GetState(struct StarRecNet *net, int word) __asm__("FUN_081040ec");
int StarRecNet_FindWord(struct StarRecNet *net, const char *name) __asm__("FUN_08104184");
int StarRecNet_HasFlag(struct StarRecNet *net, int bit) __asm__("FUN_081041ec");
void StarRecNet_SetF84(struct StarRecNet *net, int value) __asm__("FUN_08104204");
int StarRecTree_Find(struct StarRecTree *tree, int count, int *phones) __asm__("FUN_08104216");
const char *StarRecNet_GetRuleName(struct StarRecNet *net, int rule) __asm__("FUN_0810430a");

#endif

#ifndef STARREC_GRAMMAR_H
#define STARREC_GRAMMAR_H

struct TextNode {
    char *text;
    struct TextNode *next;
};

struct GrammarNames {
    unsigned char count;
    struct TextNode *head;
};

struct Grammar {
    int f0;
    int id;
    char *name;
    void *flags;
    int empty;
    int tooLong;
    int nwords;
    int first;
    int maxScore;
    int f36;
    int maxTotal;
    int f44[33];
    struct TextNode *texts;
    int f180;
    struct Grammar *next;
};

struct GrammarList {
    struct Grammar *head;
    int **scores;
    int f8;
    int nwords;
    int f16;
    int done;
    int count;
    int nresults;
    int results[32];
    int source;
    int f164;
    int nflags;
    int f172[17];
};

void TextNode_FreeList(struct TextNode **list) __asm__("FUN_08110188");
void GrammarNames_Free(struct GrammarNames *names) __asm__("FUN_081103f4");
struct GrammarList *GrammarList_Create(int nflags) __asm__("FUN_081100b4");
int Grammar_Add(struct GrammarList *list, int source) __asm__("FUN_081100f8");
int Grammar_RemoveFirst(struct GrammarList *list) __asm__("FUN_081101c8");
int Grammar_Finish(struct GrammarList *list) __asm__("FUN_08110210");
int GrammarList_CheckF44(struct GrammarList *list) __asm__("FUN_08110278");
void GrammarList_Free(struct GrammarList **list) __asm__("FUN_081102a8");
int GrammarList_GetActiveNames(struct GrammarList *list, struct GrammarNames *names) __asm__("FUN_08110344");
int Grammar_Enable(struct Grammar *grammar, struct Grammar *base, int id, unsigned int mask) __asm__("FUN_0811041c");
int Grammar_SelectBest(struct GrammarList *list, int n, int *ids) __asm__("FUN_08110470");
int Grammar_HasRule(struct Grammar *grammar, int rule) __asm__("FUN_08110528");
int Grammar_Clear(struct Grammar *grammar) __asm__("FUN_08110540");
int GrammarList_Select(struct GrammarList *list, int which, int skip, int margin, int limit, int recheck)
    __asm__("FUN_08110578");
int GrammarList_SetRule(struct GrammarList *list, int rule) __asm__("FUN_08110848");

#endif

#ifndef STARREC_ROWS_H
#define STARREC_ROWS_H

struct Row {
    int count;
    int cap;
    int grow;
    int width;
    int *data;
    struct Row *next;
};

struct Block {
    int count;
    int cap;
    int id;
    int width;
    unsigned char *sizes;
    short *keys;
    int *values;
    struct Block *next;
};

struct Triples {
    int count;
    int cap;
    int id;
    int f12;
    int *a;
    int *b;
    int *c;
    struct Triples *next;
};

struct Row *Row_Free(struct Row **row) __asm__("FUN_0810ee08");
struct Row *Row_Create(int cap, int grow, int width, struct Row *next) __asm__("FUN_0810ee48");
void Row_FreeAll(struct Row **list) __asm__("FUN_0810eeb4");
int Row_Append(struct Row *row, const int *item) __asm__("FUN_0810eef0");
struct Block *Block_Free(struct Block **block) __asm__("FUN_0810ef78");
struct Block *Block_Create(int cap, int id, int width, struct Block *next) __asm__("FUN_0810efc0");
void Block_FreeAll(struct Block **list) __asm__("FUN_0810f050");
int Block_GetRow(struct Block *block, int *count, short *keys, int *values, int row, int max) __asm__("FUN_0810f128");
void Triples_Free(struct Triples **triples) __asm__("FUN_0810f1a8");
struct Triples *Triples_Create(int cap, int id, struct Triples *next) __asm__("FUN_0810f1e4");
void Triples_FreeAll(struct Triples **list) __asm__("FUN_0810f264");
int Triples_Append(struct Triples *triples, int a, int b, int c) __asm__("FUN_0810f2a0");
int Block_Append(struct Block *block, int count, const short *keys, const int *values) __asm__("FUN_0810f08c");

#endif

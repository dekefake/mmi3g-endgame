#ifndef STARREC_PDB_H
#define STARREC_PDB_H

struct SsePitch {
    int f0;
    int absolute;
    int voicing;
};

struct SseResult {
    int f0[2];
    short **data;
    short **ref;
    struct SsePitch *pitch;
};

struct SseData {
    int f0;
    int aboveBg;
    int voicePresent;
    int f12;
    short f16[8];
};

struct PdbInit {
    void *sse;
    struct SseResult *result;
    int dsr;
};

struct Pdb {
    unsigned short sizes[16];
    int count;
    int size;
    struct PdbInit init;
};

struct PdbEntry {
    unsigned short type;
    unsigned short count;
};

struct PdbHeader {
    char magic[7];
    char nentries;
    struct PdbEntry entries[1];
};

int StarRec_Pdb_Init(struct Pdb **pdb, const struct PdbInit *init) __asm__("FUN_080a49a4");
int StarRec_Pdb_DeInit(struct Pdb **pdb) __asm__("FUN_080a4a08");
int StarRec_Pdb_Reset(struct Pdb *pdb) __asm__("FUN_080a4a30");
int StarRec_Pdb_SetParam(struct Pdb *pdb, unsigned short type, unsigned short count) __asm__("FUN_080a4a5c");
int StarRec_Pdb_GetBlockSize(struct Pdb *pdb, int *size) __asm__("FUN_080a4b1c");
int StarRec_Pdb_GetPDBlock(struct Pdb *pdb, char *block) __asm__("FUN_080a4b40");
int StarRec_Pdb_Process(struct Pdb *pdb, char *block, unsigned int size) __asm__("FUN_080a4c74");
int StarRec_Pdb_GetPartOfPDBlock(const char *block, unsigned short type, void *part, unsigned short *count)
    __asm__("FUN_080a4d40");

#endif

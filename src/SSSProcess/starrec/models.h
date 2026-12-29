#ifndef STARREC_MODELS_H
#define STARREC_MODELS_H

struct DataBuf {
    int size;
    int pos;
    int end;
    short *data;
};

struct PartTable {
    int f0;
    int f4;
    int f8;
    int f12;
    int f16;
    int f20;
    int f24;
    int f28[72];
    int f316[72];
    int f604[37];
    int f752[17];
};

struct PartModel {
    int f0;
    int f4;
    int *f8;
    int f12;
    struct PartTable *table;
};

struct NoiseModel {
    int size;
    int count;
    int *input;
    int *mean;
    int *sum;
};

struct MeanBlock {
    int f0;
    int f4;
    int f8;
    const int *values;
    short *means;
    int f20;
    short *old;
};

struct RpsTable {
    int *values;
    int gain;
};

struct PartInfo {
    int f0;
    int size;
    int *f8;
    int f12;
};

struct MeanInfo {
    int f0;
    int f4;
    int f8;
    const int *values;
};

struct RpsState;

int DataBuf_Reset(struct DataBuf *buf) __asm__("FUN_0810ce14");
int DataBuf_Write(struct DataBuf *buf, const short *in, int count) __asm__("FUN_0810ce2e");
int DataBuf_Read(struct DataBuf *buf, short *out, int count) __asm__("FUN_0810ced0");
int DataBuf_Skip(struct DataBuf *buf, int count) __asm__("FUN_0810cf58");
int DataBuf_GetCount(struct DataBuf *buf) __asm__("FUN_0810cf84");
void DataBuf_Free(struct DataBuf **buf) __asm__("FUN_0810cfac");
int DataBuf_Alloc(int size, struct DataBuf **out) __asm__("FUN_0810cfdc");
void PartModel_Free(struct PartModel **handle, int **map) __asm__("FUN_0810b150");
int PartModel_Reset(struct PartModel *model) __asm__("FUN_0810b438");
int PartModel_GetF4(struct PartModel *model) __asm__("FUN_0810b4cc");
int PartModel_ResetIds(struct PartModel *model) __asm__("FUN_0810b4ae");
int PartModel_Create(struct PartModel **handle, int **map, struct PartInfo *info) __asm__("FUN_0810b19c");
int NoiseModel_Create(struct NoiseModel **handle, int **extra, int size, int *input) __asm__("FUN_0810c6f0");
void NoiseModel_Free(struct NoiseModel **handle, int **extra) __asm__("FUN_0810c694");
int NoiseModel_Reset(struct NoiseModel *model) __asm__("FUN_0810c8a4");
int *NoiseModel_GetMean(struct NoiseModel *model) __asm__("FUN_0810c8d4");
int NoiseModel_SetMean(struct NoiseModel *model, const int *values) __asm__("FUN_0810c8e4");
int NoiseModel_Subtract(struct NoiseModel *model, const int *in, int *out) __asm__("FUN_0810c858");
int MeanBlock_Create(struct MeanBlock **handle, int **extra, struct MeanInfo *info) __asm__("FUN_0810d6dc");
void MeanBlock_Free(struct MeanBlock **handle, int **extra) __asm__("FUN_0810d688");
int MeanBlock_GetF8(struct MeanBlock *block) __asm__("FUN_0810d93c");
int MeanBlock_Reset(struct MeanBlock *block) __asm__("FUN_0810d674");
void RpsTable_Free(struct RpsTable **table) __asm__("FUN_0810e6a4");
int RpsTable_Create(struct RpsTable **handle, struct RpsState *state) __asm__("FUN_0810e6e0");

#endif

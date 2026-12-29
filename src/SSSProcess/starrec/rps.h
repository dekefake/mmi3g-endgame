#ifndef STARREC_RPS_H
#define STARREC_RPS_H

struct RpsItem {
    char *name;
    int id;
    int type;
    void **value;
    int f16;
};

struct Rps {
    struct RpsItem *items;
    int count;
    int f8;
    char *buf;
};

int Rps_IsName(const char *name) __asm__("FUN_08104328");
int Rps_IsId(int id) __asm__("FUN_08104370");
int Rps_SameName(const char *a, const char *b) __asm__("FUN_08104388");
struct RpsItem *Rps_Find(struct Rps *rps, const char *name, int id) __asm__("FUN_081043d8");
void Rps_Free(struct Rps **handle) __asm__("FUN_08104460");
int Rps_Alloc(struct Rps **handle) __asm__("FUN_081044e8");
int Rps_IsSpace(char c) __asm__("FUN_08104560");
int Rps_CopyText(char **value, const char *text, int len) __asm__("FUN_08104598");
void **Rps_GetValue(struct Rps *rps, int id) __asm__("FUN_081045e4");
int Rps_SetText(struct Rps *rps, int id, const char *text) __asm__("FUN_08104608");
int Rps_AppendParam(char *text, unsigned int size, struct RpsItem *param) __asm__("FUN_08104684");
void Rps_Concat(struct Rps *rps, const char *text, ...) __asm__("FUN_081047b4");
int Rps_GetParams(struct Rps *rps, char *text, unsigned int size) __asm__("FUN_08104878");
int Rps_SetParams(struct Rps *rps, const char *text) __asm__("FUN_08104c0c");
int Rps_DeclareParameter(struct Rps *rps, const char *name, int id, unsigned int type, void *value)
    __asm__("FUN_08105054");
int Rps_GetType(struct Rps *rps, int id) __asm__("FUN_08105208");

#endif

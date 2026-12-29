#include "starrecdata.h"

enum StarRecError {
    STARREC_OK = 0,
    STARREC_ERROR_READ = 1,
    STARREC_ERROR_MEMORY = 6,
    STARREC_ERROR_DATA = 7,
    STARREC_ERROR_TYPE = 8,
    STARREC_ERROR_END = 9,
    STARREC_ERROR_VERSION = 10
};

struct StarRecHeader {
    int f0;
    char *name;
    int f8;
    int type;
    int f16;
    int f20;
    int count;
    int f28[2];
};

struct StarRecRef {
    void *name;
    void *data;
    int refs;
    void *owner;
};

struct StarRecSpan {
    short f0;
    unsigned short begin;
    unsigned short end;
};

struct StarRecSpans {
    int f0;
    unsigned short *spans;
};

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
    void *buf;
};

extern const short *_Ctype;

void *internStarRec_PAL_malloc(int size);
void *internStarRec_PAL_calloc(int count, int size);
void *internStarRec_PAL_realloc(void *p, int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memset(void *p, int c, int size);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strchr(const char *s, int c);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strstr(const char *s, const char *sub);
int StarRec_PAL_strcspn(const char *s, const char *set);
void *memcpy(void *dst, const void *src, unsigned int size);

int read_ni4(int slot, void *data, int count);
int read_ni2(int slot, void *data, int count);
int read_ni1(int slot, void *data, int count);
int StarRecFile_Read(int slot, void *data, int type, int type2, int (*read)(int slot, void *data, int count))
    __asm__("FUN_08100150");
int StarRecPhone_Parse(const char *text, int *len) __asm__("FUN_08100a00");
void StarRecModel_Free(void *p) __asm__("FUN_08105690");
int StarRecSearch_Free(void *p) __asm__("FUN_08107c88");
void StarRec_GetParam(const char *text, const char *name, const char *end, char *out) __asm__("FUN_080fe5e8");
int StarRec_IsConv(const char *text) __asm__("FUN_080fe680");
int StarRecRef_Release(struct StarRecRef **refs, void *owner) __asm__("FUN_080fe6bc");
void StarRec_Free(struct StarRec **handle) __asm__("FUN_080fefe8");
int StarRecFile_GetTypeSize(int type) __asm__("FUN_080fff44");
int StarRecFile_ReadInts(int slot, void *data) __asm__("FUN_081002f0");
int StarRecFile_LoadInts(int slot, struct StarRecHeader *header, void **data) __asm__("FUN_08100314");
int StarRecFile_LoadShorts(int slot, struct StarRecHeader *header, void **data) __asm__("FUN_0810036c");
int StarRecFile_LoadBytes(int slot, struct StarRecHeader *header, void **data) __asm__("FUN_081003c4");
int StarRecFile_ReadText(int slot, void *data) __asm__("FUN_0810041c");
int StarRecFile_IsPacked(unsigned int type) __asm__("FUN_08100440");
int StarRecPhone_Print(short code, char *text) __asm__("FUN_08100b60");
int StarRecPhone_IsClass(short code, short cls) __asm__("FUN_08100bbc");
int StarRecPhone_ParseAll(const char *text, short *codes, int max) __asm__("FUN_08100c18");
void StarRecLexicon_Free(struct StarRecLexicon **handle) __asm__("FUN_08100d34");
int StarRecCodes_Length(const short *codes) __asm__("FUN_081017c4");
void StarRecCodes_Swap(short *codes, int a, int b, int count) __asm__("FUN_081017dc");
int StarRecNodes_GetLength(int node, struct StarRecNode *nodes, char *marks, short *syms, struct StarRecSpans *spans)
    __asm__("FUN_081027fc");
void StarRecDict_Free(struct StarRecDict **handle) __asm__("FUN_08103db0");
int Rps_IsName(const char *name) __asm__("FUN_08104328");
int Rps_IsId(int id) __asm__("FUN_08104370");
int Rps_SameName(const char *a, const char *b) __asm__("FUN_08104388");
struct RpsItem *Rps_Find(struct Rps *rps, const char *name, int id) __asm__("FUN_081043d8");
void Rps_Free(struct Rps **handle) __asm__("FUN_08104460");
int Rps_Alloc(struct Rps **handle) __asm__("FUN_081044e8");
int Rps_IsSpace(char c) __asm__("FUN_08104560");

#define STARREC_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

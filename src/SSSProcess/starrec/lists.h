#include "rows.h"

typedef unsigned char u8;
typedef unsigned short u16;

struct PhoneEntry {
    int key;
    int first;
    int second;
};

struct TtsData {
    int f0[20];
    int mask;
    int *index;
    int *entries;
};

struct TtsBuffers {
    int f0[196];
    void *f784;
    void *f788;
    void *f792;
    void *f796;
    void *f800;
    int f804[4];
    int f820;
    int f824;
    int f828;
    int f832;
    void *f836;
    void *f840;
    void *f844;
    void *f848;
    void *f852;
    int f856;
    int f860;
};

void internStarRec_PAL_free(void *p);
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void *internStarRec_PAL_realloc(void *p, unsigned int size);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n);
double StarRec_PAL_exp(double x);
void bitarray_set(void *bits, int index);
void mempool_clear(void *pool);
void mempool_freepool(void *pool);
void TtsBuffers_Reset(struct TtsBuffers *buffers) __asm__("FUN_080d32d4");
int Utf8_Read(u8 **text, int *code) __asm__("FUN_080d2340");
extern const long long tts_memSize;
float ExpFloat(float x) __asm__("FUN_0810e800");
long long Tts_GetMemSize(void) __asm__("FUN_080cd2bc");
long long Tts_GetHeapSize(void) __asm__("FUN_080cd2d4");
int Tts_GetHandle(void *data, void **handle) __asm__("FUN_080cd2ec");
int Tts_GetStatus(void *data, int *status) __asm__("FUN_080cd30e");
void TtsBuffers_FreeUnits(struct TtsBuffers *buffers) __asm__("FUN_080cd39c");
void *Tts_Fill(void *dst, int value, int size) __asm__("FUN_080cd5e4");
int Tts_ReadInt(const u8 *p) __asm__("FUN_080cd604");
void TtsData_FindPhone(struct TtsData *data, int key, short *first, short *second) __asm__("FUN_080cd632");
int Tts_Compare(const u8 *a, const u8 *b, int size) __asm__("FUN_080d1a54");
int TtsData_ReadPhone(struct TtsData *data, u8 **text, short *first, short *second, int *code)
    __asm__("FUN_080d2624");
int WideText_Compare(const unsigned int *a, const unsigned int *b) __asm__("FUN_080d3110");
int WideText_CompareLength(const unsigned int *a, const unsigned int *b) __asm__("FUN_080d3140");
void TtsBuffers_Free(struct TtsBuffers *buffers) __asm__("FUN_080d3404");
void Tts_MinPairs(const int *pairs, int count, short *values, short *old) __asm__("FUN_080d995c");
const u8 *Tts_ReadBigEndian(unsigned int *value, int size, const u8 *p) __asm__("FUN_080dad0c");

#define LIST_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

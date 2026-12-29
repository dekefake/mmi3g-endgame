#include "analysis.h"
#include "confnet.h"
#include "decoder.h"
#include "models.h"
#include "pnet.h"
#include "rpsstate.h"

void *internStarRec_PAL_malloc(int size);
void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memcpy(void *dst, const void *src, int size);
void *StarRec_PAL_memset(void *dst, int value, int size);
char *StarRec_PAL_strcpy(char *dst, const char *src);
void StarRec_PAL_FFTDeInit_Float(void *fft);
int read_ni1(int fd, void *data, int count);
int read_ni2p(int fd, void *file, void *data, int count);
int read_ni4p(int fd, void *file, void *data, int count);
int read_nr4p(int fd, void *file, void *data, int count);
int UTF8_Code(unsigned short code, char **out, int *left);
void *memcpy(void *dst, const void *src, unsigned int size);

int DynBuf_AddItem(void *data, int *size, int *count, int itemSize, int step, const char *caller)
    __asm__("FUN_0810793c");
void Lex_Trace(const char *format, ...) __asm__("FUN_081078ac");
int NetFile_ReadItems(int fd, void *file, int size, void *data, int count) __asm__("FUN_08108a44");
int NetFile_LoadItems(int fd, void *file, int size, void **data) __asm__("FUN_08108ac4");
void Udp_FreeNames(void *names) __asm__("FUN_0810a218");
int LogAdd(int a, int b) __asm__("FUN_0810e2d8");
int IntSqrt(int value) __asm__("FUN_0810e350");
int IntLog2(int value) __asm__("FUN_0810e410");

#define SIG_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

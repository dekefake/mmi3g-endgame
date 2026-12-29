#ifndef SPM_MSG_H
#define SPM_MSG_H

#include "spm.h"

struct SPMMsgString {
    char *str;
    struct SPMMsgString *next;
};

struct SPMMsgParam {
    char *name;
    int value;
    char *str;
    struct GCFStruct *gcf;
    struct SPMMsgString *strings;
    struct SPMMsgString *current;
    struct SPMMsgParam *next;
};

struct SPMMsg {
    int type;
    struct SPMMsgParam *first;
    int count;
};

void *internStarRec_PAL_malloc(unsigned size);
void *internStarRec_PAL_calloc(unsigned count, unsigned size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned size);
int SPMMsgAddGCFStructParam(struct SPMMsg *msg, const char *name, struct GCFStruct *gcf) __asm__("FUN_080815ec");
int SPMMsgAddIntParam(struct SPMMsg *msg, const char *name, int value) __asm__("FUN_08081544");
int SPMMsgAddStringListParam(struct SPMMsg *msg, const char *name, struct SPMMsgString *strings)
    __asm__("FUN_0808140c");
int SPMMsgAddStringParam(struct SPMMsg *msg, const char *name, const char *str) __asm__("FUN_080812a0");
int SPMMsgAddStringToStringList(struct SPMMsgString *list, const char *str) __asm__("FUN_080817e0");
int SPMMsgGetGCFStructParam(const char *name, struct SPMMsg *msg, struct GCFStruct **gcf) __asm__("FUN_08081698");
int SPMMsgGetIntParam(const char *name, struct SPMMsg *msg, int *value) __asm__("FUN_08081724");
int SPMMsgGetStringListParam(const char *name, struct SPMMsg *msg, struct SPMMsgString **strings)
    __asm__("FUN_080814b8");
int SPMMsgGetStringParam(const char *name, struct SPMMsg *msg, char **str) __asm__("FUN_08081384");
int SPMMsgString_GetValue(struct SPMMsgString *string, char **value) __asm__("FUN_0808187c");
int SPMMsgString_Next(struct SPMMsgString **string) __asm__("FUN_080818a0");
int SPMMsg_Free(struct SPMMsg **msg) __asm__("FUN_080811d4");
int SPMMsg_FreeStrings(struct SPMMsgString **strings) __asm__("FUN_0808118c");
int SPMMsg_GetType(struct SPMMsg *msg) __asm__("FUN_080817a4");
struct SPMMsgParam *SPMMsg_NewParam(void) __asm__("FUN_08081130");
struct SPMMsg *SPMMsg_Create(int type) __asm__("FUN_08081160");
struct SPMMsgString *SPMMsg_NewString(void) __asm__("FUN_080817bc");

#endif

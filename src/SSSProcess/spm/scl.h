#ifndef SPM_SCL_H
#define SPM_SCL_H

#include "spm.h"

struct SPMSCLBuffData {
    char *data;
    int size;
    int elemSize;
};

struct SPMSCLBuffElem {
    void *mutex;
    char *name;
    int size;
    struct SPMSCLBuffData *data;
    struct SPMSCLBuffData *index;
    int dbidSize;
    int entryCnt;
    int sclEntryCnt;
    int maxStrLen;
    char *smlName;
    char *encoding;
    char *convertColumn;
    unsigned char separator;
    char *country;
    char *language;
    struct SPMSCLBuffElem *next;
};

struct SPMSCLBuff {
    void *mutex;
    struct SPMSCLBuffElem *first;
    struct SPMSCLBuffElem *last;
    int max;
    int count;
};

struct SCL {
    void *bstr;
    struct SPMSCLBuffElem *scl;
    int version;
    int mode;
    void *io;
    int sectionCount;
    int *sectionTags;
    int *sectionVersions;
    char **sectionNames;
};

int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_MutexTryWait(void *mutex);
int StarRec_PAL_strlen(const char *s);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned size);
void *internStarRec_PAL_malloc(unsigned size);
void *internStarRec_PAL_calloc(unsigned count, unsigned size);
int StarRec_BStrFindBlock(void *bstr, int tag, int *size);
int StarRec_BStrStrLen(void *bstr, int *len);
int StarRec_BStrReadInt32(void *bstr, int *value);
int StarRec_BStrReadChar(void *bstr, char *value);
int StarRec_BStrReadString8(void *bstr, char *str);
int StarRec_BStrGetIntArrayInfo(void *bstr, int *count, int *size, int *type);
int StarRec_BStrReadInt8Array(void *bstr, void *data);
int StarRec_BStrReadInt32Array(void *bstr, int *data);
int StarRec_BStrClose(void **bstr);
int StarRec_IoFileClose(void **file);
unsigned StarRec_Crc32Calc(const void *data, int size);
int SCL_GetSeparator(struct SPMSCLBuffElem *scl, char *separator) __asm__("FUN_08084710");
int SCLFindTag(void *bstr, int tag, int section) __asm__("FUN_08082c38");
int SCLGetContent(struct SCL *file, char **data, int *size, int section) __asm__("FUN_08083408");
int SCLGetConvertCol(struct SCL *file, char **collation, int section) __asm__("FUN_08083934");
int SCLGetDBIDSize(struct SCL *file, int *value, int section) __asm__("FUN_0808373c");
int SCLGetEntryCnt(struct SCL *file, int *entries) __asm__("FUN_080837d4");
int SCLGetIndexArray(struct SCL *file, int **index, int *count) __asm__("FUN_08083654");
int SCLGetInlineData(struct SCL *file, char **data) __asm__("FUN_08083534");
int SCLGetMaxStrLen(struct SCL *file, int *length, int section) __asm__("FUN_08083c8c");
int SCLGetMode(struct SCL *file) __asm__("FUN_08083054");
int SCLGetSCLEntryCnt(struct SCL *file, int *count, int section) __asm__("FUN_08083898");
int SCLGetSMLHeaderInfo(struct SCL *file, char *separator, char **encoding, char **language, char **country,
    int section)
    __asm__("FUN_08083a48");
int SCLGetSMLName(struct SCL *file, char **title, int section) __asm__("FUN_08082f38");
int SCLGetSMLPath(void *cdispatcher, struct SCL *file, char **path, char **encoding) __asm__("FUN_08082d4c");
int SCLGetVersion(struct SCL *file, int *value) __asm__("FUN_08083030");
int SCLListClose(const char *name, struct SCL **file, struct SPMSCLBuff *lists) __asm__("FUN_08083314");
int SCLListOpen(const char *name, struct SCL **out, int *inList, int *single, int *section, struct SPMSCLBuff *lists,
    void *cdispatcher)
    __asm__("FUN_0808306c");
int SCLReadInt32(struct SCL *file, int *value) __asm__("FUN_08082adc");
int SCLReadSections(struct SCL *file) __asm__("FUN_08082c68");
int SCLReadString(struct SCL *file, char **str) __asm__("FUN_08082b74");
int SPMSCLBuffAppend(struct SPMSCLBuff *list, struct SPMSCLBuffElem *scl) __asm__("FUN_0808401c");
int SPMSCLBuffClear(struct SPMSCLBuff *list) __asm__("FUN_08084a8c");
int SPMSCLBuffContains(struct SPMSCLBuff *list, const char *name) __asm__("FUN_08084210");
int SPMSCLBuffDeInit(struct SPMSCLBuff **list) __asm__("FUN_08083f14");
int SPMSCLBuffDeleteElem(struct SPMSCLBuff *list, const char *name) __asm__("FUN_080842a8");
int SPMSCLBuffElemAddIndex(struct SPMSCLBuffElem *scl, int *index, int count) __asm__("FUN_080847f4");
int SPMSCLBuffElemGetSCL(struct SPMSCLBuffElem *scl, char **data, int *size) __asm__("FUN_08084854");
int SPMSCLBuffElemAddMaxStrLen(struct SPMSCLBuffElem *scl, int value) __asm__("FUN_08084788");
int SPMSCLBuffElemAddDBIDSize(struct SPMSCLBuffElem *scl, int value) __asm__("FUN_080847ac");
int SPMSCLBuffElemAddEntryCnt(struct SPMSCLBuffElem *scl, int value) __asm__("FUN_080847d0");
int SPMSCLBuffElemAddSCL(struct SPMSCLBuffElem *scl, char *data, int size) __asm__("FUN_08084480");
int SPMSCLBuffElemAddSCLEntryCnt(struct SPMSCLBuffElem *scl, int value) __asm__("FUN_080844dc");
int SPMSCLBuffElemAddSMLFileName(struct SPMSCLBuffElem *scl, const char *title) __asm__("FUN_08084500");
int SPMSCLBuffElemAddConvertColumn(struct SPMSCLBuffElem *scl, const char *column) __asm__("FUN_0808457c");
int SPMSCLBuffElemAddSMLFileEncoding(struct SPMSCLBuffElem *scl, const char *encoding) __asm__("FUN_080845f8");
int SPMSCLBuffElemAddSMLCountry(struct SPMSCLBuffElem *scl, const char *country) __asm__("FUN_08084674");
int SPMSCLBuffElemAddSMLLanguage(struct SPMSCLBuffElem *scl, const char *language) __asm__("FUN_0808470c");
int SPMSCLBuffElemAddSMLSeparator(struct SPMSCLBuffElem *scl, unsigned char separator) __asm__("FUN_080846ec");
int SPMSCLBuffElemCreate(struct SPMSCLBuffElem **out, const char *name) __asm__("FUN_080843ac");
int SPMSCLBuffElemFree(struct SPMSCLBuffElem **scl) __asm__("FUN_08083e00");
int SPMSCLBuffElemGetConvertColumn(struct SPMSCLBuffElem *scl, char **value) __asm__("FUN_080848de");
int SPMSCLBuffElemGetEntryCnt(struct SPMSCLBuffElem *scl, int *value) __asm__("FUN_08084902");
int SPMSCLBuffElemGetDBIDSize(struct SPMSCLBuffElem *scl, int *value) __asm__("FUN_08084926");
int SPMSCLBuffElemGetSMLFileName(struct SPMSCLBuffElem *scl, char **value) __asm__("FUN_0808494a");
int SPMSCLBuffElemGetSMLFileEncoding(struct SPMSCLBuffElem *scl, char **value) __asm__("FUN_0808496e");
int SPMSCLBuffElemGetSMLCountry(struct SPMSCLBuffElem *scl, char **value) __asm__("FUN_08084992");
int SPMSCLBuffElemGetSMLLanguage(struct SPMSCLBuffElem *scl, char **value) __asm__("FUN_080849b6");
int SPMSCLBuffElemGetIndex(struct SPMSCLBuffElem *scl, int **index, int *count) __asm__("FUN_08084a00");
int SPMSCLBuffElemHasPattern(struct SPMSCLBuffElem *scl, int *has) __asm__("FUN_08084a34");
int SPMSCLBuffElemGetSCLEntryCnt(struct SPMSCLBuffElem *scl, int *value) __asm__("FUN_08084888");
int SPMSCLBuffElemGetSMLSeparator(struct SPMSCLBuffElem *scl, char *separator) __asm__("FUN_080849da");
int SPMSCLBuffElemGetSize(struct SPMSCLBuffElem *scl, int *value) __asm__("FUN_08084a64");
int SPMSCLBuffElemIsSingle(struct SPMSCLBuffElem *scl, int *single) __asm__("FUN_080848ae");
int SPMSCLBuffGetMax(struct SPMSCLBuff *list, int *value) __asm__("FUN_08083fd4");
int SPMSCLBuffGetCount(struct SPMSCLBuff *list, int *value) __asm__("FUN_08083ff8");
int SPMSCLBuffInit(struct SPMSCLBuff **out, int max) __asm__("FUN_08083d8c");
int SPMSCLBuffLock(struct SPMSCLBuff *list, const char *name, struct SPMSCLBuffElem **scl) __asm__("FUN_080840c0");
int SPMSCLBuffUnlock(struct SPMSCLBuff *list, const char *name) __asm__("FUN_08084174");
int SCLGetSections(struct SCL *file, int *count, int **tags, int **versions, char ***names)
    __asm__("FUN_08083d44");

#endif

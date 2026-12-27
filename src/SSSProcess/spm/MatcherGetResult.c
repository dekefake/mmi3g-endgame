/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "match.h"
#include "result.h"

struct SPMMsg;
struct GCFMessage;
struct StarRecIoFile;
struct StarRecTEF;

extern char d_08149900[], s_081498dc[], s_081498e4[], s_081498f0[], s_08149904[], s_08149908[], s_08149544[],
    s_081499a0[], s_081499c8[], s_081499d4[], s_081499e8[], s_081499f8[], s_08149a00[], s_08149a14[], s_08149a40[],
    s_08149a4c[], s_08149a54[], s_08149a64[], s_08149a6c[], s_08149a78[], s_08149a80[], s_08149a88[], s_08149ab8[],
    s_08149ac0[], s_08149af0[], s_08149b20[], s_08149b60[];

int CDispatcher_SendError2Router(void *cdispatcher, const char *msg);
int StarRec_IoFileCRCInit(struct StarRecIoFile **file, const char *name, int mode, int flags);
int StarRec_IoFileClose(struct StarRecIoFile **file);
int StarRec_IoFormatWriteBOM(struct StarRecIoFile *file, int on);
int StarRec_IoFormatSetCharSize(struct StarRecIoFile *file, int size);
int StarRec_IoLinePut(struct StarRecIoFile *file, const void *line, unsigned *written);
int StarRec_IoLinePutUTF16(struct StarRecIoFile *file, const void *line, unsigned *written);
int StarRecUniConv_Init(void **conv, const char *charset, int a, int b, int c);
int StarRecUniConv_Deinit(void **conv);
int StarRec_PAL_strcmp(const char *a, const char *b);
unsigned StarRec_PAL_strlen(const char *s);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned size);
int StarRec_PAL_remove(const char *name);
void StarRec_PAL_qsort(void *base, unsigned count, int size, int (*compare)());
void *internStarRec_PAL_calloc(unsigned count, unsigned size);
int StarRecTEF_Open(struct StarRecTEF **tef, struct StarRecIoFile *file, int flags);
int StarRecTEF_OpenUniversal(struct StarRecTEF **tef, struct StarRecIoFile *file, int a, int b, int c, int d);
int StarRecTEF_Close(struct StarRecTEF *tef);
int StarRecTEF_SetHeaderInformation(struct StarRecTEF *tef, const char *charset, const char *language,
                                    const char *region, int terminator, unsigned char separator);
int StarRecTEF_SetHeaderInformation33(struct StarRecTEF *tef, const char *charset, const char *language,
                                      const char *region, int terminator, int f13, unsigned char separator);
int StarRecTEF_SetTEFData2(struct StarRecTEF *tef, unsigned line, const char *ortho, const char *pho);
int StarRecTEF_SetTEF33Data(struct StarRecTEF *tef, unsigned line, const char *id, unsigned northo, const char **ortho,
                            unsigned npho, const char **pho);
int SPMMatch_ConvertString(struct SPMMatcher *matcher, const char *str, unsigned encoding, const void **out)
    __asm__("FUN_080795f8");
int SPMMatch_JoinStrings(const char **strings, unsigned count, char **str, unsigned *size, unsigned *length)
    __asm__("FUN_080796b4");
int SPMMatch_TraceSMLSize(struct SPMMatcher *matcher, void *file, const char *name) __asm__("FUN_0807c904");
int SPMMatch_WriteSML(struct SPMMatcher *matcher, const char *file, const char *name, struct SPMResultItem **items,
                      int encoding) __asm__("FUN_0807ca00");
int SPMMatch_AddResults(struct SPMMatcher *matcher, struct SPMResultItem **items, unsigned limit, unsigned column,
                        unsigned count, struct GCFMessage *resp) __asm__("FUN_0807d378");
int SPMAddErrorResult(struct GCFMessage *msg, int status) __asm__("FUN_0807d830");
int SPMCheck_GetF52(struct SPMMatcher *matcher) __asm__("FUN_08078eae");
int SPMSortStrings(char **strings, unsigned count) __asm__("FUN_0807a7bc");
int SPMMsgGetIntParam(const char *name, struct SPMMsg *msg, int *value) __asm__("FUN_08081724");
int SPMMsgGetStringParam(const char *name, struct SPMMsg *msg, char **str) __asm__("FUN_08081384");
int SPMResult_GetHeader(struct SPMResult *result, unsigned char **list, unsigned char **language,
                        unsigned char **region, char *separator)
    __asm__("FUN_08082534");
int SPMResult_GetList(struct SPMResult *result, char **list) __asm__("FUN_080825bc");
int SPMResult_FindEntry(struct SPMResult *result, const char *name, unsigned *index, int *value)
    __asm__("FUN_08081fc4");
int SPMResult_GetEntry(struct SPMResult *result, unsigned index, char **str, int *value) __asm__("FUN_0808210c");
int SPMResult_GetF28(struct SPMResult *result, int *value) __asm__("FUN_08082190");
int SPMResult_GetCount(struct SPMResult *result, unsigned *count) __asm__("FUN_080821f8");
int SPMResult_Next(struct SPMResult *result, struct SPMResultItem **item) __asm__("FUN_08082220");
int SPMResult_First(struct SPMResult *result) __asm__("FUN_08082358");
int SPMResult_GetStrings(struct SPMResult *result, struct SPMResultItem *item, unsigned column, const char ***strings,
                         unsigned *count) __asm__("FUN_08082768");
int SPMResultItem_IsMarked(struct SPMResultItem *item, int *marked) __asm__("FUN_08082710");
int SPMResultItem_GetString(struct SPMResultItem *item, unsigned column, char **str) __asm__("FUN_0808273a");
int SPMResult_CompareFlags() __asm__("FUN_0808287c");
int SPMResult_CompareF8() __asm__("FUN_080828b0");
int SPMResult_CompareStrings() __asm__("FUN_080828e4");
int SPMResult_Unique(struct SPMResultItem **items, unsigned *count, int mode) __asm__("FUN_08082918");
int MatcherGetResult(struct SPMMatcher *matcher, struct SPMMsg *msg, struct GCFMessage *resp) __asm__("FUN_0807d9cc");

static inline int sortByF8(struct SPMResultItem **items, unsigned const count)
{
    int ret = 1;

    if (items == 0)
        ret = 0;
    else
        StarRec_PAL_qsort(items, count, 4, SPMResult_CompareF8);
    return ret;
}

static inline int sortByStrings(struct SPMResultItem **items, unsigned count)
{
    int ret = 1;

    if (items == 0)
        ret = 0;
    else
        StarRec_PAL_qsort(items, count, 4, SPMResult_CompareStrings);
    return ret;
}

static inline int sortByFlags(struct SPMResultItem **items, int count)
{
    int ret;

    ret = 1;
    if (items == 0 || count < 0)
        ret = 0;
    else
        StarRec_PAL_qsort(items, count, 4, SPMResult_CompareFlags);
    return ret;
}

static inline int storeText(struct SPMMatcher *matcher, const char *file, const char *name,
                            unsigned column, struct SPMResultItem **items, unsigned encoding)
{
    int stop = 0;
    char *list = 0;
    int i = 0;
    unsigned n = 0;
    char *str = 0;
    struct StarRecIoFile *io = 0;
    unsigned written = 0;
    const void *line = 0;
    unsigned count = 0;
    char **strings = 0;
    int marked = 0;
    int ret;

    ret = 1;
    if ((matcher != 0 && file != 0) && (name != 0 && items != 0)) {
        if (StarRec_IoFileCRCInit(&io, file, 4, 0) != 0) {
            ret = 6;
        } else if (encoding == 0) {
            if (SPMResult_GetList(matcher->result, &list) != 1) {
                ret = 6;
            } else if (StarRec_PAL_strcmp(list, s_081498e4) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a40) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a4c) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a54) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_081498dc) == 0) {
                encoding = 3;
            } else if (StarRec_PAL_strcmp(list, s_08149a64) == 0) {
                encoding = 3;
            } else if (StarRec_PAL_strcmp(list, s_081498f0) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a6c) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a78) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a80) == 0) {
                encoding = 2;
            } else {
                ret = 6;
            }
        }
        if (ret == 1) {
            switch (encoding) {
            case 1:
                if (matcher->f60 != 1) {
                    if (matcher->f60 != 0 && StarRecUniConv_Deinit(&matcher->uniConv) != 0) {
                        matcher->f60 = 0;
                        ret = 6;
                    }
                    if (ret == 1) {
                        if (StarRecUniConv_Init(&matcher->uniConv, s_081498e4, 0, 0, 0) != 0)
                            ret = 6;
                        else
                            matcher->f60 = 1;
                    }
                }
                break;
            case 2:
                if (matcher->f60 != 2) {
                    if (matcher->f60 != 0 && StarRecUniConv_Deinit(&matcher->uniConv) != 0) {
                        ret = 6;
                        matcher->f60 = 0;
                    }
                    if (ret == 1) {
                        if (StarRecUniConv_Init(&matcher->uniConv, s_081498f0, 0, 0, 0) != 0)
                            ret = 6;
                        else
                            matcher->f60 = 2;
                    }
                }
                if (StarRec_IoFormatWriteBOM(io, 1) != 0)
                    ret = 6;
                else if (StarRec_IoFormatSetCharSize(io, 1) != 0)
                    ret = 6;
                break;
            case 3:
                break;
            default:
                ret = 6;
                break;
            }
        }
        if (ret == 1) {
            if (SPMResult_GetCount(matcher->result, &count) != 1) {
                ret = 6;
            } else {
                strings = internStarRec_PAL_malloc(count * sizeof(*strings));
                if (strings == 0) {
                    ret = 6;
                } else {
                    while (i < count && ret == 1 && stop == 0) {
                        if (SPMResultItem_IsMarked(items[i], &marked) == 0)
                            ret = 6;
                        else if (marked == 1)
                            stop = 1;
                        else
                            i++;
                    }
                    while (i < count && ret == 1) {
                        if (SPMResultItem_GetString(items[i], column, &strings[n]) == 0) {
                            ret = 6;
                        } else {
                            i++;
                            n++;
                        }
                    }
                    if (matcher->f32[2] == 1 && ret == 1) {
                        if (SPMSortStrings(strings, n) != 1)
                            ret = 6;
                    }
                }
            }
            i = 0;
            while (i < n && ret == 1 && strings != 0) {
                str = strings[i];
                if (StarRec_PAL_strcmp(str, d_08149900) != 0) {
                    if (SPMMatch_ConvertString(matcher, str, encoding, &line) != 1)
                        ret = 6;
                    else if (encoding == 2) {
                        if (StarRec_IoLinePutUTF16(io, line, &written) != 0)
                            ret = 6;
                    } else {
                        if (StarRec_IoLinePut(io, line, &written) != 0)
                            ret = 6;
                    }
                }
                i++;
            }
        }
    } else {
        ret = 6;
    }
    if (ret == 1)
        ret = SPMMatch_TraceSMLSize(matcher, io, name);
    if (io != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            ret = 6;
        if (ret != 1)
            StarRec_PAL_remove(file);
    }
    if (strings != 0)
        internStarRec_PAL_free(strings);
    return ret;
}

static inline int storeMultiText(struct SPMMatcher *matcher, const char *file, const char *name,
                                 unsigned column, struct SPMResultItem **items, unsigned encoding)
{
    unsigned i = 0;
    unsigned n = 0;
    char *str = 0;
    int written = 0;
    const void *line = 0;
    unsigned count = 0;
    struct StarRecIoFile *io = 0;
    char **strings = 0;
    char *list = 0;
    int stop = 0;
    int marked = 0;
    int ret;
    const char **parts = 0;
    unsigned nparts = 0;
    unsigned size = 0;
    unsigned length = 0;
    int joined = 0;

    ret = 1;
    if ((matcher != 0 && file != 0) && (name != 0 && items != 0)) {
        if (StarRec_IoFileCRCInit(&io, file, 4, 0) != 0) {
            ret = 6;
        } else if (encoding == 0) {
            if (SPMResult_GetList(matcher->result, &list) != 1) {
                ret = 6;
            } else if (StarRec_PAL_strcmp(list, s_081498e4) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a40) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a4c) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_08149a54) == 0) {
                encoding = 1;
            } else if (StarRec_PAL_strcmp(list, s_081498dc) == 0) {
                encoding = 3;
            } else if (StarRec_PAL_strcmp(list, s_08149a64) == 0) {
                encoding = 3;
            } else if (StarRec_PAL_strcmp(list, s_081498f0) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a6c) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a78) == 0) {
                encoding = 2;
            } else if (StarRec_PAL_strcmp(list, s_08149a80) == 0) {
                encoding = 2;
            } else {
                ret = 6;
            }
        }
        if (ret == 1) {
            switch (encoding) {
            case 1:
                if (matcher->f60 != 1) {
                    if (matcher->f60 != 0 && StarRecUniConv_Deinit(&matcher->uniConv) != 0) {
                        ret = 6;
                        matcher->f60 = 0;
                    }
                    if (ret == 1) {
                        if (StarRecUniConv_Init(&matcher->uniConv, s_081498e4, 0, 0, 0) != 0)
                            ret = 6;
                        else
                            matcher->f60 = 1;
                    }
                }
                break;
            case 2:
                if (matcher->f60 != 2) {
                    if (matcher->f60 != 0 && StarRecUniConv_Deinit(&matcher->uniConv) != 0) {
                        ret = 6;
                        matcher->f60 = 0;
                    }
                    if (ret == 1) {
                        if (StarRecUniConv_Init(&matcher->uniConv, s_081498f0, 0, 0, 0) != 0)
                            ret = 6;
                        else
                            matcher->f60 = 2;
                    }
                }
                if (StarRec_IoFormatWriteBOM(io, 1) != 0)
                    ret = 6;
                else if (StarRec_IoFormatSetCharSize(io, 1) != 0)
                    ret = 6;
                break;
            case 3:
                break;
            default:
                ret = 6;
                break;
            }
        }
        if (ret == 1) {
            if (SPMResult_GetEntry(matcher->result, column, &str, &marked) != 1)
                ret = 6;
            else if (StarRec_PAL_strcmp(str, s_08149904) == 0)
                joined = 1;
            else if (StarRec_PAL_strcmp(str, s_08149908) == 0)
                joined = 1;
        }
        if (ret == 1) {
            if (SPMResult_GetCount(matcher->result, &count) != 1) {
                ret = 6;
            } else {
                strings = internStarRec_PAL_calloc(count, sizeof(*strings));
                if (strings == 0) {
                    ret = 6;
                } else {
                    while (i < count && ret == 1 && stop == 0) {
                        if (SPMResultItem_IsMarked(items[i], &marked) == 0)
                            ret = 6;
                        else if (marked == 1)
                            stop = 1;
                        else
                            i++;
                    }
                    while (i < count && ret == 1) {
                        struct SPMResultItem *item;

                        item = items[i];
                        size = 0;
                        if (joined == 1) {
                            if (SPMResult_GetStrings(matcher->result, item, column, &parts, &nparts) != 1) {
                                ret = 6;
                            } else if (SPMMatch_JoinStrings(parts, nparts, &strings[n], &size, &length) != 1) {
                                ret = 6;
                            } else {
                                i++;
                                n++;
                            }
                        } else {
                            if (SPMResultItem_GetString(item, column, &str) != 1) {
                                ret = 6;
                            } else {
                                length = StarRec_PAL_strlen(str);
                                strings[n] = internStarRec_PAL_calloc(length + 1, 1);
                                if (strings[n] == 0) {
                                    ret = 6;
                                } else {
                                    StarRec_PAL_memcpy(strings[n], str, length);
                                    i++;
                                    n++;
                                }
                            }
                        }
                    }
                    if (matcher->f32[2] == 1 && ret == 1) {
                        if (SPMSortStrings(strings, n) != 1)
                            ret = 6;
                    }
                }
            }
            i = 0;
            while (i < n && ret == 1 && strings != 0) {
                str = strings[i];
                if (StarRec_PAL_strcmp(str, d_08149900) != 0) {
                    if (SPMMatch_ConvertString(matcher, str, encoding, &line) != 1)
                        ret = 6;
                    else if (encoding == 2) {
                        if (StarRec_IoLinePutUTF16(io, line, &written) != 0)
                            ret = 6;
                    } else {
                        if (StarRec_IoLinePut(io, line, &written) != 0)
                            ret = 6;
                    }
                }
                i++;
            }
        }
    } else {
        ret = 6;
    }
    if (ret == 1)
        ret = SPMMatch_TraceSMLSize(matcher, io, name);
    if (io != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            ret = 6;
        if (ret != 1)
            StarRec_PAL_remove(file);
    }
    if (strings != 0) {
        for (i = 0; i < count; i++) {
            if (strings[i] != 0) {
                internStarRec_PAL_free(strings[i]);
                strings[i] = 0;
            }
        }
        internStarRec_PAL_free(strings);
    }
    return ret;
}

static inline int storeTef(struct SPMMatcher *matcher, const char *file, const char *name,
                           struct SPMResultItem **items, unsigned encoding)
{
    unsigned i = 0;
    unsigned count = 0;
    char *orthoStr = 0;
    char *phoStr = 0;
    unsigned ortho = 0;
    unsigned pho = 0;
    const char *charset = 0;
    unsigned char *list = 0;
    unsigned char *language = 0;
    struct StarRecIoFile *io = 0;
    unsigned char *region = 0;
    char separator = ';';
    struct StarRecTEF *tef = 0;
    int ret = 1;
    int stop = 0;
    int marked = 0;
    int noPho = 0;
    int type;
    struct SPMResultItem *item = 0;

    if (ret != 1)
        ret = 6;
    else if (stop != 0)
        ret = 6;
    else if (StarRec_IoFileCRCInit(&io, file, 4, 0) != 0)
        ret = 6;
    else if (StarRecTEF_Open(&tef, io, 0) != 0)
        ret = 6;
    else if (SPMResult_GetHeader(matcher->result, &list, &language, &region, &separator) != 1)
        ret = 6;
    else if (SPMResult_FindEntry(matcher->result, s_08149ab8, &ortho, &type) != 1)
        ret = 6;
    else if (SPMResult_FindEntry(matcher->result, s_08149904, &pho, &type) != 1)
        noPho = 1;
    if (ret == 1) {
        switch (encoding) {
        case 3:
            charset = s_081498dc;
            break;
        case 1:
            charset = s_081498e4;
            break;
        case 2:
            charset = s_081498f0;
            break;
        case 0:
            charset = list;
            break;
        default:
            ret = 6;
            break;
        }
    }
    if (ret == 1) {
        if (region == 0) {
            if (StarRecTEF_SetHeaderInformation(tef, charset, language, d_08149900, 10, separator) != 0)
                ret = 6;
        } else {
            if (StarRecTEF_SetHeaderInformation(tef, charset, language, region, 10, separator) != 0)
                ret = 6;
        }
    }
    if (ret == 1) {
        if (SPMResult_GetCount(matcher->result, &count) != 1) {
            ret = 6;
        } else {
            i = 0;
            while (i < count && ret == 1 && stop == 0) {
                if (SPMResultItem_IsMarked(items[i], &marked) == 0)
                    ret = 6;
                else if (marked == 1)
                    stop = 1;
                else
                    i++;
            }
            while (i < count && ret == 1) {
                item = items[i];
                if (SPMResultItem_GetString(item, ortho, &orthoStr) != 1)
                    ret = 6;
                else if (noPho == 0 && SPMResultItem_GetString(item, pho, &phoStr) != 1)
                    ret = 6;
                if (ret == 1) {
                    if (noPho == 1) {
                        if (StarRecTEF_SetTEFData2(tef, i, orthoStr, d_08149900) != 0)
                            ret = 6;
                        else
                            i++;
                    } else {
                        if (StarRecTEF_SetTEFData2(tef, i, orthoStr, phoStr) != 0)
                            ret = 6;
                        else
                            i++;
                    }
                }
            }
        }
    }
    if (tef != 0 && StarRecTEF_Close(tef) != 0)
        ret = 6;
    if (ret == 1)
        ret = SPMMatch_TraceSMLSize(matcher, io, name);
    if (io != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            ret = 6;
        if (ret != 1)
            StarRec_PAL_remove(file);
    }
    return ret;
}

static inline int storeMultiTef(struct SPMMatcher *matcher, const char *file, const char *name,
                                struct SPMResultItem **items, unsigned encoding)
{
    unsigned i = 0;
    struct StarRecIoFile *io = 0;
    unsigned count = 0;
    const char **parts = 0;
    int pseudo = 0;
    unsigned pho = 0;
    unsigned nparts = 0;
    char *id = 0;
    int dbid = 0;
    const char *charset = 0;
    unsigned char *list = 0;
    unsigned char *language = 0;
    unsigned char *region = 0;
    char separator = ';';
    int ret = 1;
    int stop = 0;
    int noPho = 0;
    long noPseudo = 0;
    int marked = 0;
    const char *empty = d_08149900;
    unsigned line = 0;
    struct StarRecTEF *tef = 0;
    int type;
    struct SPMResultItem *item;

    if (ret != 1)
        ret = 6;
    else if (stop != 0)
        ret = 6;
    else if (StarRec_IoFileCRCInit(&io, file, 4, 0) != 0)
        ret = 6;
    else if (StarRecTEF_OpenUniversal(&tef, io, 0, 0, 0, 0) != 0)
        ret = 6;
    else if (SPMResult_GetHeader(matcher->result, &list, &language, &region, &separator) != 1)
        ret = 6;
    else if (SPMResult_FindEntry(matcher->result, s_08149544, &dbid, &type) != 1)
        ret = 6;
    else if (SPMResult_FindEntry(matcher->result, s_08149904, &pho, &type) != 1)
        noPho = 1;
    if (ret == 1) {
        if (SPMResult_FindEntry(matcher->result, s_08149908, &pseudo, &type) != 1)
            noPseudo = 1;
        switch (encoding) {
        case 3:
            charset = s_081498dc;
            break;
        case 1:
            charset = s_081498e4;
            break;
        case 2:
            charset = s_081498f0;
            break;
        case 0:
            charset = list;
            break;
        default:
            ret = 6;
            break;
        }
    }
    if (ret == 1) {
        if (region == 0) {
            if (StarRecTEF_SetHeaderInformation33(tef, charset, language, d_08149900, 10, 13, separator) != 0)
                ret = 6;
        } else {
            if (StarRecTEF_SetHeaderInformation33(tef, charset, language, region, 10, 13, separator) != 0)
                ret = 6;
        }
    }
    if (ret == 1) {
        if (SPMResult_GetCount(matcher->result, &count) != 1) {
            ret = 6;
        } else {
            i = 0;
            while (i < count && ret == 1 && stop == 0) {
                if (SPMResultItem_IsMarked(items[i], &marked) == 0)
                    ret = 6;
                else if (marked == 1)
                    stop = 1;
                else
                    i++;
            }
            while (i < count && ret == 1) {
                item = items[i];
                if (SPMResultItem_GetString(item, dbid, &id) != 1)
                    ret = 6;
                else if (SPMResult_GetStrings(matcher->result, item, 0, &parts, &nparts) != 1)
                    ret = 6;
                if (ret == 1) {
                    if (noPho == 1 && noPseudo == 1) {
                        if (StarRecTEF_SetTEF33Data(tef, line, id, 0, &empty, 0, &empty) != 0) {
                            ret = 6;
                        } else {
                            i++;
                            line++;
                        }
                    } else if (noPho == 0) {
                        if (StarRecTEF_SetTEF33Data(tef, line, id, nparts, parts, 1, &empty) != 0) {
                            ret = 6;
                        } else {
                            i++;
                            line++;
                        }
                    } else if (noPseudo == 0) {
                        if (StarRecTEF_SetTEF33Data(tef, line, id, 1, &empty, nparts, parts) != 0) {
                            ret = 6;
                        } else {
                            i++;
                            line++;
                        }
                    }
                }
            }
        }
    }
    if (tef != 0 && StarRecTEF_Close(tef) != 0)
        ret = 6;
    if (ret == 1)
        ret = SPMMatch_TraceSMLSize(matcher, io, name);
    if (io != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            ret = 6;
        if (ret != 1)
            StarRec_PAL_remove(file);
    }
    return ret;
}

static inline int storeTxtResults(struct SPMMatcher *matcher, const char *file, const char *name,
                                  unsigned column, struct SPMResultItem **items, unsigned encoding)
{
    if (matcher == 0 || file == 0 || (name == 0 || items == 0))
        return 6;
    if (matcher->f112[0] == 0)
        return storeText(matcher, file, name, column, items, encoding);
    return storeMultiText(matcher, file, name, column, items, encoding);
}

static inline int storeTefResults(struct SPMMatcher *matcher, const char *file, const char *name,
                                  struct SPMResultItem **items, unsigned encoding)
{
    if (matcher == 0 || file == 0 || (items == 0 || name == 0))
        return 6;
    if (matcher->f112[0] == 0)
        return storeTef(matcher, file, name, items, encoding);
    return storeMultiTef(matcher, file, name, items, encoding);
}

int MatcherGetResult(struct SPMMatcher *matcher, struct SPMMsg *msg, struct GCFMessage *resp)
{
    int ok = 1;
    char *file = 0;
    char *name = 0;
    int sorted;
    unsigned i;
    char *columnName = 0;
    unsigned column = 0;
    unsigned limit = 0;
    unsigned int err = 1;
    int ready;
    unsigned count = 0;
    unsigned n = 0;
    struct SPMResultItem **items = 0;
    struct SPMResultItem *item = 0;
    unsigned nRes = 0;
    unsigned encoding;
    int type;
    int listType = 0;

    if (matcher == 0 || msg == 0 || resp == 0) {
        ok = 0;
    } else if (SPMResult_GetF28(matcher->result, &ready) != 1) {
        err = 6;
        ok = 0;
    } else if (ready == 0) {
        CDispatcher_SendError2Router(matcher->cdispatcher, s_081499a0);
        err = 6;
        ok = 0;
    } else if (matcher->handle == 0) {
        return 0;
    } else if (SPMMsgGetStringParam(s_081499c8, msg, &file) != 1) {
        err = 6;
        ok = 0;
    } else if (SPMMsgGetStringParam(s_081499d4, msg, &name) != 1) {
        err = 6;
        ok = 0;
    } else if (SPMMsgGetStringParam(s_081499e8, msg, &columnName) != 1) {
        err = 6;
        ok = 0;
    } else if (SPMMsgGetIntParam(s_081499f8, msg, (int *)&nRes) != 1) {
        err = 6;
        ok = 0;
    } else if (SPMMsgGetIntParam(s_08149a00, msg, &listType) != 1) {
        err = 6;
        ok = 0;
    } else if (SPMResult_GetCount(matcher->result, &count) != 1) {
        ok = 0;
        err = 6;
    } else if (SPMResult_First(matcher->result) != 1) {
        ok = 0;
        err = 6;
    } else {
        items = internStarRec_PAL_malloc(count * sizeof(*items));
        if (items == 0) {
            err = 6;
            ok = 0;
        } else {
            i = 0;
            while (i < count && ok == 1) {
                ok = SPMResult_Next(matcher->result, &item);
                if (ok == 1) {
                    items[i] = item;
                    i++;
                }
            }
        }
        if (ok == 1) {
            if (matcher->failed == 1) {
                if (matcher->f112[0] == 0) {
                    if (sortByF8(items, count) != 1) {
                        err = 6;
                        ok = 0;
                    }
                } else {
                    if (sortByStrings(items, count) != 1) {
                        err = 6;
                        ok = 0;
                    }
                }
                if (ok == 1) {
                    n = count;
                    if (SPMResult_Unique(items, &n, matcher->f112[0]) != 1) {
                        ok = 0;
                        err = 6;
                    } else {
                        matcher->failed = 0;
                    }
                }
            }
            if (ok == 1) {
                if (sortByFlags(items, count) != 1) {
                    ok = 0;
                    err = 6;
                } else {
                    if (count < nRes)
                        limit = count;
                    else
                        limit = nRes;
                }
            }
        }
    }
    if (ok == 1 && matcher != 0 && StarRec_PAL_strcmp(d_08149900, name) != 0) {
        encoding = SPMCheck_GetF52(matcher);
        switch (listType) {
        case 1:
            if (SPMResult_FindEntry(matcher->result, columnName, &column, &type) != 1) {
                err = 6;
                CDispatcher_SendError2Router(matcher->cdispatcher, s_08149a14);
                ok = 0;
            } else {
                err = storeTxtResults(matcher, file, name, column, items, encoding);
                if (err != 1) {
                    CDispatcher_SendError2Router(matcher->cdispatcher, s_08149a88);
                    ok = 0;
                }
            }
            break;
        case 0:
            err = storeTefResults(matcher, file, name, items, encoding);
            if (err != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher, s_08149ac0);
                ok = 0;
            }
            break;
        case 2:
            err = SPMMatch_WriteSML(matcher, file, name, items, encoding);
            if (err != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher, s_08149af0);
                ok = 0;
            }
            break;
        default:
            err = 4;
            ok = 0;
            break;
        }
    }
    if (ok == 1 && matcher != 0) {
        if (limit != 0) {
            if (SPMResult_FindEntry(matcher->result, columnName, &column, &type) != 1) {
                err = 6;
                CDispatcher_SendError2Router(matcher->cdispatcher, s_08149a14);
                ok = 0;
            }
        }
        if (ok == 1) {
            if (SPMMatch_AddResults(matcher, items, limit, column, count, resp) != 1) {
                err = 6;
                CDispatcher_SendError2Router(matcher->cdispatcher, s_08149b20);
                ok = 0;
            }
        }
    }
    if (ok != 1 && matcher != 0) {
        if (SPMAddErrorResult(resp, err) != 1) {
            CDispatcher_SendError2Router(matcher->cdispatcher, s_08149b60);
            ok = 0;
        } else {
            ok = 1;
        }
    }
    if (items != 0)
        internStarRec_PAL_free(items);
    return ok;
}

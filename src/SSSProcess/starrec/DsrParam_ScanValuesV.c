/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

#include <stdarg.h>

void *memset(void *p, int c, unsigned int size);
int ident_get(void *ident, const char *name, void *value, int *size);
int DsrParam_IsIndex(int index) __asm__("FUN_080a9b38");
void Text_Join(char *text, unsigned int size, const char *part, ...) __asm__("FUN_080aa430");

static inline int getCount(struct Srec *srec, int no, const char *name, char *text, unsigned int size, int *count)
{
    int n;
    int ret;

    switch (no) {
    case 517:
        n = Srec_GetWordCount(srec);
        break;
    case 520:
        n = Srec_GetPatternCount(srec, name);
        break;
    case 521:
        n = Srec_GetEnrolledPatternCount(srec, name);
        break;
    case 522:
        n = Srec_GetAvailablePattern(srec, name);
        break;
    default:
        n = -10;
        break;
    }
    if (n >= 0) {
        ret = 0;
        *count = n;
    } else if (n == -1) {
        Text_Join(text, size - 1, "could not find <", name, ">", 0);
        ret = 50;
    } else if (n == -2) {
        Text_Join(text, size - 1, "no more patterns available <", name, ">", 0);
        ret = 51;
    } else {
        Text_Join(text, size - 1, "unknown error", 0);
        ret = 5;
    }
    return ret;
}

static inline int getPatterns(struct Srec *srec, const char *name, char *text, unsigned int size, int *count, int **list)
{
    int n = 0;
    int *found = 0;
    int err = Srec_GetEnrolledPatternList(srec, name, &found, &n);

    if (err == 0) {
        *count = n;
        *list = found;
        return 0;
    } else if (err == -1) {
        Text_Join(text, size - 1, "could not find <", name, ">", 0);
        return 50;
    }
    Text_Join(text, size - 1, Srec_GetErrorText(srec), 0);
    return 5;
}

static inline int getIds(struct Srec *srec, int no, char *text, unsigned int size, int *count, void **list)
{
    void *ids = 0;
    int n;

    switch (no) {
    case 523:
        n = srec->hasSpmId;
        ids = &srec->spmId;
        break;
    case 512:
        n = 1;
        ids = &srec->charset;
        break;
    default:
        n = 0;
        break;
    }
    if (n != 0) {
        *list = ids;
        *count = 1;
        return 0;
    }
    *count = 0;
    Text_Join(text, size - 1, "requested ID not available", 0);
    return 50;
}

static inline int getNames(struct Srec *srec, int no, int *count, void **names)
{
    int n;
    void *list;
    int ret;

    switch (no) {
    case 515:
        list = Srec_GetLanguage(srec);
        n = *(void **)list != 0;
        break;
    case 516:
        n = Srec_GetSubsetMax(srec);
        list = Srec_GetRuleNames(srec);
        break;
    case 518:
        n = Srec_GetVoiceRuleCount(srec);
        list = Srec_GetVoiceRuleNames(srec);
        break;
    case 519:
        n = Srec_GetTextRuleCount(srec);
        list = Srec_GetTextRuleNames(srec);
        break;
    default:
        n = 0;
        list = 0;
        break;
    }
    *count = n;
    ret = 50;
    if (n > 0 && list != 0) {
        *names = list;
        ret = 0;
    }
    return ret;
}

int DsrParam_ScanValuesV(int handle, int no, va_list args)
{
    int ret = 5;
    struct Dsr *dsr;
    struct Srec *srec;
    struct Rps *param;
    int type, kind;
    void *value;

    if (no == 260)
        no = 8192;
    dsr = DSR_handles[handle];
    param = dsr->param;
    srec = dsr->srec;
    type = Rps_GetType(param, no);
    kind = type & 255;
    value = Rps_GetValue(param, no);
    if (type < 0) {
        DsrF_ReportParam(handle, no, "invalid parameter ID");
        goto done;
    } else if (((unsigned int)type >> 30) & 1) {
        DsrF_ReportParam(handle, no, "tried to inspect write-only parameter");
        goto done;
    } else if (kind != 0 && value == 0) {
        DsrF_ReportParam(handle, no, "incorrect parameter initialization");
        goto done;
    } else if (((unsigned int)type >> 8) & 1) {
        const char *name = 0;
        int index = -1;

        switch (kind) {
        case 0:
            break;
        case 1:
        case 7:
            name = va_arg(args, const char *);
            if (name == 0) {
                DsrF_ReportParam(handle, no, "passed null-pointer");
                goto done;
            }
            break;
        case 2:
        case 3:
            index = va_arg(args, int);
            break;
        default:
            DsrF_ReportParam(handle, no, "unreadable parameter type");
            goto done;
        }
        switch (no) {
        case 8192: {
            char *text = "";

            int mode;

            ret = DsrParam_ScanValues(handle, 259, &text);
            if (ret != 0) {
                ret = 5;
                goto done;
            }
            mode = DsrParam_ParseContinuous(text);
            *va_arg(args, int *) = mode;
            break;
        }
        case 517:
        case 520:
        case 521:
        case 522: {
            char text[257] = "";
            int count;
            int err;

            err = getCount(srec, no, name, text, sizeof(text), &count);
            if (err != 0) {
                ret = err;
                DsrF_ReportParam(handle, no, text);
                goto done;
            }
            *va_arg(args, int *) = count;
            break;
        }
        case 286:
        case 512:
        case 523:
        case 524: {
            char text[257] = "";
            int *count;
            void **list;

            count = va_arg(args, int *);
            list = va_arg(args, void **);
            if (no == 524) {
                ret = getPatterns(srec, name, text, sizeof(text), count, list);
            } else if (no == 286) {
                int size;
                int *ident = &dsr->config->f3272;

                ret = ident_get(srec->ident, name, ident, &size);
                if (ret == 0) {
                    *list = ident;
                    *count = 1;
                } else {
                    ret = 5;
                    StarRec_PAL_strcat(StarRec_PAL_strcat(StarRec_PAL_strcpy(text, "no ident available for \""), name),
                        "\"");
                }
            } else {
                ret = getIds(srec, no, text, sizeof(text), count, list);
            }
            if (ret != 0) {
                DsrF_ReportParam(handle, no, text);
                goto done;
            }
            break;
        }
        case 277:
            if (DsrParam_IsIndex(index)) {
                ret = DsrParam_ScanValuesV(handle, index + 8193, args);
            } else {
                ret = 5;
                DsrF_ReportParam(handle, no, "index out of range");
            }
            goto done;
        case 1025: {
            int timing = Srec_GetTiming(srec);

            if (timing != 0) {
                *va_arg(args, int *) = timing;
            } else {
                DsrF_ReportParam(handle, no, "error: no timing information available");
                ret = 2000;
                goto done;
            }
            break;
        }
        case 515:
        case 516:
        case 518:
        case 519: {
            int *count = va_arg(args, int *);
            void **names = va_arg(args, void **);
            int err = getNames(srec, no, count, names);

            if (err != 0) {
                DsrF_ReportParam(handle, no, "no data available");
                ret = 5;
                goto done;
            }
            break;
        }
        default:
            DsrF_ReportParam(handle, no, "no dynamic handling implemented");
            goto done;
        }
    } else {
        switch (kind) {
        case 0:
            break;
        case 1:
            *va_arg(args, char **) = value;
            break;
        case 7:
            *va_arg(args, char **) = *(char **)value;
            break;
        case 8:
            *va_arg(args, int *) = *(int *)value;
            break;
        case 5:
            *va_arg(args, char *) = *(char *)value;
            break;
        case 6:
            *va_arg(args, short *) = *(short *)value;
            break;
        case 2:
        case 3:
        case 4:
            *va_arg(args, int *) = *(int *)value;
            break;
        default:
            DsrF_ReportParam(handle, no, "unknown parameter type");
            goto done;
        }
    }
    ret = 0;
done:
    return ret;
}

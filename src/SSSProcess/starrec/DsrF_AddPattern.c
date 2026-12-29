/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void *internStarRec_PAL_calloc(int count, int size);
char *StarRec_PAL_strncpy(char *dest, const char *src, unsigned int size);
char *StarRec_PAL_strncat(char *dest, const char *src, unsigned int size);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);
char *StarRec_PAL_strchr(const char *s, int c);
char *StarRec_PAL_strstr(const char *s, const char *sub);
unsigned int StarRec_PAL_strspn(const char *s, const char *set);
unsigned int StarRec_PAL_strcspn(const char *s, const char *set);

static inline char *DsrF_RemoveIgnored(const char *text, const char *ignored)
{
    char *result = internStarRec_PAL_calloc(StarRec_PAL_strlen(text) + 2, 1);
    char *out = result;

    if (result != 0) {
        while (*text != 0) {
            char code[8] = {0};
            unsigned int size = 0;
            char space[] = " \t";
            unsigned int skip = 0;
            unsigned int count = StarRec_PAL_strspn(text, space);
            unsigned int i;

            if (count == 0) {
                for (i = 0; i <= 6; i++) {
                    code[i] = text[i];
                    if (text[i] >= 0 || text[i + 1] >= 0 || ((unsigned char)text[i + 1] & 0xc0) == 0xc0) {
                        size = i + 1;
                        code[i + 1] = 0;
                        break;
                    }
                }
            }
            if (count == 0 && size != 0) {
                const char *list = ignored;

                while (list != 0 && StarRec_PAL_strlen(list) != 0) {
                    int step;
                    const char *found = StarRec_PAL_strstr(list, code);

                    if (found != 0) {
                        unsigned int length = 0;

                        if (found == list || StarRec_PAL_strchr(space, (unsigned char)found[-1]) != 0)
                            length = StarRec_PAL_strcspn(found, space);
                        if (length != 0) {
                            if (StarRec_PAL_strncmp(text, found, length) == 0 && length > skip)
                                skip = length;
                            found += length;
                        }
                        if (*found)
                            step = 1;
                        else
                            step = 0;
                        found += step;
                    }
                    list = found;
                }
                if (skip == 0)
                    count = size;
            }
            if (count != 0) {
                StarRec_PAL_strncpy(out, text, count);
                text += count;
                out += count;
            } else {
                text += skip;
            }
        }
        StarRec_PAL_strcpy(out, "");
    }
    return result;
}

int DsrF_AddPattern(int handle, int number, const char *text, const char *phones)
{
    struct Srec *srec;
    int rule;
    int err = 0;
    int allocated = 0;
    int coding;
    const char *name = text;
    int exists;
    int type;
    int ret = DsrF_CheckState(handle, 15, DSR_END_STATES);

    if (ret != 0)
        return ret;
    rule = DSR_handles[handle]->config->model;
    type = DSR_handles[handle]->config->modelType;
    if (rule < 0 || (type != 7 && type != 11)) {
        DsrF_ReportState(handle);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 2;
    }
    srec = DSR_handles[handle]->srec;
    srec->ipa = DSR_handles[handle]->config->ipa;
    srec->spelledParts = DSR_handles[handle]->config->spelledParts;
    srec->spelledCased = DSR_handles[handle]->config->spelledCased;
    srec->spelledDigits = DSR_handles[handle]->config->spelledDigits;
    if (phones == 0 || StarRec_PAL_strcmp(DSR_handles[handle]->config->encoding, "SAMPA") == 0) {
        coding = 0;
    } else if (StarRec_PAL_strcmp(DSR_handles[handle]->config->encoding, "PseudoSAMPA") == 0) {
        coding = 1;
    } else if (StarRec_PAL_strcmp(DSR_handles[handle]->config->encoding, "UTF8PseudoSAMPA") == 0) {
        coding = 2;
    } else if (StarRec_PAL_strcmp(DSR_handles[handle]->config->encoding, "Ortho4G2P") == 0) {
        coding = 0;
        if (StarRec_PAL_strlen(DSR_handles[handle]->config->ignoreStrings) != 0) {
            allocated = 1;
            text = DsrF_RemoveIgnored(phones, DSR_handles[handle]->config->ignoreStrings);
            if (text == 0)
                err = 9;
        } else {
            text = phones;
        }
        phones = 0;
        phones = 0;
    } else {
        coding = 0;
        err = 5;
    }
    if (err == 0) {
        Srec_EnterPhase(srec, 15);
        err = Srec_CheckWord(srec, rule, number, name, text, (char *)phones, 2, DSR_handles[handle]->wildcard, &exists, coding);
        Srec_LeavePhase(srec, 15);
    }
    switch (err) {
    case 0:
        break;
    case -1:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: pattern number not found: ");
        int2dezstr(number, DSR_handles[handle]->message + StarRec_PAL_strlen(DSR_handles[handle]->message));
        ret = 50;
        break;
    case -2:
        StarRec_PAL_strcpy(DSR_handles[handle]->message,
            "error: could not find phonetic transcription for Graphem parameter (no automatic transcription "
            "available)");
        ret = 60;
        break;
    case -3:
    case 9:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
        ret = 9;
        break;
    case -4:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: pattern already enrolled");
        ret = 51;
        break;
    case -5:
    case -6:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: phonetic transcription invalid or too long");
        ret = 61;
        break;
    case -7:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: graphemic input too long for automatic transcription");
        ret = 56;
        break;
    case -8:
    case -14:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: automatic transcription failed: ");
        StarRec_PAL_strncat(DSR_handles[handle]->message, Srec_GetErrorText(srec),
                            512 - StarRec_PAL_strlen(DSR_handles[handle]->message));
        DSR_handles[handle]->message[512] = 0;
        ret = 66;
        break;
    case -1000:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: G2P/UDP problem: ");
        StarRec_PAL_strncat(DSR_handles[handle]->message, Srec_GetErrorText(srec),
                            512 - StarRec_PAL_strlen(DSR_handles[handle]->message));
        DSR_handles[handle]->message[512] = 0;
        ret = 21;
        break;
    case -9:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no rule data in ard file");
        ret = 21;
        break;
    case -10:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: graphemic input corrupt");
        ret = 61;
        break;
    case -16:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: graphemic input contains unsupported Unicode char");
        ret = 61;
        break;
    case -11:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: rule compiler problem: ");
        StarRec_PAL_strncat(DSR_handles[handle]->message, Srec_GetErrorText(srec),
                            512 - StarRec_PAL_strlen(DSR_handles[handle]->message));
        DSR_handles[handle]->message[512] = 0;
        ret = 61;
        break;
    case -12:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no valid grapheme pointer");
        ret = 5;
        break;
    case -13:
        StarRec_PAL_strcpy(DSR_handles[handle]->message,
            "error: invalid IPA code in phonetic transcription for Graphem Parameter");
        ret = 70;
        break;
    case -15:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no pseudo phonetic enrollment possible");
        ret = 5;
        break;
    case 5:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: unknown value for DsrP_PhoneticEncoding");
        ret = 5;
        break;
    default:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: ");
        StarRec_PAL_strncat(DSR_handles[handle]->message, Srec_GetErrorText(srec),
                            512 - StarRec_PAL_strlen(DSR_handles[handle]->message));
        DSR_handles[handle]->message[512] = 0;
        ret = 21;
        break;
    }
    if (allocated != 0)
        internStarRec_PAL_free((char *)text);
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return ret;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

struct DsrText {
    int alternative;
    unsigned int count;
    const char **words;
    unsigned short *weights;
};

struct DsrData {
    unsigned short size;
    void *data;
};

void *internStarRec_PAL_malloc(unsigned int size);

static inline int DsrF_SetText(struct DsrTest *test, struct DsrText *text, struct Srec *srec, char *message)
{
    unsigned int i;
    char name[] = "prepareParserTest";
    int ret = 0;

    if (text->alternative != 0) {
        StarRec_PAL_strcpy(message, "out of range attribute struct DSRT_RECOGNSTRRESULT.alternative");
        ret = 21;
    }
    if (ret == 0) {
        void *words = internStarRec_PAL_malloc(text->count == 0 ? 16 : text->count * 16);

        if (words == 0) {
            StarRec_PAL_strcpy(message, "out of heap memory");
            ret = 21;
        } else {
            test->words = words;
        }
    }
    test->count = 0;
    for (i = 0; i < text->count && ret == 0; i++) {
        const char *name = text->words[i];
        int word = Srec_FindWord(srec, name);
        int count = Srec_GetWordCount(srec);
        int wildcard = 0;
        int known = 1;

        if (word < 0 || word >= count) {
            ret = 21;
            StarRec_PAL_strcat(StarRec_PAL_strcat(StarRec_PAL_strcpy(message, "\""), name), "\" not found for parsing");
        } else {
            switch (Srec_GetWordType(srec, word)) {
            case 3:
            case 4:
            case 9:
            case 10:
                break;
            case 5:
            case 6:
            case 7:
            case 8:
            case 11:
            case 12:
                ret = 21;
                StarRec_PAL_strcpy(message, "enrollments not supported");
                break;
            case 2:
                wildcard = 1;
                break;
            case 1:
                known = 0;
                break;
            default:
                ret = 21;
                StarRec_PAL_strcpy(message, "unknown word type");
                break;
            }
        }
        if (known && ret == 0) {
            int n = test->count;
            unsigned int weight = wildcard ? 1000 : text->weights != 0 ? text->weights[i] : 0;

            test->words[n].confidence = weight;
            test->words[n].span = -1;
            test->words[n].word = word;
            test->words[n].name = 0;
            test->count++;
        }
    }
    test->ready = ret == 0;
    return ret;
}

static inline int DsrF_PutRecord(int handle, unsigned int type, struct DsrData *data)
{
    int ret;
    unsigned int state = DSR_handles[handle]->state;
    struct DsrConfig *config;
    struct DsrEvent *event;
    unsigned int count;

    if (state != 5 && state != 10 && state != 12) {
        ret = 2;
        DsrF_ReportState(handle);
    } else {
        ret = 0;
        switch (type) {
        case 128:
            ret = DsrF_SetText(&DSR_handles[handle]->test, (struct DsrText *)data, DSR_handles[handle]->srec,
                               DSR_handles[handle]->message);
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7: {
            int code = Srec_SetStage(DSR_handles[handle]->srec, type, data->size, data->data);

            if (code != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
                if (code == -64)
                    return 45;
                if (code == -65)
                    return 13;
                return 21;
            }
            Srec_ProcessFrame(DSR_handles[handle]->srec, type, 255, -1);
            break;
        }
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "DataType not implemented");
            ret = 21;
            break;
        }
        config = DSR_handles[handle]->config;
        if (config->call != 0) {
            ret = DsrF_GetEvent(handle, &event);
            if (ret == 0) {
                count = event->type;
                if (config->last != count && count != 0) {
                    config->call(handle, 0, event, config->arg);
                    config->last = count;
                }
            }
        }
    }
    return ret;
}

int DsrF_TransferData(int handle, unsigned int type, void *data)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);

    if (ret == 0) {
        ret = DsrF_PutRecord(handle, type, data);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}

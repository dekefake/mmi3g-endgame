/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"
#include "searchtask.h"

int StarRec_PAL_sprintf(char *dest, const char *format, ...);
int atoi(const char *s);

static inline int DsrF_ResolveResults(int handle, struct ChartResult *node, unsigned short index)
{
    int ret;

    while (node != 0) {
        ret = DsrF_ResolveResult(handle, node->values, index);
        if (ret != 0)
            return ret;
        node = node->next;
    }
    return 0;
}

int DsrF_GetResult(unsigned int handle, unsigned short index, struct ChartResult **result)
{
    struct DsrLists *lists;
    unsigned int count = 0;
    struct ChartResult *nodes = 0;
    unsigned int n;
    int *words;
    int *names;
    int *spans;
    int *wordConfidences;
    int *wordScores;
    int *wordNames;
    int *wordIds;
    int *wordSpans;
    struct Srec *srec;
    struct DsrListInfo *info = 0;
    struct SrecPaths *paths = 0;
    int usePaths = 0;
    int recognized;
    int ret;
    unsigned int i;
    char *p;
    char *q;

    if (handle > 63 || DSR_handles[handle] == 0)
        return 1;
    DsrParam_MutexWait(DSR_handles[handle]->mutex);
    lists = DSR_handles[handle]->lists;
    srec = DSR_handles[handle]->srec;
    if (result == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no valid DSRT_PARSER_RESULT_STRUCT_EX pointer");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    *result = 0;
    if (DSR_handles[handle]->state != 4 && DSR_handles[handle]->state != 11 && DSR_handles[handle]->state != 14 &&
        DSR_handles[handle]->state != 13) {
        DsrF_ReportState(handle);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 2;
    }
    if (index >= (unsigned short)DSR_handles[handle]->lists->count || (index != 0 && DSR_handles[handle]->test.ready != 0)) {
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 0;
    }
    recognized = 0;
    if (DSR_handles[handle]->config->parserTest == 0 && DSR_handles[handle]->test.ready == 0)
        recognized = 1;
    if (recognized) {
        if (index < DSR_handles[handle]->event.count) {
            if (DSR_handles[handle]->lists->infos[index].skipped) {
                info = &DSR_handles[handle]->lists->infos[index];
                paths = srec->event.paths;
                n = paths->lengths[info->index];
                usePaths = 1;
            } else {
                n = lists->lengths[index];
            }
        } else {
            n = 0;
        }
    } else if (DSR_handles[handle]->test.ready != 0) {
        n = count = DSR_handles[handle]->test.count;
        if (DSR_handles[handle]->config->parserTest != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid combination of parser test modes");
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            return 21;
        }
    } else {
        char text[260];

        p = StarRec_PAL_strcpy(text, DSR_handles[handle]->config->parserString);
        n = 0;
        while (*p != 0) {
            while (*p == ' ')
                p++;
            q = p;
            while (*q != 0 && *q != ' ')
                q++;
            n++;
            p = q;
        }
        count = n;
    }
    if (srec->modelParams->grammar == 0 || n == 0) {
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 0;
    }
    wordNames = internStarRec_PAL_calloc(n, 4);
    wordIds = internStarRec_PAL_calloc(n, 4);
    wordSpans = internStarRec_PAL_calloc(n, 4);
    wordConfidences = internStarRec_PAL_calloc(n, 4);
    wordScores = internStarRec_PAL_calloc(n, 4);
    if (wordNames == 0 || wordIds == 0 || wordSpans == 0 || wordConfidences == 0 || wordScores == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory available");
        internStarRec_PAL_free(wordNames);
        internStarRec_PAL_free(wordIds);
        internStarRec_PAL_free(wordSpans);
        internStarRec_PAL_free(wordConfidences);
        internStarRec_PAL_free(wordScores);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 9;
    }
    if (recognized) {
        if (usePaths) {
            int *word;
            int *offset;
            int *span;
            int *confidences;
            int *scores;
            int path;
            int confirmed;
            int id;
            int start;
            int kind;
            int spanId;
            int pos;

            confirmed = info->shortened;
            path = info->index;
            word = paths->words[path] + n - 1;
            offset = paths->ids[path] + n - 1;
            span = paths->names[path] + n - 1;
            words = lists->words[index];
            confidences = paths->confidences;
            scores = paths->inVoc;
            count = 0;
            for (i = 0; i < n; i++) {
                pos = n - i - 1;
                id = *word--;
                start = *offset--;
                spanId = *span--;
                if (path > 0)
                    pos = paths->links[path][pos];
                if (confirmed) {
                    if (id != *words && Srec_GetWordType(srec, id) == 3)
                        continue;
                    if (id == *words)
                        words++;
                }
                kind = Srec_GetWordType(srec, id);
                if (kind != 1) {
                    int err;

                    wordNames[count] = srec->modelParams->symbols[id];
                    wordIds[count] = srec->modelParams->offsets[0] + start;
                    err = IdNames_Get(lists, spanId, (char **)&wordSpans[count]);
                    if (err != 0)
                        return err;
                    if (kind == 2) {
                        wordConfidences[count] = 1000;
                        if (index == 0)
                            wordScores[count] = 1000;
                    } else {
                        wordConfidences[count] = confidences[pos];
                        if (index == 0)
                            wordScores[count] = scores[pos];
                        else
                            wordScores[count] = 9876;
                    }
                    count++;
                }
            }
        } else {
            unsigned short *confidences;
            unsigned short *scores;
            int kind;

            words = lists->words[index];
            names = lists->ids[index];
            spans = (int *)lists->names[index];
            confidences = lists->confidences[index];
            scores = lists->inVoc;
            count = 0;
            for (i = 0; i < n; i++) {
                kind = Srec_GetWordType(srec, words[i]);
                if (kind != 1) {
                    wordNames[count] = srec->modelParams->symbols[names[i]];
                    wordIds[count] = words[i] + srec->modelParams->offsets[0];
                    wordSpans[count] = spans[i];
                    if (kind == 2) {
                        wordConfidences[count] = 1000;
                        if (index == 0)
                            wordScores[count] = 1000;
                    } else {
                        wordConfidences[count] = confidences[i];
                        if (index == 0)
                            wordScores[count] = scores[i];
                    }
                    count++;
                }
            }
        }
    } else if (DSR_handles[handle]->test.ready != 0) {
        unsigned int i;

        for (i = 0; i < count; i++) {
            struct DsrTestWord *test = &DSR_handles[handle]->test.words[i];

            wordConfidences[i] = test->confidence;
            wordSpans[i] = test->span;
            if (test->span == -1) {
                wordNames[i] = srec->modelParams->symbols[test->word];
                wordIds[i] = wordNames[i];
            } else {
                wordNames[i] = srec->modelParams->symbols[test->name];
                wordIds[i] = test->word;
            }
        }
    } else {
        char text[260];
        int nwords;
        int word;
        int reserved;

        p = StarRec_PAL_strcpy(text, DSR_handles[handle]->config->parserString);
        i = 0;
        while (*p != 0) {
            unsigned char c;

            nwords = Srec_GetWordCount(srec);
            while (*p == ' ')
                p++;
            q = p;
            while (*q != 0 && *q != ' ' && *q != '{')
                q++;
            c = *q;
            *q = 0;
            word = Srec_FindWord(srec, p);
            if (word == -1 || word >= nwords) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: ");
                StarRec_PAL_strcat(DSR_handles[handle]->message, p);
                StarRec_PAL_strcat(DSR_handles[handle]->message, " not found for parsing");
                internStarRec_PAL_free(wordNames);
                internStarRec_PAL_free(wordIds);
                internStarRec_PAL_free(wordSpans);
                internStarRec_PAL_free(wordConfidences);
                internStarRec_PAL_free(wordScores);
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 21;
            }
            wordNames[i] = srec->modelParams->symbols[word];
            reserved = *p == '%';
            wordConfidences[i] = 1000;
            *q = c;
            p = q;
            if (c == '{') {
                char end;

                p++;
                q = p;
                while (*p != 0 && *p != '}' && *p >= '0' && *p <= '9')
                    p++;
                end = *p;
                if (end != '}') {
                    StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: ");
                    StarRec_PAL_strcat(DSR_handles[handle]->message, "confidence contains illegal character(s)");
                    internStarRec_PAL_free(wordNames);
                    internStarRec_PAL_free(wordConfidences);
                    internStarRec_PAL_free(wordScores);
                    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                    return 21;
                }
                *p = 0;
                if (!reserved)
                    wordConfidences[i] = atoi(q);
                *p = end;
                p++;
            }
            i++;
        }
    }
    {
        int score = lists->values[index];
        struct SearchTask *search = DSR_handles[handle]->search;

        search->chart->f92 = 0;
        ret = 0;
        if (count != 0) {
            struct StarRecNet *net = DSR_handles[handle]->srec->phon->net;
            int n = search->info->f24;
            int total = net->f24;

            if (n > 1 && StarRec_PAL_strcmp(net->words + net->wordOffsets[total - n + 2], "%invoc") == 0)
                DSR_handles[handle]->search->chart->f92 = 1;
            DSR_handles[handle]->search->chart->f112 = DSR_handles[handle]->config->parserAmbiguity;
            ret = SearchTask_Run(DSR_handles[handle]->search, count, wordNames, wordIds, wordSpans, wordConfidences,
                                  &nodes, index);
        }
        StarRec_PAL_sprintf(lists->text, "%d", score);
    }
    if (index == 0) {
        for (i = 0; i < count; i++)
            StarRec_PAL_sprintf(lists->text + lists->step * (i + 2) + 8, "%d", wordScores[i]);
    }
    internStarRec_PAL_free(wordNames);
    internStarRec_PAL_free(wordSpans);
    internStarRec_PAL_free(wordIds);
    internStarRec_PAL_free(wordConfidences);
    internStarRec_PAL_free(wordScores);
    if (ret != 0) {
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        if (ret == 0xc610)
            return 9;
        return 21;
    }
    if (count != 0) {
        int err = DsrF_ResolveResults(handle, nodes, index);

        if (err != 0) {
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            return err;
        }
    }
    *result = nodes;
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return 0;
}

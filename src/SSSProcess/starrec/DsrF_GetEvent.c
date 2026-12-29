/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void *StarRec_PAL_memset(void *p, int c, int size);

static inline int DsrLists_Resize(struct Dsr *dsr, int count)
{
    struct DsrLists *lists;
    int ret = 5;

    if (dsr != 0 && (lists = dsr->lists) != 0) {
        ret = DsrLists_Free(dsr, 0);
        if (ret == 0)
            ret = DsrLists_Create(dsr, count, lists->max, 0);
        if (ret != 0)
            DsrLists_Free(dsr, 1);
    }
    return ret;
}

static inline void DsrLists_Reset(struct Dsr *dsr)
{
    struct DsrLists *lists = dsr->lists;
    int count = lists->count;
    int i;

    for (i = 0; i < count; i++)
        lists->lengths[i] = 0;
}

static inline int Srec_GetIdleState(struct Srec *srec)
{
    if (srec->f564 == 0)
        return 14;
    if (srec->f564 == 1)
        return 11;
    return 13;
}

int DsrF_GetEvent(int handle, struct DsrEvent **event)
{
    int nodes[100];
    struct SrecEvent *result;
    struct DsrEvent *ev;
    struct DsrLists *lists;
    int allWords;
    int i;
    int n;
    int count;
    int pos;
    unsigned int step;
    int loopLimit;
    int last;
    int prev;
    int max;
    int j;
    unsigned int m;
    int ret;

    if ((unsigned int)handle > 63 || DSR_handles[handle] == 0) {
        if (event != 0)
            *event = 0;
        return 1;
    }
    if (event == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no valid DSRT_EVENT_STRUCT pointer");
        return 21;
    }
    *event = 0;
    if (DSR_handles[handle]->state == 1 || DSR_handles[handle]->state == 2 || DSR_handles[handle]->state == 3) {
        DsrF_ReportState(handle);
        return 2;
    }
    if (DSR_handles[handle]->config->loopMode >= 0 && DSR_handles[handle]->config->loopThreshold > 12285) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_SpellLoopThreshold'");
        return 21;
    }
    result = Srec_GetResult(DSR_handles[handle]->srec);
    ev = &DSR_handles[handle]->event;
    lists = DSR_handles[handle]->lists;
    switch (result->type) {
    case 3:
        ev->type = 8;
        if (DSR_handles[handle]->state == 5) {
            DSR_handles[handle]->state = 4;
        } else {
            DSR_handles[handle]->state = Srec_GetIdleState(DSR_handles[handle]->srec);
        }
        break;
    case 0:
        ev->type = 0;
        break;
    case 5:
        if (DSR_handles[handle]->config->confirmSpeech != 0) {
            ev->type = 11;
            break;
        }
    case 1:
        ev->type = 1;
        break;
    case 2:
    case 4:
        StarRec_PAL_memset(ev, 0, sizeof(*ev));
        max = DSR_handles[handle]->srec->phon->maxAlternatives;
        if (max == 0 || lists->count == max) {
            if (max == 0 && lists->count < result->paths->count)
                max = result->paths->count;
            else
                max = 0;
        }
        if (max != 0) {
            ret = DsrLists_Resize(DSR_handles[handle], max);
            if (ret != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory available");
                return ret;
            }
        }
        max = lists->count;
        DsrLists_Reset(DSR_handles[handle]);
        for (i = 0; i < max; i++) {
            lists->weights[i] = -1;
            lists->values[i] = 0xffff;
            for (m = 0; m < 100; m++)
                lists->confidences[i][m] = -1;
        }
        for (m = 0; m < 100; m++)
            lists->inVoc[m] = -1;
        count = 0;
        allWords = DSR_handles[handle]->srec->phon->frames.garbageFilter;
        step = Srec_GetFrameStep(DSR_handles[handle]->srec);
        loopLimit = DSR_handles[handle]->config->loopMode;
        prev = 0;
        last = 0;
        for (i = 0; i < result->paths->count; i++) {
            if (result->paths->costs[i] <= 28293)
                lists->weights[count] = 900 - result->paths->costs[i] * 31809 / 1000000;
            else
                lists->weights[count] = -1;
            lists->values[count] = result->paths->values[i];
            pos = result->paths->lengths[i] - 1;
            n = 0;
            lists->infos[count].index = i;
            lists->infos[count].skipped = 0;
            lists->infos[count].shortened = 0;
            for (j = 0; j < result->paths->lengths[i]; j++, pos--) {
                int word;
                int name;
                int id;
                int link;
                int err;

                word = result->paths->words[i][pos];
                name = result->paths->names[i][pos];
                id = result->paths->ids[i][pos];
                link = result->paths->links[i][pos];
                if (link > last)
                    last = link;
                if (!Srec_IsGarbage(DSR_handles[handle]->srec, word) || !allWords) {
                    lists->words[count][n] = id;
                    lists->ids[count][n] = word;
                    err = IdNames_Get(lists, name, &lists->names[count][n]);
                    if (err != 0)
                        return err;
                    lists->begins[count][n] = result->paths->begins[i][pos] * step;
                    lists->ends[count][n] = result->paths->ends[i][pos] * step;
                    lists->scores[count][n] = result->paths->scores[i][pos];
                    if (i == 0) {
                        lists->confidences[count][n] = result->paths->confidences[pos];
                        lists->inVoc[n] = result->paths->inVoc[pos];
                        nodes[n] = pos;
                    } else {
                        if (link > prev)
                            nodes[n] = link;
                        else
                            nodes[n] = -1;
                        lists->confidences[count][n] = result->paths->confidences[link];
                    }
                    n++;
                    if (n >= 100)
                        break;
                } else if (Srec_GetWordType(DSR_handles[handle]->srec, word) == 2) {
                    lists->infos[count].skipped = 1;
                }
            }
            if (loopLimit >= 0) {
                struct Srec *srec = DSR_handles[handle]->srec;
                int speed = DSR_handles[handle]->config->loopThreshold;
                int k;
                int p;
                int loops;
                int type;
                int start;

                for (k = n - 1; k >= 0; k--) {
                    if (Srec_GetWordType(srec, lists->words[count][k]) == 3)
                        break;
                }
                loops = 0;
                for (; k >= 0; k--) {
                    type = Srec_GetWordType(srec, lists->words[count][k]);
                    if (type == 1)
                        continue;
                    if (type != 3)
                        break;
                    loops++;
                    if (loops > loopLimit) {
                        if ((lists->scores[count][k] << 12)
                                / (int)((lists->ends[count][k] - lists->begins[count][k]) * 30 / step) > speed)
                            break;
                    }
                }
                if (loops >= loopLimit) {
                    p = k;
                    k++;
                    start = k;
                    for (; p >= 0; p--) {
                        type = Srec_GetWordType(srec, lists->words[count][p]);
                        if (type == 3)
                            start = p;
                        else if (type != 1)
                            break;
                    }
                    if (start < k) {
                        lists->infos[count].shortened = 1;
                        for (; k < n; k++, start++) {
                            lists->words[count][start] = lists->words[count][k];
                            lists->begins[count][start] = lists->begins[count][k];
                            lists->ends[count][start] = lists->ends[count][k];
                            lists->scores[count][start] = lists->scores[count][k];
                            nodes[start] = nodes[k];
                            lists->confidences[count][start] = lists->confidences[count][k];
                            if (count == 0)
                                lists->inVoc[start] = lists->inVoc[k];
                        }
                        n = start;
                    }
                }
            }
            lists->lengths[count] = n;
            if (i == 0 && DSR_handles[handle]->best.print != 0) {
                for (j = 0; j < n; j++)
                    DSR_handles[handle]->best.print(DSR_handles[handle]->best.context, DSR_handles[handle]->best.user,
                        &result->paths->confValues[nodes[j]], 1, 11);
            }
            if (count == 0 || n > 0) {
                int same;
                int k;
                int differ;

                count++;
                same = 0;
                for (j = 0; j < count - 1; j++) {
                    if (lists->lengths[j] == lists->lengths[count - 1]) {
                        differ = 0;
                        for (k = 0; k < n; k++) {
                            if (lists->words[j][k] != lists->words[count - 1][k]) {
                                differ = 1;
                                break;
                            }
                        }
                        if (!differ) {
                            same = 1;
                            count--;
                            break;
                        }
                    }
                }
                if (count > 1 && !same) {
                    for (j = 0; j < n; j++) {
                        if (nodes[j] == -1) {
                            if (DSR_handles[handle]->empty.print != 0)
                                DSR_handles[handle]->empty.print(DSR_handles[handle]->empty.context, count - 2, (struct ConfValues *)nodes, 1, 11);
                        } else {
                            if (DSR_handles[handle]->next.print != 0)
                                DSR_handles[handle]->next.print(DSR_handles[handle]->next.context, count - 2,
                                    &result->paths->confValues[nodes[j]], 1, 11);
                        }
                    }
                }
            }
            prev = last;
            if (count >= max)
                break;
        }
        if (count == 1 && lists->lengths[0] == 0)
            count = 0;
        ev->count = count;
        ev->begin = result->begin;
        ev->end = result->end;
        ev->snr = result->snr;
        ev->threshold = result->threshold;
        ev->paths = result->count;
        ev->f24 = 174;
        if (DSR_handles[handle]->state == 5) {
            ev->type = 2;
            DSR_handles[handle]->state = 4;
        } else if (DSR_handles[handle]->state == 10 || DSR_handles[handle]->state == 12) {
            ev->type = 7;
            DSR_handles[handle]->state = DSR_handles[handle]->srec->f564 == 1 ? 11 : 13;
        }
        if (result->type == 4)
            ev->type = 9;
        break;
    default:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid speech activity state");
        return 21;
    }
    *event = &DSR_handles[handle]->event;
    return 0;
}

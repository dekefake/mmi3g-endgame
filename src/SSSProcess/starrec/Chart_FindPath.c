/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

extern int chart_once;

#define CHART_TRY(chart, statement) \
    do { \
        statement; \
        if ((chart)->error != 0) \
            return 0; \
    } while (chart_once)

struct ChartResult *Chart_FindPath(struct Chart *chart, const unsigned short index)
{
    struct ChartResult *first = 0;
    struct ChartResult **link = &first;
    struct ChartPath *path;
    int i;
    int j;
    int k;

    path = chart->path = internStarRec_PAL_calloc(sizeof(struct ChartPath), chart->size + 1);
    if (path == 0) {
        CHART_FAIL(chart, chart_once);
        return 0;
    }
    path[0].cost = 0;
    path[0].entry = 0;
    path[0].from = 0;
    for (i = 1; i <= chart->size; i++) {
        path[i].cost = path[i - 1].cost + 100;
        path[i].from = i - 1;
        path[i].entry = 0;
        for (j = 0; j < i; j++) {
            struct ChartBlock *block;
            int score = 1000;
            struct ChartEntry *best = 0;

            struct ChartEntry *entry;

            block = chart->blocks[(chart->size - j) * (chart->size - j + 1) / 2 + i - j];
            entry = block->entries;
            k = 0;
            for (; block != 0; block = block->next, k = 0, entry = block->entries) {
                for (; k < block->count; entry++) {
                    k++;
                    if (entry->symbol == 0 && entry->score >= 0 && entry->score < score) {
                        best = entry;
                        score = entry->score;
                    }
                }
            }
            if (best != 0 && best->score + path[j].cost < path[i].cost) {
                path[i].cost = best->score + path[j].cost;
                path[i].from = j;
                path[i].entry = best;
            }
        }
    }
    for (i = chart->size; i != 0; i = path[i].from) {
        if (path[i].entry != 0 && path[i].entry->key < chart->info->f0) {
            struct Tag *tag;

            CHART_TRY(chart, tag = Tag_Build(chart, path[i].entry));
            CHART_TRY(chart, *link = Chart_NewResult(chart, path[i].from, i));
            CHART_TRY(chart, (*link)->values = ChartValue_FromTags(chart, tag));
            (*link)->score = tag->f8;
            link = &(*link)->next;
            Tag_FreeList(chart, tag);
        }
    }
    internStarRec_PAL_free(chart->path);
    chart->path = 0;
    chart->results[index] = first;
    return first;
}

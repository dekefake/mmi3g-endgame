/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void *StarRec_PAL_memmove(void *dest, const void *src, int size);

#define AGENDA_WRAP(pos, size) \
    do { \
        if ((pos) >= (size)) \
            (pos) -= (size); \
        else if ((pos) < 0) \
            (pos) += (size); \
    } while (0)

void Agenda_Push(struct Chart *chart, int score, struct ChartEntry *item, int from, int to)
{
    char text[32];
    int range;
    int n;
    int low;
    int pos;
    int mid;

    if (chart->agenda.count == chart->agenda.size) {
        struct AgendaEntry *entries = internStarRec_PAL_calloc(chart->agenda.count + 64, sizeof(struct AgendaEntry));

        if (entries != 0) {
            struct AgendaEntry *out = entries + 64;
            struct AgendaEntry *in = chart->agenda.entries + chart->agenda.pos;
            int left = chart->agenda.size - chart->agenda.pos;

            while (left-- != 0) {
                out->entry = in->entry;
                out->score = in->score;
                out->span = in->span;
                out++;
                in++;
            }
            in = chart->agenda.entries;
            left = chart->agenda.pos;
            while (left-- != 0) {
                out->entry = in->entry;
                out->score = in->score;
                out->span = in->span;
                in++;
                out++;
            }
            chart->agenda.size += 64;
            internStarRec_PAL_free(chart->agenda.entries);
            chart->agenda.entries = entries;
            chart->agenda.pos = 64;
        } else {
            int last = chart->agenda.pos - 1;

            AGENDA_WRAP(last, chart->agenda.size);
            if (chart->agenda.entries[last].score <= score)
                return;
            chart->agenda.count--;
        }
    }
    if (chart->agenda.count != 0) {
        if (chart->agenda.entries[chart->agenda.pos].score > score) {
            low = 0;
        } else {
            low = 0;
            n = chart->agenda.count;
            range = to - from;
            do {
                struct AgendaEntry *entry;
                int width;
                int best;
                int at;

                mid = n / 2 + low;
                at = mid + chart->agenda.pos;
                AGENDA_WRAP(at, chart->agenda.size);
                entry = chart->agenda.entries;
                width = ((int)entry[at].span & 255) - ((int)entry[at].span >> 8 & 255);
                if (score < entry[at].score || (score == entry[at].score && (range > width || item->score != -3))) {
                    n = mid - low;
                } else {
                    n = n + low - mid - 1;
                    low = mid + 1;
                }
            } while (n > 0);
        }
        pos = chart->agenda.pos + low;
        AGENDA_WRAP(pos, chart->agenda.size);
        if (low == 0) {
            pos = chart->agenda.pos - 1;
            AGENDA_WRAP(pos, chart->agenda.size);
            chart->agenda.pos = pos;
        } else {
            int end = chart->agenda.pos + chart->agenda.count;

            AGENDA_WRAP(end, chart->agenda.size);
            if (pos < end) {
                StarRec_PAL_memmove(chart->agenda.entries + pos + 1, chart->agenda.entries + pos,
                                    (end - pos) * sizeof(struct AgendaEntry));
            } else if (pos > end) {
                StarRec_PAL_memmove(chart->agenda.entries + 1, chart->agenda.entries, end * sizeof(struct AgendaEntry));
                StarRec_PAL_memmove(chart->agenda.entries, chart->agenda.entries + chart->agenda.size - 1,
                                    sizeof(struct AgendaEntry));
                StarRec_PAL_memmove(chart->agenda.entries + pos + 1, chart->agenda.entries + pos,
                                    (chart->agenda.size - pos - 1) * sizeof(struct AgendaEntry));
            }
        }
    } else {
        pos = chart->agenda.pos;
    }
    {
        struct AgendaEntry *entry = &chart->agenda.entries[pos];

        entry->score = score;
        entry->entry = item;
        entry->span = (unsigned char)from << 8 | (unsigned char)to;
    }
    chart->agenda.count++;
}

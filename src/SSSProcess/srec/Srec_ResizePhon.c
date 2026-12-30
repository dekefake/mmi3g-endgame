/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void *StarRec_PAL_memset(void *data, int value, unsigned int size);

int Srec_ResizePhon(struct SrecPhon *phon, int nstates, int nframes, int f4576)
{
    int i;
    int old = phon->nlists;
    struct SrecTrace *lists = &phon->trace;
    int *values;

    phon->nbestAlternatives = f4576;
    phon->nframes = nframes;
    if (nstates != old) {
        phon->nlists = 0;
        internStarRec_PAL_free(phon->paths.costs);
        phon->paths.costs = 0;
        internStarRec_PAL_free(phon->paths.values);
        phon->paths.values = 0;
        for (i = 0; i < old; i++) {
            internStarRec_PAL_free(phon->paths.f8[i]);
            phon->paths.f8[i] = 0;
            internStarRec_PAL_free(phon->paths.words[i]);
            phon->paths.words[i] = 0;
            internStarRec_PAL_free(phon->paths.ids[i]);
            phon->paths.ids[i] = 0;
            internStarRec_PAL_free(phon->paths.names[i]);
            phon->paths.names[i] = 0;
            internStarRec_PAL_free(phon->paths.begins[i]);
            phon->paths.begins[i] = 0;
            internStarRec_PAL_free(phon->paths.ends[i]);
            phon->paths.ends[i] = 0;
            internStarRec_PAL_free(phon->paths.scores[i]);
            phon->paths.scores[i] = 0;
            internStarRec_PAL_free(phon->paths.links[i]);
            phon->paths.links[i] = 0;
        }
        internStarRec_PAL_free(phon->paths.f8);
        phon->paths.f8 = 0;
        internStarRec_PAL_free(phon->paths.words);
        phon->paths.words = 0;
        internStarRec_PAL_free(phon->paths.ids);
        phon->paths.ids = 0;
        internStarRec_PAL_free(phon->paths.names);
        phon->paths.names = 0;
        internStarRec_PAL_free(phon->paths.begins);
        phon->paths.begins = 0;
        internStarRec_PAL_free(phon->paths.ends);
        phon->paths.ends = 0;
        internStarRec_PAL_free(phon->paths.scores);
        phon->paths.scores = 0;
        internStarRec_PAL_free(phon->paths.links);
        phon->paths.links = 0;
        internStarRec_PAL_free(phon->paths.lengths);
        phon->paths.lengths = 0;
        internStarRec_PAL_free(phon->history.f0);
        phon->history.f0 = 0;
    }
    internStarRec_PAL_free(phon->trace.previous);
    phon->trace.previous = 0;
    internStarRec_PAL_free(phon->trace.links);
    phon->trace.links = 0;
    internStarRec_PAL_free(phon->trace.f0);
    phon->trace.f0 = 0;
    lists->f0 = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->f0) {
        Srec_FreePhon(&phon);
        return 0xc510;
    }
    lists->links = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->links) {
        Srec_FreePhon(&phon);
        return 0xc510;
    }
    lists->previous = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->previous) {
        Srec_FreePhon(&phon);
        return 0xc510;
    }
    StarRec_PAL_memset(phon->history.f36, 0, (phon->net->search->nodes[1].arcs + 1) * sizeof(int));
    if (nstates != old) {
        phon->nstates = 0;
        lists = (struct SrecTrace *)&phon->history;
        values = internStarRec_PAL_calloc(nstates, 3 * sizeof(int));
        if (!values) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        lists->f0 = values;
        values += nstates;
        lists->links = values;
        values += nstates;
        lists->previous = values;
        phon->paths.lengths = internStarRec_PAL_calloc(nstates, sizeof(int));
        if (!phon->paths.lengths) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.f8 = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.f8) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.words = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.words) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.ids = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.ids) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.names = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.names) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.begins = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.begins) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.ends = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.ends) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.scores = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.scores) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.links = internStarRec_PAL_calloc(nstates, sizeof(int *));
        if (!phon->paths.links) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->nstates = phon->nlists = nstates;
        for (i = 0; nstates > i; i++) {
            phon->paths.f8[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.f8[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.words[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.words[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.ids[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.ids[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.names[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.names[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.begins[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.begins[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.ends[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.ends[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.scores[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.scores[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
            phon->paths.links[i] = internStarRec_PAL_calloc(100, sizeof(int));
            if (!phon->paths.links[i]) {
                Srec_FreePhon(&phon);
                return 0xc510;
            }
        }
        phon->paths.costs = internStarRec_PAL_calloc(nstates, sizeof(int));
        if (!phon->paths.costs) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
        phon->paths.values = internStarRec_PAL_calloc(nstates, sizeof(int));
        if (!phon->paths.values) {
            Srec_FreePhon(&phon);
            return 0xc510;
        }
    }
    phon->history.f56 = 0;
    return 0;
}

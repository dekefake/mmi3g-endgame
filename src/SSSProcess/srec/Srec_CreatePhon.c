/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);
unsigned int StarRec_PAL_strlen(const char *text);
struct SrecFeatures *SAIPDevCBData_2376(struct SrecSizes *sizes) __asm__("FUN_08100cbc");
void Srec_FreePhon(struct SrecPhon **phon) __asm__("FUN_080c5c78");
int srec_beams[13] = { 1, 1, 10, 10, 10, 10, 10, 10, 10, 5, 3, 10, 10 };
struct SrecPhon *Srec_CreatePhon(int *version, struct SrecSizes *sizes, struct StarRecDict *dict, struct DecoderInfo *info,
                                 struct ConfNet *confidence, struct ConfNet *confidenceAlt, struct ConfNet *confidenceInvoc, int nstates, int f4576, int nframes, int *missing) __asm__("FUN_080c454c");

struct SrecPhon *Srec_CreatePhon(int *version, struct SrecSizes *sizes, struct StarRecDict *dict, struct DecoderInfo *info,
                                 struct ConfNet *confidence, struct ConfNet *confidenceAlt, struct ConfNet *confidenceInvoc, int nstates, int f4576, int nframes, int *missing)
{
    struct SrecPhon *phon;
    int i;
    int n48;
    int n44;
    struct SrecTrace *lists;
    struct SrecFeatures *features;
    int silent;
    int nvoices;
    int k;
    int j;
    int name;
    int size;
    int found;

    phon = internStarRec_PAL_calloc(1, sizeof(struct SrecPhon));
    if (!phon)
        return 0;
    if (version)
        phon->version = *version;
    else
        phon->version = 7859;
    phon->history.f56 = 0;
    phon->nlists = 0;
    phon->nstates = nstates;
    phon->f4576 = f4576;
    phon->nframes = nframes;
    phon->beams = srec_beams;
    phon->net = StarRecNet_Create(dict);
    if (!phon->net) {
        Srec_FreePhon(&phon);
        return 0;
    }
    sizes->total = 0;
    for (i = 0; i < phon->net->nlocal; i++) {
        if (phon->net->ranges[i].count > 0)
            sizes->total += phon->net->ranges[i].count;
    }
    features = phon->features = SAIPDevCBData_2376(sizes);
    if (!phon->features) {
        Srec_FreePhon(&phon);
        return 0;
    }
    n48 = features->table.count;
    n44 = features->table.f0;
    phon->decoder = Decoder_Create(info);
    if (!phon->decoder) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->decoder->rules = internStarRec_PAL_calloc(phon->net->nlocal + 1, sizeof(int));
    if (!phon->decoder->rules) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->decoder->nrules = phon->net->nlocal + 1;
    silent = 1;
    found = 0;
    nvoices = phon->decoder->ntopics;
    if (phon->net->nlocal == 0) {
        silent = 0;
    } else {
        for (k = nvoices - 1; !found && k >= 0; k--) {
            const char *text = phon->decoder->names + phon->decoder->topics[k].name;

            if (*text == '+' && StarRec_PAL_strcmp(text, "+vt+") == 0) {
                silent = 0;
                found = 1;
            }
        }
    }
    if (silent == 1) {
        *missing = silent;
        Srec_FreePhon(&phon);
        return 0;
    }
    for (k = 0; k < phon->net->nlocal; k++) {
        const char *text = StarRecNet_GetRuleName(phon->net, k);

        if (StarRec_PAL_strcmp(text, "@voice:+vt+") == 0) {
            found = 0;
            for (j = 0; j < nvoices && !found; j++) {
                if (StarRec_PAL_strcmp(phon->decoder->names + phon->decoder->topics[j].name, "+vt+") == 0) {
                    phon->decoder->rules[k] = ~j;
                    phon->decoder->voice = k;
                    found = 1;
                }
            }
        } else if (StarRec_PAL_strncmp(text, "@voice:", 7) == 0) {
            found = 0;
            for (j = 0; j < nvoices && !found; j++) {
                name = phon->decoder->topics[j].name;
                size = StarRec_PAL_strlen(phon->decoder->names + name);
                if (StarRec_PAL_strncmp(phon->decoder->names + name, "+vt_",
                                        4) == 0 && phon->decoder->names[name + size - 1] == '+' && StarRec_PAL_strncmp(text + 7, phon->decoder->names + name + 4, size - 5) == 0) {
                    phon->decoder->rules[k] = ~j;
                    found = 1;
                }
            }
        }
    }
    found = 0;
    for (j = 0; j < nvoices && !found; j++) {
        name = phon->decoder->topics[j].name;
        if (StarRec_PAL_strcmp(phon->decoder->names + name, "+plr+") == 0) {
            phon->decoder->rules[k] = ~j;
            phon->decoder->silence = k;
            found = 1;
        }
    }
    phon->confidence = confidence;
    phon->confidenceAlt = confidenceAlt;
    phon->confidenceInvoc = confidenceInvoc;
    lists = &phon->trace;
    lists->f0 = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->f0) {
        Srec_FreePhon(&phon);
        return 0;
    }
    lists->links = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->links) {
        Srec_FreePhon(&phon);
        return 0;
    }
    lists->previous = internStarRec_PAL_calloc(nstates * nframes, sizeof(int));
    if (!lists->previous) {
        Srec_FreePhon(&phon);
        return 0;
    }
    lists = (struct SrecTrace *)&phon->history;
    {
        int *values;

        values = internStarRec_PAL_calloc(nstates, 3 * sizeof(int));
        if (!values) {
            Srec_FreePhon(&phon);
            return 0;
        }
        lists->f0 = values;
        values += nstates;
        lists->links = values;
        values += nstates;
        lists->previous = values;
    }
    phon->buffer = internStarRec_PAL_calloc(1, sizeof(struct SrecBuffer));
    if (!phon->buffer) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->buffer->size = 50;
    phon->buffer->last = -1;
    phon->paths.lengths = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!phon->paths.lengths) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f8 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f8) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f12 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f12) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f16 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f16) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f20 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f20) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f24 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f24) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f28 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f28) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f32 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f32) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f4444 = internStarRec_PAL_calloc(nstates, sizeof(int *));
    if (!phon->paths.f4444) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->nlists = nstates;
    for (i = 0; i < phon->nlists; i++) {
        phon->paths.f8[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f8[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f12[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f12[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f16[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f16[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f20[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f20[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f24[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f24[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f28[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f28[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f32[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f32[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
        phon->paths.f4444[i] = internStarRec_PAL_calloc(100, sizeof(int));
        if (!phon->paths.f4444[i]) {
            Srec_FreePhon(&phon);
            return 0;
        }
    }
    phon->paths.f36 = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!phon->paths.f36) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->paths.f40 = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!phon->paths.f40) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->history.beams = internStarRec_PAL_calloc(nframes, sizeof(int));
    if (!phon->history.beams) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->history.bests = internStarRec_PAL_calloc(nframes, sizeof(int));
    if (!phon->history.bests) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->history.gains = internStarRec_PAL_calloc(nframes, sizeof(int));
    if (!phon->history.beams) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->f28 = internStarRec_PAL_calloc(n48, sizeof(int));
    if (!phon->f28) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->f32 = internStarRec_PAL_calloc(n44, sizeof(int));
    if (!phon->f32) {
        Srec_FreePhon(&phon);
        return 0;
    }
    phon->history.levels = 0;
    phon->history.levels = internStarRec_PAL_calloc(201, sizeof(int));
    if (!phon->history.levels) {
        Srec_FreePhon(&phon);
        return 0;
    }
    return phon;
}

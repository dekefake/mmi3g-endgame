/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void *internStarRec_PAL_realloc(void *data, unsigned int size);
void internStarRec_PAL_free(void *data);
void *StarRec_PAL_memset(void *to, int value, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);
int StarRec_PAL_memcmp(const void *a, const void *b, unsigned int size);
unsigned int StarRec_PAL_strlen(const char *text);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);
struct bitarray *bitarray_new(unsigned int size);
void bitarray_free(struct bitarray *bits);
int bitarray_tst(struct bitarray *bits, unsigned int index);
void bitarray_set(struct bitarray *bits, unsigned int index);

int vit_GenerateResult(struct SrecPhon *phon)
{
    const char *function = "vit_GenerateResult";
    int error = 0;
    struct StarRecNet *net = phon->net;
    struct Decoder *decoder = phon->decoder;
    unsigned char *classes = net->states;
    struct DecoderWord *table = decoder->words;
    struct StarRecCand *nodes = net->tree->cands;
    int nstates = phon->nstates;
    int state;
    int begin;
    int end;
    int split;
    int frame;
    int best;
    int link;
    int id;
    int class;
    int entry;
    unsigned int count;
    int result;
    int i;
    int found;
    int first;
    int last;
    int any;
    int matched;
    unsigned int otherLength;
    unsigned int length;
    const char *otherName;
    const const char *name;
    struct SrecTrace *trace = &phon->trace;
    struct SrecPaths *paths = &phon->paths;
    struct SrecFrames *frames = &phon->frames;
    int score;
    int low;
    struct ConfValues *stats = paths->confValues;
    int bestScore;
    int lastScore;
    int offset;
    int ends[200];
    int begins[200];
    int hits[200];
    int done[100];
    int rows[200];
    int columns[200];
    int nsegments;
    unsigned int total = 1;
    int segment;
    int rule;
    int f4;
    int modelId;
    int code;

    paths->f4448 = nsegments = 0;
    if (frames->count <= 0)
        return error;
    offset = -3144;
    for (i = 0; frames->frame > i; i++)
        offset = offset - phon->history.beams[i];
    for (i = 0; i <= 199; i++) {
        hits[i] = 0;
        rows[i] = 0;
        columns[i] = 0;
        begins[i] = 0;
        ends[i] = 0;
    }
    for (i = 0; i <= 99; i++)
        done[i] = 0;
    any = 0;
    bestScore = 0;
    lastScore = 0;
    score = 0;
    result = 0;
    for (i = 0; i < nstates; i++) {
        state = frames->count * nstates + i;
        paths->costs[result] = trace->f0[state];
        count = 0;
        first = 1;
        last = !trace->previous[state];
        while (!last || trace->links[state] > 1 || trace->links[state] < 0) {
            link = entry = trace->links[state];
            if (link < 0) {
                struct SrecNodeSet *members = &phon->buffer->sets[-link - 1];

                total = total > members->bits->size ? total : members->bits->size;
                found = Srec_GetSetNode(link, phon);
                link = nodes[found].phone;
                Srec_ResolveLink(phon, found, &rule, &modelId, &code, &f4);
                name = StarRecNet_GetWordName(phon->net, code);
                length = StarRec_PAL_strlen(name);
            } else {
                Srec_ResolveLink(phon, link, &rule, &modelId, &code, &f4);
                name = StarRecNet_GetWordName(phon->net, code);
                length = StarRec_PAL_strlen(name);
                if (link > 1)
                    link = nodes[link - 2].phone;
            }
            id = table[link].id;
            class = classes[id];
            end = state / nstates;
            begin = trace->previous[state] / nstates;
            if (count == 100) {
                unsigned int j;

                count--;
                for (j = 0; j < count; j++) {
                    paths->f8[result][j] = paths->f8[result][j + 1];
                    paths->begins[result][j] = paths->begins[result][j + 1];
                    paths->ends[result][j] = paths->ends[result][j + 1];
                    paths->scores[result][j] = paths->scores[result][j + 1];
                }
            }
            if (first && (class > 1 || last)) {
                if (trace->links[state] < 0)
                    paths->costs[result] = paths->costs[result] + Srec_GetBestScore(phon, trace->links[state], 0);
                else
                    paths->costs[result] = paths->costs[result] + Srec_GetTripleScore(decoder, link, 0, class, 4, -1, -1);
                first = 0;
            }
            matched = 0;
            for (segment = 0; paths->f4448 > segment; segment++) {
                int beginDelta = begin - begins[segment];
                int endDelta = end - ends[segment];

                if (beginDelta > -20 && beginDelta < 20 && endDelta > -20 && endDelta < 20) {
                    int other = paths->f8[rows[segment]][columns[segment]];
                    int otherRule;
                    int otherF4;
                    int otherId;
                    int otherCode;

                    if (other < 0) {
                        int k;
                        struct SrecNodeSet *members = &phon->buffer->sets[-other - 2];
                        int node;
                        struct StarRecCand *list = phon->net->tree->cands;

                        k = 0;
                        node = members->first;
                        while (members->bits->size > k) {
                            Srec_ResolveLink(phon, node, &otherRule, &otherId, &otherCode, &otherF4);
                            otherName = StarRecNet_GetWordName(phon->net, otherCode);
                            otherLength = StarRec_PAL_strlen(otherName);
                            if (otherLength == length && !StarRec_PAL_strncmp(otherName, name, otherLength)) {
                                stats[segment].hits = stats[segment].hits + 1;
                                hits[segment] = 1;
                                paths->links[result][count] = segment;
                                matched = 1;
                                break;
                            }
                            k++;
                            node = list[node].next;
                        }
                    } else {
                        Srec_ResolveLink(phon, other, &otherRule, &otherId, &otherCode, &otherF4);
                        otherName = StarRecNet_GetWordName(phon->net, otherCode);
                        otherLength = StarRec_PAL_strlen(otherName);
                        if (otherLength == length && !StarRec_PAL_strncmp(otherName, name, otherLength)) {
                            stats[segment].hits = stats[segment].hits + 1;
                            hits[segment] = 1;
                            paths->links[result][count] = segment;
                            matched = 1;
                            break;
                        }
                    }
                }
            }
            if (!matched) {
                rows[nsegments] = result;
                columns[nsegments] = count;
                paths->links[result][count] = nsegments;
                ends[nsegments] = end;
                begins[nsegments] = begin;
                low = 9431;
                best = begin;
                for (frame = begin; (end - begin) / 3 + begin >= frame; frame++) {
                    if (phon->history.bests[frame] <= low) {
                        low = phon->history.bests[frame];
                        best = frame;
                    }
                }
                if (low < -2461) {
                    int quiet = 1;

                    split = best;
                    while (split < end && quiet == 1) {
                        if (phon->history.bests[split + 1] > low + 2)
                            quiet = 0;
                        if (phon->history.gains[split] > 628)
                            quiet = 0;
                        split++;
                    }
                    split--;
                    if (begin + 1 >= split || end - 10 < split)
                        split = begin;
                } else {
                    split = begin;
                }
                score = trace->f0[state] - phon->history.bests[split];
                for (segment = split; segment <= end; segment++)
                    score = score - phon->history.beams[segment];
                stats[nsegments].length = end - split + 1;
                stats[nsegments].hits = 0;
                stats[nsegments].average = score / stats[nsegments].length;
                for (segment = begin; segment < split; segment++)
                    score = score - phon->history.beams[segment];
                score += phon->history.bests[split] - trace->f0[trace->previous[state]];
                paths->scores[result][count] = score * 30 / 4096;
                if (any)
                    stats[nsegments].offset = bestScore - paths->costs[result];
                if (nsegments < 199)
                    nsegments++;
            } else {
                paths->scores[result][count] = paths->scores[rows[segment]][columns[segment]];
            }
            if (trace->links[state] < 0) {
                int value = trace->links[state];

                entry = value - 1;
            }
            paths->f8[result][count] = entry;
            paths->begins[result][count] = begin;
            paths->ends[result][count] = end;
            count++;
            state = trace->previous[state];
            last = !trace->previous[state];
        }
        paths->lengths[result] = count;
        if (any && paths->costs[result] < 23000) {
            int k;

            for (k = 0; paths->lengths[0] > k; k++) {
                if (!hits[k] && !done[k]) {
                    stats[k].offset = paths->costs[result] - bestScore;
                    done[k] = 1;
                }
                hits[k] = 0;
            }
        }
        if (count) {
            int k;

            for (k = 0; k < result; k++) {
                if (paths->lengths[k] == count &&
                    !StarRec_PAL_memcmp(paths->f8[k], paths->f8[result], count * sizeof(int))) {
                    result--;
                    nsegments = paths->f4448;
                    break;
                }
            }
            if (paths->costs[k] < 12288) {
                paths->f4448 = nsegments;
                lastScore = paths->costs[result];
                paths->values[result] = paths->costs[result] + offset + 3144;
                if (!any) {
                    any = 1;
                    bestScore = paths->costs[result];
                }
                result++;
            } else {
                nsegments = paths->f4448;
            }
        }
    }
    paths->count = result;
    if (result > 0) {
        for (i = 0; paths->lengths[0] > i; i++) {
            if (!done[i])
                stats[i].offset = lastScore - bestScore;
            if (phon->confidence)
                paths->confidences[i] = ConfNet_Compute(phon->confidence, &stats[i], nstates);
            if (phon->confidenceInvoc)
                paths->inVoc[i] = ConfNet_Compute(phon->confidenceInvoc, &stats[i], nstates);
        }
        if (phon->confidenceAlt) {
            for (i = paths->lengths[0]; paths->f4448 > i; i++)
                paths->confidences[i] = ConfNet_Compute(phon->confidenceAlt, &stats[i], nstates);
        }
    }
    if (!error) {
        int npaths = 0;
        int expanded = 0;
        int limit = phon->maxAlternatives;
        int lastRow = 0;
        int *counts = internStarRec_PAL_calloc(nstates, sizeof(int));
        struct StarRecCand *list = phon->net->tree->cands;
        struct bitarray **sets = 0;
        int *sizes = 0;
        struct bitarray *members = 0;
        int capacity = 0;
        int nsets = 0;
        int *starts;
        int *cursor;
        int nrows;
        int value;
        int *current;
        int *previous;
        int previousLink;
        int sum;
        int k;

        segment = 0;
        starts = internStarRec_PAL_calloc(nstates, sizeof(int));
        cursor = starts;
        nrows = paths->count;
        current = internStarRec_PAL_calloc(total, sizeof(int));
        previous = internStarRec_PAL_calloc(total, sizeof(int));
        if (!counts || !starts || !current || !previous)
            error = 50448;
        for (i = 0; i < nrows && !error; i++) {
            previousLink = 0;
            if (limit && npaths >= limit)
                break;
            if (paths->lengths[i] <= 0)
                continue;
            if (*paths->f8[i] == -1)
                break;
            StarRec_PAL_memset(current, 0, total * sizeof(int));
            *current = 1;
            for (k = 0; paths->lengths[i] > k; k++) {
                StarRec_PAL_memcpy(previous, current, total * sizeof(int));
                StarRec_PAL_memset(current, 0, total * sizeof(int));
                value = paths->f8[i][k];
                if (value < -1) {
                    int member;
                    int size;
                    int bit;
                    struct SrecNodeSet *set;
                    struct bitarray *bits;

                    set = &phon->buffer->sets[-value - 2];
                    bits = 0;
                    expanded = 1;
                    size = set->bits->size;
                    if (capacity <= nsets) {
                        int need;
                        struct bitarray **grownSets;
                        int *grownSizes;

                        need = capacity + 10;
                        grownSets = internStarRec_PAL_realloc(sets, need * sizeof(struct bitarray *));
                        grownSizes = internStarRec_PAL_realloc(sizes, need * sizeof(int));
                        if (grownSets)
                            sets = grownSets;
                        if (grownSizes)
                            sizes = grownSizes;
                        if (grownSets && grownSizes)
                            capacity = need;
                        else
                            error = 50448;
                    }
                    if (!error) {
                        bits = bitarray_new(set->bits->size);
                        if (bits)
                            sets[nsets++] = bits;
                        else
                            error = 50448;
                    }
                    bit = 0;
                    member = set->first;
                    while (set->bits->size > bit && !error) {
                        if (bitarray_tst(set->bits, bit)) {
                            if (previousLink > -1) {
                                int phone;
                                int phoneF4;

                                if (!previousLink) {
                                    phone = previousLink;
                                    phoneF4 = -1;
                                }
                                if (previousLink > 1) {
                                    phone = list[previousLink - 2].phone;
                                    phoneF4 = list[previousLink - 2].index;
                                }
                                if (Srec_HasTriple(phon, list[member].phone, phone, list[member].index, phoneF4)) {
                                    bitarray_set(bits, bit);
                                    current[bit] = *previous;
                                }
                            } else if (previousLink < -1) {
                                int otherBit;
                                int other;
                                struct SrecNodeSet *otherSet;

                                otherSet = &phon->buffer->sets[-previousLink - 2];
                                otherBit = 0;
                                other = otherSet->first;
                                while (members->size > otherBit) {
                                    if (bitarray_tst(members, otherBit) &&
                                        Srec_HasTriple(phon, list[member].phone, list[other].phone, list[member].index,
                                                       list[other].index)) {
                                        if (!bitarray_tst(bits, bit))
                                            bitarray_set(bits, bit);
                                        current[bit] = current[bit] + previous[otherBit];
                                    }
                                    otherBit++;
                                    other = list[other].next;
                                }
                            }
                        }
                        bit++;
                        member = list[member].next;
                    }
                    sizes[nsets - 1] = size;
                    members = bits;
                    previousLink = value;
                } else if (value > -1) {
                    int phone = value;
                    int phoneId;
                    int phoneClass;
                    int j;

                    if (value > 1)
                        phone = phon->net->tree->cands[value - 2].phone;
                    phoneId = phon->decoder->words[phone].id;
                    phoneClass = phoneId >= 0 ? phon->net->states[phoneId] : 4;
                    if (phoneClass > 1)
                        previousLink = value;
                    for (j = 0; j < total; j++)
                        *current = *current + previous[j];
                }
            }
            sum = 0;
            {
                int j;

                for (j = 0; j < total; j++)
                    sum += current[j];
            }
            if (!error &&
                (!sum || (phon->frames.garbageFilter && paths->lengths[i] == k && !previousLink && i > 0))) {
                int j;
                int set;

                for (set = nsets - 1; set >= segment; set--)
                    bitarray_free(sets[set]);
                nsets = segment;
                for (j = i; nrows - 1 > j; j++) {
                    for (k = 0; paths->lengths[j + 1] > k; k++) {
                        paths->f8[j][k] = paths->f8[j + 1][k];
                        paths->begins[j][k] = paths->begins[j + 1][k];
                        paths->ends[j][k] = paths->ends[j + 1][k];
                        paths->scores[j][k] = paths->scores[j + 1][k];
                        paths->links[j][k] = paths->links[j + 1][k];
                    }
                    while (paths->lengths[j] > k) {
                        paths->f8[j][k] = -1;
                        k++;
                    }
                    paths->lengths[j] = paths->lengths[j + 1];
                    paths->costs[j] = paths->costs[j + 1];
                    paths->values[j] = paths->values[j + 1];
                }
                nrows--;
                i--;
            } else if (!error) {
                *cursor++ = nsets;
                counts[i] = sum;
                segment = nsets;
                npaths += sum;
            }
        }
        internStarRec_PAL_free(current);
        current = 0;
        internStarRec_PAL_free(previous);
        previous = 0;
        lastRow = i - 1;
        if (limit > 0 && npaths > limit) {
            int used = 0;

            npaths = limit;
            for (i = 0; i < nrows; i++) {
                if (counts[i] + used > limit) {
                    if (limit > used) {
                        counts[i] = limit - used;
                        lastRow = i;
                    } else {
                        counts[i] = 0;
                    }
                }
                used += counts[i];
            }
        }
        if (expanded && !error) {
            if (phon->nlists < npaths) {
                int failed = 0;
                int need = npaths;
                void *grown;
                int j;

                grown = internStarRec_PAL_realloc(phon->paths.lengths, need * sizeof(int *));
                if (grown)
                    phon->paths.lengths = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.f8, need * sizeof(int *));
                if (grown)
                    phon->paths.f8 = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.words, need * sizeof(int *));
                if (grown)
                    phon->paths.words = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.ids, need * sizeof(int *));
                if (grown)
                    phon->paths.ids = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.names, need * sizeof(int *));
                if (grown)
                    phon->paths.names = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.begins, need * sizeof(int *));
                if (grown)
                    phon->paths.begins = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.ends, need * sizeof(int *));
                if (grown)
                    phon->paths.ends = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.scores, need * sizeof(int *));
                if (grown)
                    phon->paths.scores = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.links, need * sizeof(int *));
                if (grown)
                    phon->paths.links = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.costs, need * sizeof(int *));
                if (grown)
                    phon->paths.costs = grown;
                else
                    failed = 1;
                grown = internStarRec_PAL_realloc(phon->paths.values, need * sizeof(int *));
                if (grown)
                    phon->paths.values = grown;
                else
                    failed = 1;
                if (!failed) {
                    for (j = phon->nlists; j < npaths && !failed; j++) {
                        phon->paths.f8[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.words[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.ids[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.names[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.begins[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.ends[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.scores[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        phon->paths.links[j] = internStarRec_PAL_calloc(100, sizeof(int));
                        if (!phon->paths.f8[j] || !phon->paths.words[j] || !phon->paths.ids[j] || !phon->paths.names[j] || !phon->paths.begins[j] || !phon->paths.ends[j] || !phon->paths.scores[j] || !phon->paths.links[j]) {
                            failed = 1;
                            npaths = j + 1;
                        }
                    }
                    phon->nlists = npaths;
                }
                if (failed)
                    error = 50448;
            }
            if (!limit || npaths < limit)
                phon->paths.count = npaths;
            else
                phon->paths.count = limit;
            npaths--;
            for (i = lastRow; i >= 0 && !error; i--) {
                int start;
                int j;

                if (!i)
                    start = 0;
                else
                    start = starts[i - 1];
                if (paths->lengths[i] > 0) {
                    Srec_ExpandPaths(phon, i, npaths, counts[i], start, sets, sizes);
                    npaths = npaths - counts[i];
                } else {
                    for (j = 0; paths->f8[i][j] != -1; j++)
                        paths->f8[i][j] = -1;
                }
            }
        } else if (!error) {
            for (i = npaths; phon->nlists > i; i++) {
                int j;

                for (j = 0; paths->lengths[i] > j; j++)
                    paths->f8[i][j] = -1;
                paths->lengths[i] = 0;
            }
            paths->count = npaths;
        }
        for (npaths = 0; phon->buffer->last >= npaths; npaths++)
            bitarray_free(phon->buffer->blocks[npaths].bits);
        phon->buffer->last = -1;
        phon->buffer->count = 0;
        for (npaths = 0; npaths < nsets; npaths++)
            bitarray_free(sets[npaths]);
        internStarRec_PAL_free(sets);
        internStarRec_PAL_free(sizes);
        internStarRec_PAL_free(counts);
        internStarRec_PAL_free(starts);
        if (!error) {
            for (npaths = 0; paths->count > npaths; npaths++) {
                for (i = 0; paths->lengths[npaths] > i; i++) {
                    int pathRule;
                    int pathId;
                    int pathF4;
                    int pathCode;

                    Srec_ResolveLink(phon, paths->f8[npaths][i], &pathRule, &pathId, &pathCode, &pathF4);
                    paths->words[npaths][i] = pathId;
                    paths->ids[npaths][i] = pathCode;
                    paths->names[npaths][i] = pathF4;
                }
            }
        }
    }
    return error;
}

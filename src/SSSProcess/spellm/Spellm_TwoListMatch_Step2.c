/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm.h"

typedef unsigned char u8;
typedef unsigned short u16;

struct SpellmTLM {
    struct Spellm *spellm;
    struct Spellm *owner;
    int nunits;
    int nunits2;
    u16 *scores;
    u16 *scores2;
    int *units;
    void *f28;
    int *order;
    void *f36;
    int nmatches;
    int f44;
    const u8 *f48;
    int reserved[4];
    int *pairs;
    int *pairs2;
    u16 *oldScores;
    u16 *oldScores2;
    int npairs;
    int npairs2;
    int *keys;
    int *names;
    int *sorted;
    int *f104;
    int *f108;
    int *f112;
    int *f116;
    char *f120;
    int maxResults;
    int f128;
    const u8 **positions;
    int *rows;
    int *bitPositions;
    u8 *halves;
    u8 *codes;
    int maxRows;
    int nrows;
    const u8 *f160;
    int f164;
    int base[16];
    unsigned int mask[16];
    int language;
    int f300;
    int f304;
    int codeSize;
    int f312;
    int f316;
    int bits[16];
    const u8 *deltas;
    const u8 *codeData;
};

int Spellm_TwoListMatch_Deinit(struct SpellmTLM *tlm) __asm__("FUN_080d97a8");
void Tts_Sort(int *keys, int *order, int from, int to) __asm__("FUN_080d987c");
void Tts_MinPairs(const int *pairs, int count, u16 *values, u16 *old) __asm__("FUN_080d995c");
int Tts_Compare(const char *a, const u8 *b, int size) __asm__("FUN_080d1a54");
int Spellm_GetSpelling(struct Spellm *spellm, int index, void **text, int *start, int *id) __asm__("FUN_080d9574");
int Spellm_TwoListMatch_Step2(struct SpellmTLM **handle, struct Spellm *spellm, const u8 *data, int count)
    __asm__("FUN_080d9d70");

struct SpellmEntry {
    short f0;
    short score;
    int f4;
    int unit;
    int id;
    int f16;
};

#define READ_24(p) ((p)[0] + ((p)[1] << 8) + ((p)[2] << 16))
#define READ_32(p) ((p)[0] + ((p)[1] << 8) + ((p)[2] << 16) + ((p)[3] << 24))

#define TLM_GROW(field, size) \
    if (tlm->field == 0) { \
        if ((tlm->field = internStarRec_PAL_malloc(size)) == 0) \
            return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4; \
    } else { \
        void *grown = internStarRec_PAL_realloc(tlm->field, size); \
        if (grown == 0) \
            return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4; \
        tlm->field = grown; \
    }

static inline int Spellm_TwoListMatch_Init(struct SpellmTLM **handle)
{
    struct SpellmTLM *tlm;

    if (handle == 0)
        return 3;
    tlm = internStarRec_PAL_malloc(sizeof(struct SpellmTLM));
    if (tlm == 0)
        return 4;
    Tts_Fill(tlm, 0, sizeof(struct SpellmTLM));
    tlm->pairs = tlm->pairs2 = 0;
    tlm->oldScores = tlm->oldScores2 = 0;
    tlm->keys = tlm->names = tlm->sorted = 0;
    tlm->f104 = tlm->f108 = tlm->f112 = tlm->f116 = 0;
    tlm->f120 = 0;
    tlm->spellm = tlm->owner = 0;
    tlm->scores = tlm->scores2 = 0;
    tlm->f28 = tlm->units = tlm->order = 0;
    tlm->f36 = 0;
    tlm->positions = tlm->rows = tlm->bitPositions = 0;
    tlm->halves = tlm->codes = 0;
    tlm->maxRows = tlm->nrows = 0;
    *handle = tlm;
    return 0;
}

static inline int Spellm_TwoListMatch_Step1(struct SpellmTLM *tlm, struct Spellm *spellm)
{
    struct SpellmEntry *entry;
    void *text;
    int err;
    int unit;
    int i;

    if (tlm == 0)
        return 1;
    err = Spellm_GetSpelling(spellm, 0, &text, 0, 0);
    if (err != 0) {
        if (Spellm_TwoListMatch_Deinit(tlm))
            return 5;
        return err;
    }
    if ((unsigned int)spellm->f744 > 1) {
        if (Spellm_TwoListMatch_Deinit(tlm))
            return 5;
        return 2;
    }
    tlm->spellm = spellm;
    tlm->nunits = spellm->f108;
    if ((tlm->scores = internStarRec_PAL_malloc(tlm->nunits * 2)) == 0
        || (tlm->units = internStarRec_PAL_malloc(spellm->f44 * 4)) == 0
        || (tlm->order = internStarRec_PAL_malloc(spellm->f44 * 4)) == 0)
        return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4;
    for (i = 0; i < tlm->nunits; i++)
        tlm->scores[i] = 30000;
    for (i = 0; i < spellm->f44; i++) {
        entry = &((struct SpellmEntry *)spellm->f772)[spellm->f764[i]];
        unit = entry->unit;
        tlm->order[i] = i;
        tlm->units[i] = unit;
        if (unit == 0xffffff)
            break;
        tlm->scores[unit] = entry->score;
    }
    tlm->nmatches = i;
    Tts_Sort(tlm->units, tlm->order, 0, i - 1);
    return 0;
}

static inline int Spellm_TwoListMatch_Load(struct SpellmTLM *tlm, const u8 *p, int count)
{
    int bits[16];
    int value;
    int half;
    int first;
    u16 *scores;
    int bitpos;
    int row;
    unsigned int code;
    int npairs;
    const u8 *q;
    const u8 *in;
    int i;

    if (tlm == 0)
        return 3;
    if (p == 0 || count <= 0 || count > 10000) {
        if (Spellm_TwoListMatch_Deinit(tlm))
            return 5;
        return 3;
    }
    tlm->maxResults = count;
    tlm->f128 = count * 2;
    if ((tlm->keys = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->names = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->sorted = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->f104 = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->f108 = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->f112 = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->f116 = internStarRec_PAL_malloc(tlm->f128 * 4)) == 0
        || (tlm->f120 = internStarRec_PAL_malloc(tlm->f128)) == 0)
        return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4;
    if (Tts_Compare("TWOLV\001", p, 7) != 0) {
        if (Spellm_TwoListMatch_Deinit(tlm))
            return 5;
        return 3;
    }
    p += 8;
    tlm->language = Tts_ReadInt(p);
    p += 4;
    if (tlm->spellm != 0 && (tlm->spellm->f872 != 1 || tlm->spellm->crc != tlm->language)) {
        if (Spellm_TwoListMatch_Deinit(tlm))
            return 5;
        return 3;
    }
    tlm->f300 = Tts_ReadInt(p);
    p += 4;
    tlm->f304 = Tts_ReadInt(p);
    p += 8;
    tlm->nunits = Tts_ReadInt(p);
    p += 4;
    tlm->nunits2 = Tts_ReadInt(p);
    p += 4;
    tlm->codeSize = Tts_ReadInt(p);
    p += 4;
    tlm->f312 = Tts_ReadInt(p);
    p += 4;
    for (i = 0; i < 15; i++) {
        tlm->base[i] = Tts_ReadInt(p);
        p += 4;
    }
    for (i = 0; i < 15; i++) {
        tlm->mask[i] = Tts_ReadInt(p);
        p += 4;
    }
    for (i = 0; i < 15; i++) {
        tlm->bits[i] = Tts_ReadInt(p);
        p += 4;
    }
    tlm->f316 = Tts_ReadInt(p);
    p += 4;
    for (i = 0; i < 4; i++) {
        tlm->reserved[i] = Tts_ReadInt(p);
        p += 4;
        if (tlm->reserved[i] != 0) {
            if (Spellm_TwoListMatch_Deinit(tlm))
                return 5;
            return 3;
        }
    }
    npairs = Tts_ReadInt(p);
    tlm->npairs = npairs;
    p += 4;
    tlm->npairs2 = Tts_ReadInt(p);
    p += 4;
    if ((tlm->pairs = internStarRec_PAL_malloc(npairs * 8)) == 0)
        return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4;
    for (i = 0; i < tlm->npairs * 2; i++) {
        tlm->pairs[i] = READ_24(p);
        p += 3;
    }
    if ((tlm->pairs2 = internStarRec_PAL_malloc(tlm->npairs2 * 8)) == 0)
        return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4;
    for (i = 0; i < tlm->npairs2 * 2; i++) {
        tlm->pairs2[i] = READ_24(p);
        p += 3;
    }
    tlm->f48 = p;
    p += tlm->f316;
    tlm->codeData = p;
    p += tlm->codeSize;
    tlm->deltas = p;
    if ((tlm->oldScores = internStarRec_PAL_malloc(tlm->npairs * 2)) == 0
        || (tlm->oldScores2 = internStarRec_PAL_malloc(tlm->npairs2 * 2)) == 0
        || (tlm->scores2 = internStarRec_PAL_malloc(tlm->nunits2 * 2)) == 0)
        return Spellm_TwoListMatch_Deinit(tlm) ? 5 : 4;
    for (i = 0; i < tlm->nunits2; i++)
        tlm->scores2[i] = 30000;
    Tts_MinPairs(tlm->pairs, tlm->npairs, tlm->scores, tlm->oldScores);
    tlm->f160 = p;
    in = tlm->codeData;
    row = -1;
    bitpos = 0;
    value = -1;
    first = 1;
    scores = tlm->scores;
    for (i = 0; i < 16; i++)
        bits[i] = tlm->bits[i];

nextHigh:
    row++;
    if (row >= tlm->nunits)
        goto done;
    code = *in >> 4;
    if (code == 15)
        goto nextLow;
    if (scores[row] < 30000) {
        half = 1;
        goto add;
    }
    bitpos += bits[code];
    goto skipLow2;
nextLow:
    row++;
    if (row >= tlm->nunits)
        goto done;
    code = *in++ & 15;
    if (code == 15)
        goto nextHigh;
    if (scores[row] < 30000) {
        half = 0;
        goto add;
    }
    bitpos += bits[code];
skipHigh:
    code = *in >> 4;
    if (code == 15)
        goto nextLow;
    bitpos += bits[code];
skipLow2:
    code = *in++ & 15;
    if (code == 15)
        goto nextHigh;
    bitpos += bits[code];
    goto skipHigh;
readHigh:
    code = *in >> 4;
    if (code == 15) {
        value = -1;
        first = 1;
        goto nextLow;
    }
    half = 1;
    goto add;
readLow:
    code = *in++ & 15;
    if (code == 15) {
        value = -1;
        first = 1;
        goto nextHigh;
    }
    half = 0;
add:
    if (first) {
        first = 0;
        if (tlm->nrows == tlm->maxRows) {
            tlm->maxRows = tlm->nrows == 0 ? tlm->spellm->f44 * 2 : tlm->nrows * 2;
            TLM_GROW(positions, tlm->maxRows * 4)
            TLM_GROW(rows, tlm->maxRows * 4)
            TLM_GROW(bitPositions, tlm->maxRows * 4)
            TLM_GROW(halves, tlm->maxRows)
            TLM_GROW(codes, tlm->maxRows)
        }
        tlm->bitPositions[tlm->nrows] = bitpos;
        tlm->rows[tlm->nrows] = row;
        tlm->positions[tlm->nrows] = in;
        tlm->codes[tlm->nrows] = code;
        tlm->halves[tlm->nrows] = half;
        tlm->nrows++;
    }
    q = tlm->deltas + (bitpos >> 3);
    value += ((unsigned int)READ_32(q) >> (bitpos & 7) & tlm->mask[code]) + tlm->base[code];
    if (tlm->scores2[value] > tlm->scores[row])
        tlm->scores2[value] = tlm->scores[row];
    bitpos += bits[code];
    if (half)
        goto readLow;
    goto readHigh;
done:
    {
        const int *pair = tlm->pairs2;
        u16 *a;
        u16 *b;

        for (i = 0; i < tlm->npairs2; i++) {
            a = tlm->scores2 + *pair++;
            b = tlm->scores2 + *pair++;
            if (*a < *b)
                *b = *a;
        }
    }
    return 0;
}

int Spellm_TwoListMatch_Step2(struct SpellmTLM **handle, struct Spellm *spellm, const u8 *data, int count)
{
    int err;

    err = Spellm_TwoListMatch_Init(handle);
    if (err == 0)
        err = Spellm_TwoListMatch_Step1(*handle, spellm);
    if (err == 0)
        err = Spellm_TwoListMatch_Load(*handle, data, count);
    return err;
}

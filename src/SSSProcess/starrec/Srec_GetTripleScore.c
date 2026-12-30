/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "decoder.h"

const int triple_kinds[9] = { 0, 1, 13, 2, 3, 16, 19, 22, 4 };
const int triple_classes[13] = { 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0 };

static inline int CompareTones(unsigned int a, unsigned int b)
{
    int kind = a != 0 && b != 0;

    if (a != b)
        kind *= 2;
    return kind;
}

int Srec_GetTripleScore(struct Decoder *decoder, int phone, int nextPhone, int class, int nextClass, int f4,
                        int nextF4)
{
    int column;
    struct DecoderWord *words = decoder->words;
    int row;
    int kind;
    unsigned int tone;
    unsigned int nextTone;
    int same;
    int value;
    int nextValue;
    struct PairScore *entry;
    struct PairScore *pair;
    int id;
    int nextId;
    int offset;
    int index;
    int score;
    int first;
    int last;
    int mid;
    int *ids;

    column = nextClass > 12 ? 0 : triple_classes[nextClass];
    row = class > 12 ? 0 : triple_classes[class];
    kind = triple_kinds[row * 3 + column];
    if (kind > 3 && decoder->tones != 0) {
        value = words[phone].id - decoder->firstWord;
        tone = class == 10 ? decoder->tones[value] : 0x2d00;
        nextValue = words[nextPhone].id - decoder->firstWord;
        nextTone = nextClass == 10 ? decoder->tones[nextValue] >> 8 : 0x2d;
        same = CompareTones(tone & 0xff, nextTone & 0xff);
        if (nextClass == 10)
            kind += same * 3;
        else
            kind += same;
        kind += CompareTones(tone & 0xff00, nextTone & 0xff00);
    }
    if ((0x1c7000eu >> kind) & 1)
        return decoder->scores[kind];
    if (class == 10 && nextClass == 10) {
        if (decoder->words[phone].f4 == decoder->words[nextPhone].f4)
            return decoder->scores[kind];
        return Srec_LimitScore(decoder->limit);
    }
    entry = &decoder->cache[(phone + nextPhone) & 15];
    if (entry->phone == phone && entry->nextPhone == nextPhone && entry->f4 == f4 && entry->nextF4 == nextF4)
        return entry->score;
    entry->phone = phone;
    entry->nextPhone = nextPhone;
    entry->f4 = f4;
    entry->nextF4 = nextF4;
    id = decoder->words[phone].f4;
    nextId = decoder->words[nextPhone].f4;
    offset = decoder->offsets != 0 ? decoder->offsets[nextPhone] : 0;
    pair = &decoder->idCache[(id + nextId) & 15];
    if (pair->phone == id && pair->nextPhone == nextId) {
        entry->score = pair->score + offset;
        if (f4 != -1 && nextF4 != -1) {
            if (decoder->silent[nextPhone] == 1) {
                if (f4 != nextF4)
                    entry->score = Srec_LimitScore(decoder->limit);
            }
        }
        return entry->score;
    }
    pair->phone = id;
    pair->nextPhone = nextId;
    first = decoder->ranges[nextId].first;
    last = decoder->ranges[nextId + 1].first - 1;
    ids = decoder->ids;
    mid = first;
    index = -1;
    while (first <= last) {
        if (ids[mid] == id) {
            index = mid;
            break;
        }
        if (ids[mid] > id)
            last = mid - 1;
        else
            first = mid + 1;
        mid = (unsigned int)(first + last) >> 1;
    }
    if (index >= 0) {
        score = decoder->scores[kind];
        if (score == 0xfff && decoder->extra != 0)
            score = decoder->extra[index];
        pair->score = score;
        entry->score = score + offset;
        if (f4 != -1 && nextF4 != -1) {
            if (decoder->silent[nextPhone] == 1) {
                if (f4 != nextF4)
                    entry->score = Srec_LimitScore(decoder->limit);
            }
        }
        return entry->score;
    }
    pair->score = Srec_LimitScore(decoder->limit);
    entry->score = pair->score;
    return entry->score;
}

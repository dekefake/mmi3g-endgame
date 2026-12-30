/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "../srec/srec.h"

struct Normalization {
    int f0;
    int *supports;
};

extern int trace_steps;
int trace_calls;
extern int pnet_once;
extern void *Lex_log;

int StarRec_PAL_printf(const char *format, ...);
int DynBuf_Grow(void *data, int *size, int need, const char *caller) __asm__("FUN_08107a58");
int UniConv_Normalization_Copy(struct Normalization *norm, const char *text, char *out, int size, int mode);
int UC_NORMSUPPORT_LNOC(struct Normalization *norm, int index);
int UCS2_To_UTF8(const unsigned short *text, char *out, int size);

static inline int readUtf8(const char **in, unsigned int *out)
{
    unsigned int min;
    unsigned int mask;
    unsigned char n;
    char c;

    *out = 0;
    c = **in;
    if (c >= 0) {
        mask = 0x7f;
        n = 1;
        min = 0;
    } else if ((unsigned char)c < 0xe0) {
        mask = 0x1f;
        n = 2;
        min = 0x80;
    } else if ((unsigned char)c < 0xf0) {
        mask = 0x0f;
        n = 3;
        min = 0x800;
    } else {
        mask = 0x07;
        n = 4;
        min = 0x10000;
    }
    while (n-- != 0) {
        if (((unsigned char)**in & ~mask) != ((mask * 2) ^ 0xfe))
            return 0;
        *out <<= 6;
        *out += mask & *(*in)++;
        mask = 0x3f;
    }
    return *out >= min;
}

static inline unsigned short toUcs2(const char *text, unsigned short **out, int *count, int *size)
{
    const char *pos = text;
    unsigned int code;
    int err = 0;

    *count = 0;
    while (*pos != 0) {
        unsigned short value;

        if (!readUtf8(&pos, &code)) {
            err = 21456;
            break;
        }
        value = code > 0xffff ? 0xfffd : code;
        err = DynBuf_AddItem((void **)out, size, count, 2, 100, "UnicodeSeqFromUtf8: GraphemicWord_UCS2");
        if (err != 0)
            break;
        (*out)[*count - 1] = value;
    }
    return err;
}

static inline unsigned short buildPhases(struct Srec *srec, struct PNet *net)
{
    const char *pos = net->word;
    int index = 0;
    int count = 0;
    struct PNetPhase **phases = &net->phases;
    int *size = &net->phasesSize;
    struct PNetPhase *phase = 0;
    int err = 0;
    int lastSupport = 77;
    int lastKind = -1;
    int support;

    do {
        int name = pos - net->word;
        int kind = 2;
        int changed;
        int newKind;
        unsigned char c;
        unsigned char d;

        if (*pos == 0) {
            support = 0;
        } else {
            support = srec->normalization->supports[index];
            kind = UC_NORMSUPPORT_LNOC(srec->normalization, index);
        }
        c = pos[0];
        d = pos[1];
        if (net->quotes != 0 && (c == 39 || c == 34 || (c == 202 && d == 185) || (c == 202 && d == 186)))
            kind = 3;
        newKind = kind != lastKind;
        changed = newKind || (kind == 2 && support != lastSupport);
        if (changed) {
            if (phase != 0) {
                phase->nameEnd = name;
                phase->end = index;
                phase->next = count;
            }
            count++;
            err = DynBuf_Grow(phases, size, count * sizeof(struct PNetPhase), "BuildPhaseSequence: realloc Phases");
            if (err != 0)
                goto done;
            phase = &(*phases)[count - 1];
            PNetPhase_Init(phase);
            phase->kind = kind;
            phase->name = name;
            phase->nameEnd = net->wordLen;
            phase->begin = index;
            phase->end = net->textLen;
            phase->next = -1;
            phase->length = 1;
            if (kind == 3 && srec->spelledCased == 0)
                phase->kind = 0;
            phase->udp = 0;
            phase->convert = 1;
            phase->exact = 0;
            phase->filter = 0;
            phase->nested = 0;
            phase->child = -1;
            phase->mask = 0;
        } else {
            phase = &(*phases)[count - 1];
            phase->length++;
        }
        lastSupport = support;
        lastKind = kind;
        index++;
        switch ((unsigned char)*pos >> 4) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            pos += 1;
            break;
        case 12:
        case 13:
            pos += 2;
            break;
        case 14:
            pos += 3;
            break;
        case 15:
            pos += 4;
            break;
        }
    } while (lastSupport != 0);
    net->phases = *phases;
    net->numPhases = count;
done:
    return err;
}

static inline unsigned short estimateLanguages(struct Srec *srec, struct PNet *net)
{
    int err;

    if (srec == 0)
        err = 0xd3dd;
    else
        err = PNet_ScoreLanguages(net, 0, -1);
    return err;
}

static inline unsigned short lookUpPhases(struct Srec *srec, struct PNet *net, int whole)
{
    int count = net->numPhases;
    struct PNetPhase *phases = net->phases;
    int err = 0;
    int index = 0;
    int found;

    index = err;
    do {
        int last;
        for (last = count - 1; last >= index; last--) {
            int ok = 1;
            if (whole == 0) {
                int i;
                for (i = index; i <= last; i++)
                    ok = ok && (phases[i].kind == 1 || phases[i].kind == 2);
            }
            if (ok) {
                err = PNet_LookUp(srec, net, &phases[index], &phases[last], &found);
                if (err != 0)
                    goto done;
                if (found)
                    break;
            }
        }
        index = phases[index].next;
    } while (index >= 0);
done:
    return err;
}

static inline int checkSpelled(struct Srec *srec, struct PNet *net, struct PNetPhase *phase,
    int *spelled, int *convert)
{
    int ret = 0;
    int all = 1;
    int found;
    int i;

    *spelled = 0;
    *convert = 1;
    if (phase->udp == 0) {
        int end;

        i = phase->name;
        end = phase->nameEnd;
        if (phase->kind == 0) {
            for (; i < end && all; i++) {
                switch (net->word[i]) {
                case 'b':
                case 'c':
                case 'd':
                case 'f':
                case 'g':
                case 'h':
                case 'j':
                case 'k':
                case 'l':
                case 'm':
                case 'n':
                case 'p':
                case 'q':
                case 'r':
                case 's':
                case 't':
                case 'v':
                case 'w':
                case 'x':
                case 'z':
                    break;
                default:
                    all = 0;
                    break;
                }
            }
            if (all) {
                *convert = 0;
                *spelled = 1;
            } else if (srec->spelledParts != 0 && phase->length <= 4) {
                *convert = 1;
                *spelled = 1;
            }
        } else if (phase->kind == 3 || (srec->spelledDigits != 0 && phase->kind == 1)) {
            *convert = 0;
            *spelled = 1;
        } else if (pnet_once == 0) {
            const char *key;

            switch (phase->length) {
            case 2:
                key = "rds%unk%2";
                break;
            case 3:
                key = "rds%unk%3";
                break;
            case 4:
                key = "rds%unk%4";
                break;
            default:
                key = "rds%unk%d";
                break;
            }
            ret = LexFind_GetText(srec->find, key, &found, 0, 0, 0, 0);
            if (ret != 0)
                return ret;
            if (found)
                phase->udp = 1;
        }
    }
    return ret;
}

static inline unsigned short spellPhases(struct Srec *srec, struct PNet *net)
{
    struct PNetPhase **phases = &net->phases;
    int *phasesSize = &net->phasesSize;
    char **word = &net->word;
    int *wordSize = &net->wordSize;
    int index;
    int wordLen = StarRec_PAL_strlen(net->word);
    int spelled;
    int convert;
    int err;

    index = 0;
    do {
        struct PNetPhase *phase = &(*phases)[index];

        err = (unsigned short)checkSpelled(srec, net, phase, &spelled, &convert);
        if (err != 0)
            goto done;
        if (spelled) {
            struct PNetPhase *item = 0;
            int i;
            int n;
            int first = net->numPhases;
            int pos;
            const unsigned short *src;

            PNet_ToUtf8(net->text + phase->begin, 0, phase->end - phase->begin);
            phase->nested = 1;
            phase->convert = convert;
            phase->child = first;
            n = phase->end - phase->begin;
            net->numPhases += n;
            err = DynBuf_Grow(phases, phasesSize, net->numPhases * sizeof(struct PNetPhase) + sizeof(struct PNetPhase),
                "LookForSpelledPhasesAndRestructurePhaseNet: realloc Phases");
            if (err != 0)
                goto done;
            phase = &(*phases)[index];
            pos = net->textLen;
            err = DynBuf_SetCount((void **)&net->text, &net->textSize, &net->textLen, 2, pos + n * 2, 40,
                "LookForSpelledPhasesAndRestructurePhaseNet: realloc GraphemicWord_UCS2");
            if (err != 0)
                goto done;
            src = net->text + phase->begin;
            for (i = 0; i < n; i++) {
                unsigned short code[3];
                char *out;

                item = &(*phases)[first + i];
                PNetPhase_Init(item);
                code[0] = '$';
                code[1] = src[i];
                code[2] = 0;
                item->begin = pos;
                net->text[pos] = code[0];
                net->text[pos + 1] = code[1];
                pos += 2;
                item->end = pos;
                err = DynBuf_Grow(word, wordSize, wordLen + 6,
                    "LookForSpelledPhasesAndRestructurePhaseNet: realloc GraphemicWord_UTF8");
                if (err != 0)
                    goto done;
                item->name = wordLen;
                out = *word + wordLen;
                err = UCS2_To_UTF8(code, out, 6);
                if (err != 0)
                    goto done;
                wordLen += StarRec_PAL_strlen(out);
                item->nameEnd = wordLen;
                item->udp = 0;
                item->kind = phase->kind;
                item->next = first + i + 1;
                item->exact = 1;
                item->filter = 1;
                item->f32 = 1;
                err = PNet_LookUp(srec, net, item, item, 0);
                if (err != 0)
                    goto done;
            }
            if (item != 0)
                item->next = index;
        }
        index = (*phases)[index].next;
    } while (index >= 0);
done:
    return err;
}

static inline unsigned short chooseLanguage(struct PNet *net)
{
    struct PNetPhase *phases = net->phases;
    int order[10];
    int index = 0;
    int count = 0;
    int more;
    int first;
    int bit;
    int a;
    int b;
    int j;

    for (a = 0; a < net->nlangs; a++)
        net->scores[a] = 0.0;
    more = 1;
    while (more) {
        struct PNetPhase *phase = &phases[index];

        for (a = 0; a < net->nlangs; a++) {
            double score = phase->scores[a];

            net->scores[a] += score;
        }
        count++;
        index = phase->next;
        more = index >= 0;
    }
    if (count == 0)
        count = 1;
    first = 0;
    for (a = 0; a < net->nlangs; a++) {
        order[a] = a;
        net->scores[a] /= count;
    }
    for (b = 0; b < net->nlangs; b++) {
        int best = b;
        double max = -100000.0;

        for (j = b; j < net->nlangs; j++) {
            double score;

            a = order[j];
            score = net->scores[a];

            if (score > max) {
                max = score;
                best = j;
            }
        }
        first = order[best];
        order[best] = order[b];
        order[b] = first;
    }
    first = order[0];
    bit = PNet_GetBit(first);
    net->mask = bit;
    net->language = first;
    if (net->nlangs > 1) {
        int second = order[1];

        if (net->scores[first] - net->scores[second] < 0.5)
            net->mask = PNet_GetBit(second) | bit;
    }
    return 0;
}

static inline unsigned short buildLattice(struct Srec *const srec, struct PNet *const net)
{
    int err;
    int node;
    int next;

    net->count = 0;
    net->altCount = 0;
    net->phoneticsUsed = 0;
    err = DynBuf_InitString(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, 10,
        "BuildPhoneticLattice: alloc LinearOfPhonetics");
    if (err != 0)
        goto done;
    err = PNet_AddNode(net);
    if (err != 0)
        goto done;
    node = net->count - 1;
    err = PNet_AddNode(net);
    if (err != 0)
        goto done;
    next = net->count - 1;
    err = PNet_AddPhases(srec, net, 0, -1, node, next, 0);
done:
    return err;
}

static inline unsigned short start(struct Srec *const srec, struct PNet *const net, const char *text,
    int max, int compound, int *more)
{
    int running = 1;
    int first = 1;
    char **word = &net->word;
    int *size = &net->wordSize;
    int rc;
    int err;

    net->compound = compound;
    if (trace_calls)
        StarRec_PAL_printf("START InitPhoneticTranscriptionOfGraphemicString: %s\n", text);
    err = 21424;
    if (text == 0)
        goto done;
    net->max = max;
    if (Lex_log != 0)
        Lex_Trace("%s\n", text);
    for (;;) {
        if (*size > 0) {
            rc = UniConv_Normalization_Copy(srec->normalization, text, *word, *size, 1);
            if (rc != 1409)
                break;
        }
        err = DynBuf_Grow(word, size, *size + 25, "InitPhoneticTrOfGraphemicStringS: realloc GraphemicWord_UTF8");
        if (err != 0)
            goto done;
    }
    if (rc == 1296) {
        err = 0xd310;
        goto done;
    }
    if (rc != 0) {
        err = 21456;
        goto done;
    }
    net->word = *word;
    net->wordLen = StarRec_PAL_strlen(*word);
    net->supports = srec->normalization->supports;
    err = toUcs2(net->word, &net->text, &net->textLen, &net->textSize);
    if (err != 0)
        goto done;
    if (trace_calls)
        StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "Unicode conversion done!");
    while (running) {
        err = buildPhases(srec, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "g2p_BuildPhaseSequence done!");
        err = estimateLanguages(srec, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "g2p_EstimateLanguageOfPhases done!");
        err = lookUpPhases(srec, net, first);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n",
                "g2p_LookupUDPAndRestructurePhaseNet done!");
        err = spellPhases(srec, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n",
                "g2p_LookForSpelledPhasesAndRestructurePhaseNet done!");
        err = chooseLanguage(net);
        if (err != 0)
            goto done;
        err = buildLattice(srec, net);
        if (err != 0)
            goto done;
        if (trace_steps)
            Lex_Trace("g2p_BuildPhoneticLattice finished!\n");
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "g2p_BuildPhoneticLattice done");
        err = PNet_NextPath(net, 1, more);
        if (err != 0)
            goto done;
        if (*more)
            running = 0;
        else if (first)
            first = 0;
        else
            running = 0;
        if (trace_steps)
            Lex_Trace("g2p_InitializePNetPath finished!\n");
        if (trace_calls)
            StarRec_PAL_printf("END InitPhoneticTranscriptionOfGraphemicString: %s\n", text);
        net->pos = 0;
    }
done:
    return err;
}

unsigned short Phonetizer_Start(struct Srec *srec, const char *text, int max, int compound, int *more)
{
    unsigned short err = start(srec, srec->pnet, text, max, compound, more);

    Phonetizer_SetError(srec, err, srec->pnet->message);
    return err;
}

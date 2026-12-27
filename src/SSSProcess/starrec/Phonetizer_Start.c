/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct PNetPhase {
    int next;
    int begin;
    int end;
    int length;
    int name;
    int nameEnd;
    int kind;
    int udp;
    int f32;
    int exact;
    int filter;
    double scores[10];
    short mask;
    int convert;
    int nested;
    int child;
};

struct PNetNode {
    int f0[21];
};

struct PNetText {
    void *langs;
    int nlangs;
    int f8;
    char *phonetics;
    int phoneticsUsed;
    int phoneticsSize;
    int *alts;
    int altSize;
    int altCount;
    struct PNetNode *nodes;
    int nodesSize;
    int count;
    struct PNetPhase *phases;
    int numPhases;
    int phasesSize;
    char *word;
    int wordLen;
    int wordSize;
    unsigned short *text;
    int textLen;
    int textSize;
    int *supports;
    int f88[7];
    double scores[10];
    int language;
    unsigned short mask;
    double threshold;
    int f212;
    const char *name;
    int pos;
    int f224[4];
    int compound;
    int f244[5];
    char message[516];
    int quotes;
};

struct Normalization {
    int f0;
    int *supports;
};

struct Phonetizer {
    int f0[66];
    struct PNetText *net;
    int f268[203];
    void *speller;
    void *lexicon;
};

struct PhonetizerEx {
    int f0[66];
    struct PNetText *net;
    int f268[204];
    void *lexicon;
    struct Normalization *norm;
    int f1092[15];
    int spellShort;
    int quotes;
    int spellUpper;
};

extern int trace_steps __asm__("d_08180bd0");
extern int trace_calls __asm__("d_08180bd4");
extern int pnet_once __asm__("d_0817fe2c");
extern void *Lex_log __asm__("d_0817fe24");
extern char s_0817a3d4[];

int StarRec_PAL_printf(const char *format, ...);
int StarRec_PAL_strlen(const char *s);
int UniConv_Normalization_Copy(struct Normalization *norm, const char *text, char *out, int size, int mode);
int UC_NORMSUPPORT_LNOC(struct Normalization *norm, int index);
int UCS2_To_UTF8(const unsigned short *text, char *out, int size);
void Lex_Trace(const char *format, ...) __asm__("FUN_081078ac");
int DynBuf_AddItem(void *data, int *size, int *count, int itemSize, int step, const char *caller)
    __asm__("FUN_0810793c");
int DynBuf_SetCount(void *data, int *size, int *count, int itemSize, int n, int spare, const char *caller)
    __asm__("FUN_081079c8");
int DynBuf_Grow(void *data, int *size, int need, const char *caller) __asm__("FUN_08107a58");
int DynBuf_InitString(char **data, int *size, int *used, int step, const char *caller) __asm__("FUN_08107b44");
int LexFind_GetText(void *find, const char *text, int *found, unsigned short *left, unsigned short *right,
    int *partial, unsigned short *extra) __asm__("FUN_08106dc0");
int PNet_AddNode(struct PNetText *net) __asm__("FUN_081080e4");
unsigned short PNet_GetBit(int bit) __asm__("FUN_0810835c");
int PNet_NextPath(struct PNetText *net, int first, int *more) __asm__("FUN_081086b0");
void PNetPhase_Init(struct PNetPhase *phase) __asm__("FUN_08108a1c");
int PNet_ToUtf8(const unsigned short *text, int begin, int end) __asm__("FUN_0810947c");
int PNet_ScoreLanguages(struct PNetText *net, int first, int end) __asm__("FUN_081094d0");
int PNet_AddPhases(struct PhonetizerEx *self, struct PNetText *net, int index, int end, int node, int next,
    int level) __asm__("FUN_08109a2c");
int PNet_LookUp(struct PhonetizerEx *self, struct PNetText *net, struct PNetPhase *first, struct PNetPhase *last,
    int *result) __asm__("FUN_08109fb4");
void Phonetizer_SetError(struct PhonetizerEx *self, unsigned short err, const char *caller) __asm__("FUN_0810a234");

unsigned short Phonetizer_Start(struct PhonetizerEx *self, const char *text, const char *name, int compound,
    int *more) __asm__("FUN_0810a508");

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
        err = DynBuf_AddItem(out, size, count, 2, 100, "UnicodeSeqFromUtf8: GraphemicWord_UCS2");
        if (err != 0)
            break;
        (*out)[*count - 1] = value;
    }
    return err;
}

static inline unsigned short buildPhases(struct PhonetizerEx *self, struct PNetText *net)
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
            support = self->norm->supports[index];
            kind = UC_NORMSUPPORT_LNOC(self->norm, index);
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
            if (kind == 3 && self->quotes == 0)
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

static inline unsigned short estimateLanguages(struct PhonetizerEx *self, struct PNetText *net)
{
    int err;

    if (self == 0)
        err = 0xd3dd;
    else
        err = PNet_ScoreLanguages(net, 0, -1);
    return err;
}

static inline unsigned short lookUpPhases(struct PhonetizerEx *self, struct PNetText *net, int whole)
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
                err = PNet_LookUp(self, net, &phases[index], &phases[last], &found);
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

static inline int checkSpelled(struct PhonetizerEx *self, struct PNetText *net, struct PNetPhase *phase,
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
            } else if (self->spellShort != 0 && phase->length <= 4) {
                *convert = 1;
                *spelled = 1;
            }
        } else if (phase->kind == 3 || (self->spellUpper != 0 && phase->kind == 1)) {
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
            ret = LexFind_GetText(self->lexicon, key, &found, 0, 0, 0, 0);
            if (ret != 0)
                return ret;
            if (found)
                phase->udp = 1;
        }
    }
    return ret;
}

static inline unsigned short spellPhases(struct PhonetizerEx *self, struct PNetText *net)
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

        err = (unsigned short)checkSpelled(self, net, phase, &spelled, &convert);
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
            err = DynBuf_SetCount(&net->text, &net->textSize, &net->textLen, 2, pos + n * 2, 40,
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
                err = PNet_LookUp(self, net, item, item, 0);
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

static inline unsigned short chooseLanguage(struct PNetText *net)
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

static inline unsigned short buildLattice(struct PhonetizerEx *const self, struct PNetText *const net)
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
    err = PNet_AddPhases(self, net, 0, -1, node, next, 0);
done:
    return err;
}

static inline unsigned short start(struct PhonetizerEx *const self, struct PNetText *const net, const char *text,
    const char *name, int compound, int *more)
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
    net->name = name;
    if (Lex_log != 0)
        Lex_Trace(s_0817a3d4, text);
    for (;;) {
        if (*size > 0) {
            rc = UniConv_Normalization_Copy(self->norm, text, *word, *size, 1);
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
    net->supports = self->norm->supports;
    err = toUcs2(net->word, &net->text, &net->textLen, &net->textSize);
    if (err != 0)
        goto done;
    if (trace_calls)
        StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "Unicode conversion done!");
    while (running) {
        err = buildPhases(self, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "g2p_BuildPhaseSequence done!");
        err = estimateLanguages(self, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n", "g2p_EstimateLanguageOfPhases done!");
        err = lookUpPhases(self, net, first);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n",
                "g2p_LookupUDPAndRestructurePhaseNet done!");
        err = spellPhases(self, net);
        if (err != 0)
            goto done;
        if (trace_calls)
            StarRec_PAL_printf("InitPhoneticTranscriptionOfGraphemicString: %s\n",
                "g2p_LookForSpelledPhasesAndRestructurePhaseNet done!");
        err = chooseLanguage(net);
        if (err != 0)
            goto done;
        err = buildLattice(self, net);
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

unsigned short Phonetizer_Start(struct PhonetizerEx *self, const char *text, const char *name, int compound, int *more)
{
    unsigned short err = start(self, self->net, text, name, compound, more);

    Phonetizer_SetError(self, err, self->net->message);
    return err;
}

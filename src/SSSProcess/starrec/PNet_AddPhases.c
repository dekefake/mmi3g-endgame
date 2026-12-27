/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "lexfind.h"

struct PNetNode {
    int child;
    int next;
    int f8[19];
};

struct PNetPhase {
    int next;
    int begin;
    int end;
    int f12;
    int name;
    int f20;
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

struct PNetText {
    int f0;
    int nlangs;
    int f8[7];
    struct PNetNode *nodes;
    int f40;
    int count;
    struct PNetPhase *phases;
    int f52[2];
    char *names;
    int f64[2];
    unsigned short *text;
    int f76[30];
    int language;
    unsigned short mask;
    double threshold;
    int f212[7];
    int compound;
};

struct PNetWork {
    int f0[271];
    struct LexFind *find;
};

extern int Lex_debug __asm__("d_08180bd0");
extern int PNet_debug __asm__("d_08180bdc");
extern char PNet_utf8[] __asm__("d_08180be8");
extern char s_0817a600[];
extern char s_0817a614[];
extern char s_0817a61c[];
extern char s_0817a628[];
extern char s_0817a62c[];
extern char s_0817a638[];
extern char s_0817a63c[];
extern char s_0817a654[];
extern char s_0817a660[];

int PNet_AddNode(struct PNetText *net) __asm__("FUN_081080e4");
int PNet_AddText(struct PNetText *net, char *text, int separate, int language, unsigned short mask,
    unsigned short other, int node, int next, int size, struct PNetPhase *phase) __asm__("FUN_08108184");
unsigned short PNet_GetBit(int bit) __asm__("FUN_0810835c");
int PNet_AddConverted(struct PNetWork *work, struct PNetText *net, struct PNetPhase *phase, int language,
    unsigned short mask, int node, int next) __asm__("FUN_08108370");
int PNet_ToUtf8(const unsigned short *text, int begin, int end) __asm__("FUN_0810947c");
int PNet_AddPhases(struct PNetWork *work, struct PNetText *net, int index, int end, int node, int next,
    int level) __asm__("FUN_08109a2c");

static inline int PNet_AddUdp(struct PNetWork *work, struct PNetText *net, struct PNetPhase *phase,
    int node, int next)
{
    unsigned short left;
    unsigned short extra;
    unsigned short right;
    char *text;
    char empty;
    unsigned short other;
    void *out;
    int more = 1;
    int pending;
    int err;
    int size = phase->end - phase->begin;

    if (Lex_debug != 0)
        PNet_ToUtf8(net->text + phase->begin, 0, size);
    err = Lex_Get(work->find, net->text + phase->begin, phase->end - phase->begin, &left, &right, &extra,
        net->compound);
    if (err != 0)
        return err;
    if (phase->filter != 0 && (left & net->mask) != 0)
        err = LexFind_Start(work->find, net->mask, 65535);
    else
        err = LexFind_StartAll(work->find);
    if (err != 0)
        return err;
    err = LexFind_HasNext(work->find, &more);
    if (err != 0)
        return err;
    pending = *(volatile int *)&more;
    err = 54210;
    for (;;) {
        if (pending == 0)
            break;
        empty = 0;
        text = &empty;
        out = &empty;
        err = LexFind_Next(work->find, &text, &out, &left, &other);
        if (net->compound != 0)
            text = out;
        if (err != 0)
            break;
        err = LexFind_HasNext(work->find, &more);
        if (err != 0)
            break;
        err = PNet_AddText(net, text, 0, -1, left, other, node, next, size, phase);
        if (err != 0)
            break;
        pending = *(volatile int *)&more;
    }
    return err;
}

static inline void PNet_SetChild(struct PNetText *net, int node, int child)
{
    struct PNetNode *n = &net->nodes[node];

    n->child = child;
}

static inline int PNetPhase_NeedsConversion(struct PNetPhase *phase)
{
    return phase->kind != 2;
}

static inline int PNet_AddAuto(struct PNetWork *work, struct PNetText *net, struct PNetPhase *phase,
    int node, int next)
{
    int err = 0;
    int none = 1;
    double max;
    unsigned short mask;
    int best;
    int i = 0;

    if (PNetPhase_NeedsConversion(phase)) {
        best = 0;
        max = -100000.0;
        mask = 0;
        for (i = 0; i < net->nlangs; i++) {
            double score;

            score = phase->scores[i];
            if (score > max) {
                max = score;
                best = i;
            }
            if (!(score < net->threshold))
                mask |= PNet_GetBit(i);
        }
        for (i = 0; i < net->nlangs; i++) {
            int use = phase->mask;

            if (use == 0) {
                double score = phase->scores[i];

                if ((PNet_GetBit(i) & net->mask) != 0 || i == best || !(score < net->threshold))
                    use = 1;
                if (phase->exact != 0)
                    use = (PNet_GetBit(i) & net->mask) != 0;
                mask = PNet_GetBit(i);
            } else {
                use = (unsigned short)(use & PNet_GetBit(i));
            }
            if (use != 0) {
                err = PNet_AddConverted(work, net, phase, i, mask, node, next);
                if (err != 0)
                    return err;
                none = 0;
            }
        }
        if (none != 0) {
            i = net->language;
            err = PNet_AddConverted(work, net, phase, i, mask, node, next);
            if (err != 0)
                return err;
        }
    } else {
        err = PNet_AddText(net, s_0817a638, 0, -1, 0, 65535, node, next, 0, phase);
    }
    return err;
}

int PNet_AddPhases(struct PNetWork *work, struct PNetText *net, int first, int end, int node, int next,
    int level)
{
    int err = 0;
    struct PNetPhase *phases = net->phases;
    int index = first;
    int last = next;
    int more;

    do {
        struct PNetPhase *phase;

        phase = &phases[index];
        if (Lex_debug != 0)
            Lex_Trace(s_0817a600, net->names + phase->name, level);
        err = PNet_AddNode(net);
        if (err != 0)
            break;
        next = net->count - 1;
        if (phase->udp == 1) {
            if (PNet_debug != 0) {
                PNet_ToUtf8(net->text, phase->begin, phase->end);
                Lex_Trace(s_0817a614, s_0817a61c, PNet_utf8, s_0817a628);
            }
            err = (unsigned short)PNet_AddUdp(work, net, phase, node, next);
            if (err != 0)
                break;
        } else {
            int convert = phase->convert;
            unsigned int nested = phase->nested;

            if (convert != 0) {
                if (PNet_debug != 0) {
                    PNet_ToUtf8(net->text, phase->begin, phase->end);
                    Lex_Trace(s_0817a614, s_0817a62c, PNet_utf8, s_0817a628);
                }
                err = (unsigned short)PNet_AddAuto(work, net, phase, node, next);
                if (err != 0)
                    break;
            }
            if (nested != 0) {
                err = PNet_AddPhases(work, net, phase->child, index, node, next, level + 1);
                if (err != 0)
                    break;
            }
        }
        index = phase->next;
        more = index >= 0 && index != end;
        node = next;
    } while (more);
    if (Lex_debug != 0)
        Lex_Trace(s_0817a63c, level);
    PNet_SetChild(net, next, last);
    if (err != 0 && Lex_debug != 0)
        Lex_Trace(s_0817a654, s_0817a660);
    return err;
}

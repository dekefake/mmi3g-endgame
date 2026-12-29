/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "../srec/srec.h"

void *Lex_log = 0;
extern int trace_steps;
extern int trace_calls;
extern int trace_names;
extern int trace_phases;
extern int trace_languages;
const char *trace_file;

int StarRec_PAL_printf(const char *format, ...);
void *StarRec_PAL_fopen(const char *name, const char *mode);

int PNet_Create(struct Srec *srec, struct PNet **handle, int size) __asm__("FUN_08107ec0");

int PNet_Create(struct Srec *srec, struct PNet **handle, int size)
{
    struct LangSet *langs = srec->langs;
    struct PNet *net;
    int err = 0;
    int i;

    net = internStarRec_PAL_malloc(sizeof(struct PNet));
    *handle = net;
    if (net != 0) {
        net->langs = langs;
        net->nlangs = langs->num;
        net->size = size;
        net->nodes = 0;
        net->alts = 0;
        net->phonetics = 0;
        net->word = 0;
        net->phases = 0;
        net->phasesSize = -1;
        net->wordSize = -1;
        net->carts = 0;
        net->quotes = 0;
        net->path = 0;
        net->text = 0;
        err = DynBuf_InitString(&net->phonetics, &net->phoneticsSize, &net->phoneticsUsed, 100, "InitSession");
        net->codes.data = 0;
        net->mask = 0;
        net->language = 0;
        net->f224 = 0;
        net->threshold = -0.7;
        err = DynBuf_SetCount((void **)&net->carts, &net->cartsSize, &net->numCarts, sizeof(struct LexiconEntry),
                              net->nlangs, 5, "InitSession: alloc ArrayCrtSession");
        if (err != 0)
            goto done;
        for (i = 0; i < net->numCarts; i++)
            LexiconEntry_Init(&net->carts[i]);
        for (i = 0; i < net->numCarts; i++) {
            err = LexiconEntry_Load(&langs->carts[i], size, &net->carts[i]);
            if (err != 0)
                goto done;
        }
        for (i = 0; i < 10; i++)
            net->masks[i] = 1 << i;
        if (trace_calls != 0)
            StarRec_PAL_printf("G2P Session Initialized!\n");
        trace_names = srec->g2pLogLevel > 0;
        trace_phases = srec->g2pLogLevel > 49;
        trace_steps = srec->g2pLogLevel > 99;
        trace_calls = 0;
        trace_file = srec->g2pLog;
        trace_languages = 0;
        if (trace_steps || trace_names)
            Lex_log = StarRec_PAL_fopen(trace_file, "w");
        else
            Lex_log = 0;
    } else {
        err = 0xd310;
    }

done:
    if (err != 0)
        PNet_Free(handle);
    return err;
}

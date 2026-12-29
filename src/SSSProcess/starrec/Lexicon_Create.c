/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "lexicon.h"

struct LexiconOwner {
    int f0[65];
    struct LexiconData *data;
    int f264[235];
    int trace;
    const char *traceFile;
};

void *Lex_log = 0;
extern int trace_steps;
extern int trace_calls;
extern int trace_names;
extern int trace_phases;
extern int trace_languages;
const char *trace_file;

int StarRec_PAL_printf(const char *format, ...);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int Lexicon_Create(struct LexiconOwner *owner, struct Lexicon **handle, int size) __asm__("FUN_08107ec0");

int Lexicon_Create(struct LexiconOwner *owner, struct Lexicon **handle, int size)
{
    struct LexiconData *data = owner->data;
    struct Lexicon *lex;
    int err = 0;
    int i;

    lex = internStarRec_PAL_malloc(sizeof(struct Lexicon));
    *handle = lex;
    if (lex != 0) {
        lex->data = data;
        lex->size = data->size;
        lex->f8 = size;
        lex->f36 = 0;
        lex->f24 = 0;
        lex->f12 = 0;
        lex->f60 = 0;
        lex->f48 = 0;
        lex->f56 = -1;
        lex->f68 = -1;
        lex->entries = 0;
        lex->f780 = 0;
        lex->f92 = 0;
        lex->f72 = 0;
        err = DynBuf_InitString(&lex->f12, &lex->f20, &lex->f16, 100, "InitSession");
        lex->f104 = 0;
        lex->f200 = 0;
        lex->f196 = 0;
        lex->f224 = 0;
        lex->f204 = -0.7;
        err = DynBuf_SetCount((void **)&lex->entries, &lex->entrySize, &lex->entryCount, sizeof(struct LexiconEntry),
                              lex->size, 5, "InitSession: alloc ArrayCrtSession");
        if (err != 0)
            goto done;
        for (i = 0; i < lex->entryCount; i++)
            LexiconEntry_Init(&lex->entries[i]);
        for (i = 0; i < lex->entryCount; i++) {
            err = LexiconEntry_Load(&data->models[i], size, &lex->entries[i]);
            if (err != 0)
                goto done;
        }
        for (i = 0; i < 10; i++)
            lex->bits[i] = 1 << i;
        if (trace_calls != 0)
            StarRec_PAL_printf("G2P Session Initialized!\n");
        trace_names = owner->trace > 0;
        trace_phases = owner->trace > 49;
        trace_steps = owner->trace > 99;
        trace_calls = 0;
        trace_file = owner->traceFile;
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
        Lexicon_Free(handle);
    return err;
}

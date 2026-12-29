/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_strcmp(const char *a, const char *b);
unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strncpy(char *to, const char *from, unsigned int size);
void internStarRec_PAL_free(void *data);
int Srec_143(const char *grammar, struct SrecPhon *phon) __asm__("FUN_080c6284");
int Srec_156(struct SrecPhon *phon, int value) __asm__("FUN_080cbb2c");
void TtsTab_1598(struct Segmenter *search, int value) __asm__("FUN_080b272a");
void TtsTab_SetF52(struct Segmenter *search, int value) __asm__("FUN_080b26d8");
void TtsTab_1595(struct Segmenter *search, int value) __asm__("FUN_080b26e8");
void TtsTab_1596(struct Segmenter *search, int value) __asm__("FUN_080b26fc");
void TtsTab_SetF48(struct Segmenter *search, int value) __asm__("FUN_080b26c8");
int Srec_ResizePhon(struct SrecPhon *phon, int nstates, int nframes, int f4576) __asm__("FUN_080c535c");
int Srec_ResetPhon(struct SrecPhon *phon, int nframes) __asm__("FUN_080c645c");
int Srec_Start(struct Srec *srec, int mode, const char *grammar, int wordPause, int trainingTime, int store,
               int maxTime, int timeout, int adapt, int f532, int f536, int f540, int skip, int f1196, int wildcard, int f1596) __asm__("FUN_080b5f54");

int Srec_Start(struct Srec *srec, int mode, const char *grammar, int wordPause, int trainingTime, int store,
               int maxTime, int timeout, int adapt, int f532, int f536, int f540, int skip, int f1196, int wildcard, int f1596)
{
    int error = 0;
    struct SrecSession *session = &srec->session;
    struct Segmenter *search = srec->search;
    int level;
    struct SrecPhon *phon = srec->lex;
    int training = mode == 3;
    int nframes = 0;

    if (StarRec_PAL_strcmp(srec->grammar, grammar) || StarRec_PAL_strlen(srec->grammar) > 254) {
        char *copy = StarRec_PAL_strncpy(srec->grammar, grammar, 255);

        copy[255] = 0;
        srec->flags |= 1;
    }
    srec->f608 = 0;
    srec->event.count = 0;
    if (srec->flags && (srec->flags & 9) == 1)
        StarRecNet_SetActive(srec->lex->net, 1);
    if (!srec->lex->net->search || srec->flags) {
        error = Srec_143(grammar, phon);
        if (error)
            return error;
        srec->flags = 0;
    }
    srec->f612 = 0;
    srec->f676 = 0;
    srec->f672 = training ? trainingTime / 10 : maxTime / 10;
    srec->f668 = timeout / 10;
    seg_ResetUtterance(search);
    if (!session->f4)
        TtsTab_1598(search, 1);
    else
        TtsTab_1598(search, 2);
    seg_SetWordPause(search, wordPause / 10);
    TtsTab_SetF52(search, srec->f672);
    TtsTab_1595(search, srec->f668);
    TtsTab_1596(search, f1596);
    srec->f628 = store;
    srec->f636 = 0;
    srec->nsamples = 0;
    srec->f648 = 0;
    if (srec->samples) {
        internStarRec_PAL_free(srec->samples);
        srec->samples = 0;
    }
    DataBuf_Skip(session->pcm, DataBuf_GetCount(session->pcm));
    srec->f568 = 0;
    srec->f1196 = f1196;
    if (srec->f672 == 0)
        nframes = srec->nframes;
    else
        nframes = srec->f672;
    if (srec->f624 & 256) {
        Block_FreeAll(&srec->candidates);
        Block_FreeAll(&srec->results);
    }
    srec->f620 = 0;
    if (adapt == 0)
        srec->f620 &= ~64;
    else if (adapt == 1)
        srec->f620 |= 64;
    else if (adapt == 2)
        srec->f620 |= 64;
    if (!(srec->f624 & 64))
        srec->f620 |= srec->f632 & 176;
    if (!error && (srec->f620 & 16)) {
        Row_FreeAll(&srec->rows);
        srec->rows = Row_Create(nframes, 0, MeanBlock_GetF8(srec->means), srec->rows);
        if (!srec->rows)
            error = 16;
    }
    if (!error && (srec->f620 & 32)) {
        Block_FreeAll(&srec->candidates);
        srec->candidates = Block_Create(nframes, 0, 10, srec->candidates);
        if (!srec->candidates)
            error = 16;
    }
    if (!error && (srec->f620 & 64)) {
        if (!training)
            Block_FreeAll(&srec->results);
        srec->results = Block_Create(nframes, 0, 10, srec->results);
        if (!srec->results)
            error = 16;
    }
    if (!error && (srec->f620 & 128)) {
        Triples_FreeAll(&srec->triples);
        srec->triples = Triples_Create(100, 0, srec->triples);
        if (!srec->triples)
            error = 16;
    }
    if (!error) {
        if (mode > 0)
            level = 5;
        else if (session->f116.print)
            level = 4;
        else if (session->f104.print)
            level = 3;
        else if (session->f92.print)
            level = 2;
        else if (session->f80.print)
            level = 1;
        else
            level = 0;
        srec->level = level;
    }
    if (!error)
        error = PartModel_ResetIds(srec->parts);
    if (!error)
        error = MeanBlock_Reset(srec->means);
    if (error)
        return error;
    if (srec->nstates != phon->nstates || srec->nframes != phon->nframes || srec->f1168 != phon->f4576) {
        error = Srec_ResizePhon(phon, srec->nstates, srec->nframes, srec->f1168);
        if (error) {
            srec->lex = 0;
            return error;
        }
        TtsTab_SetF48(srec->search, nframes);
    }
    error = Srec_ResetPhon(phon, mode);
    if (error)
        return error;
    error = Srec_156(phon, wildcard);
    if (error)
        return error;
    if (mode == 1 || mode == 2) {
        if (srec->training) {
            GrammarList_Free(&srec->training);
            srec->f564 = 0;
        }
        srec->f544 = 0;
    }
    if (training) {
        if (!srec->training) {
            srec->training = GrammarList_Create(phon->net->nlocal);
            if (!srec->training)
                return 16;
            srec->f564 = 0;
        }
        srec->f536 = f536;
        srec->f532 = f532;
        srec->f540 = f540;
        srec->f544 = 1;
        error = Grammar_Add(srec->training, srec->f672);
        if (error) {
            if (error == 0xce86)
                srec->results = Block_Free(&srec->results);
            return error;
        }
    }
    session->running = 1;
    session->skip = skip;
    return 0;
}

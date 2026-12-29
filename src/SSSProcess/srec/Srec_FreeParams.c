/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
int LexFind_Close(struct LexFind *find) __asm__("FUN_08106cbc");
void ident_free(void *ident);
int ident_delete(void *ident, const char *name);
void sseDeInit(void **sse, struct SrecSignal **signal);

void Srec_FreeParams(struct Srec *srec)
{
    internStarRec_PAL_free(srec->session.buffer);
    srec->session.buffer = 0;
    internStarRec_PAL_free(srec->session.buffer2);
    srec->session.buffer2 = 0;
    sseDeInit(&srec->sse, &srec->signal);
    Analysis_Free(&srec->filter, &srec->features);
    seg_DeInit(&srec->search);
    RpsState_Free(&srec->rps, &srec->rpsExtra);
    RpsTable_Free(&srec->rpsTable);
    PartModel_Free(&srec->parts, &srec->partValues);
    NoiseModel_Free(&srec->noise, &srec->noiseValues);
    MeanBlock_Free(&srec->means, &srec->meanValues);
    Voices_Free(&srec->voices);
    Block_FreeAll(&srec->candidates);
    Block_FreeAll(&srec->results);
    ScoreBlock_Free(&srec->scoreBlock);
    FrameScore_Free(&srec->frameScore);
    StarRecFront_Free(&srec->params);
    ident_free(srec->ident);
    srec->cleanSubset = 0;
}

void Srec_DeleteIdents(void *ident)
{
    ident_delete(ident, "LEX");
    ident_delete(ident, "LMD");
    ident_delete(ident, "SDF");
    ident_delete(ident, "MOD");
    ident_delete(ident, "RUL");
    ident_delete(ident, "ADD");
}

int Srec_FreeData(struct Srec *srec)
{
    int error;
    unsigned short code;

    error = 0;
    if (LexFind_Close(srec->find))
        error = 21;
    code = PNet_Free(&srec->pnet);
    if (code)
        error = 21;
    StarRec_Free(&srec->modelParams);
    GrammarList_Free(&srec->training);
    Srec_DeleteIdents(srec->ident);
    Srec_FreePhon(&srec->phon);
    LexCols_Free(&srec->columns);
    Voices_FreeBasis(srec->voices);
    return error;
}

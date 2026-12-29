/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
void DataBuf_Free(struct SrecPcm **pcm) __asm__("FUN_0810cfac");
int Srec_003(struct Srec *srec, const char *name, int *file) __asm__("FUN_080b33a8");
void Srec_013(int profile, int id, int count) __asm__("FUN_080b5230");
void Row_FreeAll(void **rows) __asm__("FUN_0810eeb4");
void Block_FreeAll(void **blocks) __asm__("FUN_0810f050");
void Triples_FreeAll(void **triples) __asm__("FUN_0810f264");
void GrammarList_Free(struct SrecTraining **training) __asm__("FUN_081102a8");
void ScoreBlock_Free(struct SrecScores **scores) __asm__("FUN_0810b4dc");
void FrameScore_Free(void **f588) __asm__("FUN_0810c528");
void UniConv_Normalization_Deinit(void *normalization);
void LexFind_Free(void *find) __asm__("FUN_08106d40");
void Srec_083(int *f1180) __asm__("FUN_080bf570");
void Srec_Free(struct Srec **handle) __asm__("FUN_080b524c");

void Srec_Free(struct Srec **handle)
{
    struct SrecSession *session;
    struct Srec *srec = *handle;

    if (!srec)
        return;
    session = &srec->session;
    internStarRec_PAL_free(session->delayBuffer);
    session->delayBuffer = 0;
    session->delayed = 0;
    DataBuf_Free(&session->pcm);
    Srec_003(srec, "", &srec->files[0]);
    Srec_003(srec, "", &srec->files[1]);
    Srec_003(srec, "", &srec->f716);
    srec->f620 = 0;
    srec->f624 = 0;
    srec->f628 = 0;
    srec->f636 = 0;
    srec->nsamples = 0;
    srec->f648 = 0;
    Srec_013(srec->profile, 42, 0);
    if (srec->samples) {
        internStarRec_PAL_free(srec->samples);
        srec->samples = 0;
    }
    Row_FreeAll(&srec->rows);
    Block_FreeAll(&srec->f656);
    Block_FreeAll((void **)&srec->results);
    Triples_FreeAll(&srec->triples);
    internStarRec_PAL_free(srec->f720);
    srec->f720 = 0;
    GrammarList_Free(&srec->training);
    ScoreBlock_Free(&srec->phase2);
    FrameScore_Free(&srec->f588);
    internStarRec_PAL_free(srec->f572);
    srec->f572 = 0;
    internStarRec_PAL_free(srec->speaker);
    srec->speaker = 0;
    if ((*handle)->normalization)
        UniConv_Normalization_Deinit((*handle)->normalization);
    if ((*handle)->find) {
        LexFind_Free((*handle)->find);
        internStarRec_PAL_free((*handle)->find);
        (*handle)->find = 0;
    }
    internStarRec_PAL_free((*handle)->f1092);
    (*handle)->f1092 = 0;
    (*handle)->f1104 = 0;
    internStarRec_PAL_free((*handle)->f1096);
    (*handle)->f1096 = 0;
    (*handle)->f1108 = -1;
    internStarRec_PAL_free((*handle)->text);
    (*handle)->text = 0;
    (*handle)->textSize = -1;
    Srec_083(&(*handle)->f1180);
    internStarRec_PAL_free(*handle);
    *handle = 0;
}

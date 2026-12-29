/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_StopTraining(struct Srec *srec)
{
    int error;

    error = Srec_ClearTrainingFlags(srec);
    if (!error) {
        ScoreBlock_Free(&srec->scoreBlock);
        FrameScore_Free(&srec->frameScore);
    }
    return error;
}

int Srec_ClearTrainingFlags(struct Srec *srec)
{
    if (Srec_IsTraining(srec)) {
        srec->f632 &= ~176;
        return 0;
    }
    return 1;
}

int Srec_SetTrainingFlags(struct Srec *srec)
{
    if (Srec_IsTraining(srec)) {
        srec->f632 |= 176;
        return 0;
    }
    return 1;
}

int Srec_AddFrameScore(void *arg, struct FrameScore *score)
{
    struct Srec *srec;

    srec = arg;
    ScoreBlock_Add(srec->scoreBlock, score, srec->rows);
    return 0;
}

int Srec_SetTrainingWord(struct Srec *srec, int word)
{
    int error;

    if (!Srec_IsTraining(srec)) {
        error = -30;
    } else {
        if (!srec->rows || !srec->candidates || !srec->triples || srec->rows->count != srec->candidates->count) {
            error = -31;
        } else {
            Srec_CollectTriples(srec->phon, srec->triples, word);
            Srec_Profile(srec->profile, 1, 0);
            Srec_ForEachFrame(srec->frameScore, srec->phon, srec->candidates, srec->triples, srec,
                              Srec_AddFrameScore);
            Srec_Profile(srec->profile, 1, 0);
            srec->flags |= 8;
            error = 0;
        }
    }
    return error;
}

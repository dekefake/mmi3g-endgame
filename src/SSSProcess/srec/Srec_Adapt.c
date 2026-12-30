/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_IsTrainingReady(struct Srec *srec)
{
    if (srec->voices->basis && !srec->disableAdaptation)
        return 1;
    return 0;
}

int Srec_IsAdapting(struct Srec *srec)
{
    if (srec->scoreBlock && srec->speaker < 0)
        return 1;
    return 0;
}

int Srec_IsLoading(struct Srec *srec)
{
    if (srec->scoreBlock && srec->speaker >= 0)
        return 1;
    return 0;
}

int Srec_RestartTraining(struct Srec *srec)
{
    int error;

    error = Voices_Remove(srec->voices, srec->speaker);
    if (!error)
        error = ScoreBlock_Reset(srec->scoreBlock, 0);
    if (!error)
        error = ScoreBlock_SetOld(srec->scoreBlock, 0);
    if (!error)
        ScoreBlock_SetF20(srec->scoreBlock, 0);
    if (!error)
        error = 0;
    else if (error == 43536)
        error = 1;
    else
        error = 2;
    return error;
}

int Srec_Adapt(struct Srec *srec)
{
    struct Voice *voice;
    int error;

    if (!Srec_IsTraining(srec))
        return 1;
    if (!srec->voices->basis)
        return 2;
    voice = Voices_Find(srec->voices, srec->speaker);
    if (!voice) {
        voice = Voice_Create(srec->voices, srec->speaker);
        if (!voice) {
            ScoreBlock_Free(&srec->scoreBlock);
            FrameScore_Free(&srec->frameScore);
            return 3;
        }
    }
    error = ScoreBlock_Adapt(srec->scoreBlock, voice);
    if (error) {
        if (!srec->voice)
            Voice_Free(&voice);
        if (error == 43536)
            error = 3;
        else
            return 2;
    }
    if (!error)
        Voices_Add(srec->voices, voice);
    return error;
}

/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_IsTraining(struct Srec *srec)
{
    return srec->scoreBlock && srec->frameScore;
}

int Srec_StartTraining(struct Srec *srec, int speaker)
{
    int error;
    struct Voices *voices;
    struct Voice *voice;

    error = 1;
    if (!Srec_IsTraining(srec)) {
        voices = srec->voices;
        voice = srec->voice = Voices_Find(voices, speaker);
        srec->speaker = speaker;
        srec->scoreBlock = ScoreBlock_Create(voices, voice);
        srec->frameScore = FrameScore_Create();
        error = Srec_SetTrainingFlags(srec);
        if (error) {
            ScoreBlock_Free(&srec->scoreBlock);
            FrameScore_Free(&srec->frameScore);
            error = 2;
        }
    }
    return error;
}

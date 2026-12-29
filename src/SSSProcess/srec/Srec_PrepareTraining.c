/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_PrepareTraining(struct Srec *srec)
{
    struct Voice *voice;
    int error;

    if (!Srec_IsTraining(srec))
        return 1;
    srec->f632 &= ~176;
    voice = srec->voice = Voices_Find(srec->voices, srec->speaker);
    if (!voice) {
        voice = Voice_Create(srec->voices, srec->speaker);
        if (!voice) {
            ScoreBlock_Free(&srec->scoreBlock);
            FrameScore_Free(&srec->frameScore);
            return 2;
        }
    }
    error = ScoreBlock_Train(srec->scoreBlock, voice);
    ScoreBlock_Free(&srec->scoreBlock);
    FrameScore_Free(&srec->frameScore);
    if (error) {
        if (!srec->voice)
            Voice_Free(&voice);
        return 2;
    }
    Voices_Add(srec->voices, voice);
    return 0;
}

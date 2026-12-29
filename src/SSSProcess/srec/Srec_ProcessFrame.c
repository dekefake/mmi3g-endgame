/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_013(int profile, int id, int count) __asm__("FUN_080b5230");
void Srec_GetStage(struct Srec *srec, int stage, unsigned short *size, void **data) __asm__("FUN_080c0364");
void Phase_Compute(struct PartModel *model, const int *values, int *out) __asm__("FUN_0810b230");
int Srec_114(int type) __asm__("FUN_080c1064");
void NoiseModel_Update(struct NoiseModel *model, const int *in) __asm__("FUN_0810c79c");
void Decoder_Transform(struct MeanBlock *block, const int *in, int *out, int *ready) __asm__("FUN_0810d7b0");
void Srec_AdvanceFrame(struct SrecPhon *phon, struct VoiceBest *candidates) __asm__("FUN_080c6880");
int Srec_IsSilent(struct SrecPhon *phon) __asm__("FUN_080c73c8");
int Srec_147(struct SrecPhon *phon) __asm__("FUN_080c738c");
void EncoderWbe11_1592(struct Segmenter *search, int a1, int a2) __asm__("FUN_080b26b4");
int vit_GenerateResult(struct SrecPhon *phon) __asm__("FUN_080c78c8");
int Srec_AddUtterance(struct Srec *srec, struct SrecPhon *phon) __asm__("FUN_080bee24");
int Srec_ProcessFrame(struct Srec *srec, int type, int mode, int word) __asm__("FUN_080b7b50");

int Srec_ProcessFrame(struct Srec *srec, int type, int mode, int word)
{
    int error = 0;
    int i;
    struct VoiceBest *candidates;
    struct SrecPhon *phon = srec->lex;
    struct Segmenter *search = srec->search;
    struct SrecSession *session = &srec->session;
    struct SegFrame *frame = srec->search->read;
    int stage;
    int level = 2;

    if (!StarRecNet_HasFlag(phon->net, 9))
        word = -1;
    if (mode == 255) {
        short state = frame->state;

        if (state == 2)
            mode = 8;
        else if (state > 3)
            mode = 4;
        else
            mode = 2;
    }
    switch (type) {
    case 2:
        stage = 0;
        break;
    case 3:
        stage = 1;
        break;
    case 4:
        stage = 2;
        break;
    case 5:
        stage = 3;
        break;
    case 6:
    case 7:
        stage = 4;
        break;
    default:
        stage = 0;
        break;
    }
    switch (stage) {
    case 0:
        if (srec->sinks[0].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[0];

            Srec_GetStage(srec, 2, &record.size, &record.data);
            sink.write(sink.context, 2, &record, sink.user);
        }
        if (!srec->level)
            break;
        Srec_013(srec->profile, 0, 0);
        Phase_Compute(srec->parts, frame->values, srec->partValues);
        Srec_013(srec->profile, 0, 0);
    case 1:
        if (session->f80.print) {
            int *values = srec->partValues;
            int count = PartModel_GetF4(srec->parts) + 1;
            int line[33];

            line[0] = frame->state;
            for (i = 0; i < count; i++)
                line[i + 1] = values[i];
            session->f80.print(session->f80.context, session->f80.user, line, count + 1, Srec_114(2));
        }
        if (srec->sinks[1].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[1];

            Srec_GetStage(srec, 3, &record.size, &record.data);
            sink.write(sink.context, 3, &record, sink.user);
        }
        if (srec->level <= 1)
            break;
        {
            int *values = srec->partValues;

            Srec_013(srec->profile, 3, 0);
            if (frame->state == 6 || frame->state == 5 || frame->state == 3)
                NoiseModel_Update(srec->noise, values);
            NoiseModel_Subtract(srec->noise, values, srec->noiseValues);
            Srec_013(srec->profile, 3, 0);
        }
    case 2:
        if (srec->sinks[2].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[2];

            Srec_GetStage(srec, 4, &record.size, &record.data);
            sink.write(sink.context, 4, &record, sink.user);
        }
        if (session->f92.print) {
            int *values = srec->noiseValues;
            int count = PartModel_GetF4(srec->parts) + 1;
            int line[33];

            line[0] = frame->state;
            for (i = 0; i < count; i++)
                line[i + 1] = values[i];
            session->f92.print(session->f92.context, session->f92.user, line, count + 1, Srec_114(2));
        }
        if (srec->level <= 2)
            break;
        {
            int ready = 0;
            int *values = srec->noiseValues;

            Srec_013(srec->profile, 4, 0);
            Decoder_Transform(srec->means, values, srec->meanValues, &ready);
            Srec_013(srec->profile, 4, 0);
            if (!ready)
                break;
        }
    case 3:
        if (srec->sinks[3].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[3];

            Srec_GetStage(srec, 5, &record.size, &record.data);
            sink.write(sink.context, 5, &record, sink.user);
        }
        if (session->f104.print)
            session->f104.print(session->f104.context, session->f104.user, srec->meanValues, MeanBlock_GetF8(srec->means),
                                Srec_114(2));
        if (srec->f620 & 16) {
            Srec_013(srec->profile, 7, 0);
            Row_Append(srec->rows, srec->meanValues);
            Srec_013(srec->profile, 7, 0);
        }
        if (srec->level <= 3)
            break;
        Voices_ResetBest(srec->voices);
        if (word < 0) {
            Srec_013(srec->profile, 12, 0);
            Voices_Score(srec->voices, srec->meanValues);
            Srec_013(srec->profile, 12, 0);
            candidates = Voices_GetBest(srec->voices);
        } else {
            candidates = Voices_GetBest(srec->voices);
            word += srec->voices->count;
            candidates->num = candidates->voiceNum = 1;
            *candidates->ids = *candidates->voiceIds = word;
            *candidates->scores = *candidates->voiceScores = 0;
        }
    case 4:
        if (srec->sinks[4].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[4];

            Srec_GetStage(srec, 6, &record.size, &record.data);
            sink.write(sink.context, 6, &record, sink.user);
        }
        if (srec->sinks[5].write) {
            struct SrecRecord record;
            struct SrecSink sink = srec->sinks[5];

            Srec_GetStage(srec, 7, &record.size, &record.data);
            sink.write(sink.context, 7, &record, sink.user);
        }
        candidates = Voices_GetBest(srec->voices);
        if (candidates->num > 0 || candidates->voiceNum > 0) {
            if (srec->f620 & 32) {
                Srec_013(srec->profile, 7, 0);
                Block_Append(srec->candidates, candidates->num, candidates->ids, candidates->scores);
                Srec_013(srec->profile, 7, 0);
            }
            if (srec->f620 & 64) {
                Srec_013(srec->profile, 7, 0);
                Block_Append(srec->results, candidates->voiceNum, candidates->voiceIds,
                                 candidates->voiceScores);
                Srec_013(srec->profile, 7, 0);
            }
            if (session->f116.print && level == 1) {
                int j;
                struct SrecPair pairs[10];

                for (j = 0; j < candidates->voiceNum; j++) {
                    pairs[j].id = candidates->voiceIds[j];
                    pairs[j].score = candidates->voiceScores[j];
                }
                session->f116.print(session->f116.context, session->f116.user, pairs, candidates->voiceNum, 11);
            }
        }
        if ((srec->f624 & 64) && srec->results->count > 0) {
            Block_GetRow(srec->results, &candidates->voiceNum, candidates->voiceIds, candidates->voiceScores,
                         search->f32, 10);
            Block_GetRow(srec->results, &candidates->num, candidates->ids, candidates->scores,
                         search->f32, 10);
        }
        if (srec->level <= 4)
            break;
        phon->f16[2] = word >= 0 ? phon->version : phon->features->table.maxScore;
        Srec_013(srec->profile, 11, 0);
        Srec_AdvanceFrame(phon, candidates);
        EncoderWbe11_1592(srec->search, Srec_IsSilent(phon) == 0, Srec_147(phon));
        Srec_013(srec->profile, 11, 0);
    }
    if (mode & 8) {
        error = vit_GenerateResult(phon);
        if (phon->f0 == 3) {
            int failed = Srec_AddUtterance(srec, phon);

            if (!failed) {
                error = Grammar_Finish(srec->training);
                if (error)
                    srec->f568 = error;
                srec->f564 = srec->f564 + 1;
            } else {
                srec->f568 = 0xce83;
            }
        }
        srec->f608 = 1;
        session->running = 0;
    } else {
        search->f32 = search->f32 + 1;
    }
    {
        int code;
        int cause;

        if (!srec->f568)
            cause = error;
        else
            cause = srec->f568;
        switch (cause) {
        default:
            code = 0;
            break;
        case 0xc510:
        case 0xce10:
            code = 9;
            break;
        case 0xce83:
            code = 21;
            break;
        }
        return code;
    }
}

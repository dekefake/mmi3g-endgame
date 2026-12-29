/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_strcmp(const char *a, const char *b);
char *StarRec_PAL_strcpy(char *to, const char *from);
int ident_get(void *ident, const char *name, int *value, int *size);
void EncoderWbe11_1588(struct Segmenter *search, int f4, int f8, int f12) __asm__("FUN_080b265c");
void NoiseModel_SetMean(struct SrecMean *mean, const int *values) __asm__("FUN_0810c8e4");
int PartModel_GetF4(struct SrecPhase *phase) __asm__("FUN_0810b4cc");
int ScoreBlock_GetValueCount(struct SrecScores *scores) __asm__("FUN_0810b924");
void ScoreBlock_SetValues(struct SrecScores *scores, const int *values) __asm__("FUN_0810b954");
void ScoreBlock_SetF20(struct SrecScores *scores, int value) __asm__("FUN_0810b9ac");
int Srec_IsTrainingReady(struct Srec *srec) __asm__("FUN_080b8d28");
int Srec_GetSaveSize(struct Srec *srec) __asm__("FUN_080b56a4");
struct SrecHeader Srec_MakeHeader(const unsigned char *data, int size) __asm__("FUN_080b5564");
int Srec_SetAdaptiveParams(struct Srec *srec, const unsigned char *data) __asm__("FUN_080b56fc");

int Srec_SetAdaptiveParams(struct Srec *srec, const unsigned char *data)
{
    const struct SrecAdaptive *in = (const struct SrecAdaptive *)data;
    int size = Srec_GetSaveSize(srec);
    const struct SrecHeader *saved = &in->header;
    const int *values;
    int add;
    int inv;
    int ptv;
    int error;
    int length;
    struct SrecHeader header;
    int result;

    header = Srec_MakeHeader(data, size);
    result = 11;
    if (StarRec_PAL_strcmp(saved->magic,
                           header.magic) == 0 && saved->magic[32] == header.magic[32] && saved->version == header.version && saved->format == header.format && saved->checksum == header.checksum && saved->size == header.size) {
        EncoderWbe11_1588(srec->search, in->f60, in->f56, in->f64);
        srec->f692 = in->f68;
        srec->mean->f4 = in->f72;
        NoiseModel_SetMean(srec->mean, (const int *)(in + 1));
        result = 0;
        if (in->count > 0) {
            if (Srec_IsTrainingReady(srec) == 1 && in->count == ScoreBlock_GetValueCount(srec->phase2)) {
                error = ident_get(srec->ident, "ADD", &add, &length);
                if (error) {
                    StarRec_PAL_strcpy(srec->message, "cannot find ADD-Id");
                    return 21;
                }
                error = ident_get(srec->ident, "INV", &inv, &length);
                if (error) {
                    StarRec_PAL_strcpy(srec->message, "cannot find INV-Id");
                    return 21;
                }
                error = ident_get(srec->ident, "PTV", &ptv, &length);
                if (error) {
                    StarRec_PAL_strcpy(srec->message, "cannot find PTV-Id");
                    return 21;
                }
                if (in->add == add && in->inv == inv && in->ptv == ptv) {
                    values = (const int *)(in + 1) + PartModel_GetF4(srec->phase);
                    ScoreBlock_SetValues(srec->phase2, values);
                    ScoreBlock_SetF20(srec->phase2, in->f80);
                } else {
                    StarRec_PAL_strcpy(srec->message, "File mismatch");
                    result = 11;
                }
            } else {
                StarRec_PAL_strcpy(srec->message, "Adaptive parameters mismatch");
                result = 11;
            }
        }
    }
    return result;
}

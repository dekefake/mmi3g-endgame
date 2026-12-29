/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int PartModel_GetF4(struct SrecPhase *phase) __asm__("FUN_0810b4cc");
int *NoiseModel_GetMean(struct SrecMean *mean) __asm__("FUN_0810c8d4");
int ScoreBlock_GetValueCount(struct SrecScores *scores) __asm__("FUN_0810b924");
int *ScoreBlock_GetValues(struct SrecScores *scores) __asm__("FUN_0810b914");
int ScoreBlock_GetF24(struct SrecScores *scores) __asm__("FUN_0810b93e");
void EncoderWbe11_1589(struct Segmenter *search, int *f4, int *f8, int *f12) __asm__("FUN_080b266c");
int ident_get(void *ident, const char *name, int *value, int *size);
char *StarRec_PAL_strcpy(char *to, const char *from);
int Srec_IsTrainingReady(struct Srec *srec) __asm__("FUN_080b8d28");
int Srec_GetSaveSize(struct Srec *srec) __asm__("FUN_080b56a4");
struct SrecHeader Srec_MakeHeader(const unsigned char *data, int size) __asm__("FUN_080b5564");
int Srec_GetAdaptiveParams(struct Srec *srec, unsigned char *data) __asm__("FUN_080b5a38");

int Srec_GetAdaptiveParams(struct Srec *srec, unsigned char *data)
{
    struct SrecAdaptive *out = (struct SrecAdaptive *)data;
    int size = Srec_GetSaveSize(srec);
    int *from = NoiseModel_GetMean(srec->mean);
    int *end = from + PartModel_GetF4(srec->phase);
    int *to = (int *)((char *)out + sizeof(struct SrecAdaptive));
    int *values;
    int count;
    int i;
    int error;
    int length;

    while (from < end) {
        *to = *from;
        to++;
        from++;
    }
    count = ScoreBlock_GetValueCount(srec->phase2);
    if (count > 0) {
        int *list = to;

        values = ScoreBlock_GetValues(srec->phase2);
        for (i = 0; i < count; i++)
            list[i] = values[i];
    }
    out->f72 = srec->mean->f4;
    EncoderWbe11_1589(srec->search, &out->f60, &out->f56, &out->f64);
    out->f68 = srec->f692;
    out->f80 = ScoreBlock_GetF24(srec->phase2);
    out->count = count;
    error = ident_get(srec->ident, "ADD", &out->add, &length);
    if (error) {
        StarRec_PAL_strcpy(srec->message, "cannot find ADD-Id");
        return 21;
    }
    error = ident_get(srec->ident, "INV", &out->inv, &length);
    if (error) {
        StarRec_PAL_strcpy(srec->message, "cannot find INV-Id");
        return 21;
    }
    if (Srec_IsTrainingReady(srec) == 1) {
        error = ident_get(srec->ident, "PTV", &out->ptv, &length);
        if (error) {
            StarRec_PAL_strcpy(srec->message, "cannot find PTV-Id");
            return 21;
        }
    } else {
        out->ptv = 0;
    }
    out->header = Srec_MakeHeader(data, size);
    return 0;
}

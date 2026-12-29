/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_realloc(void *data, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);
void Srec_ScaleToFloat(const int *in, char *out, int count, struct SrecScale scale) __asm__("FUN_080c1528");
void Srec_GetStage(struct Srec *srec, int stage, unsigned short *size, void **data) __asm__("FUN_080c0364");

void Srec_GetStage(struct Srec *srec, int stage, unsigned short *size, void **data)
{
    int count;
    char *to;
    int item = 4;
    struct SrecScale scale;

    switch (stage) {
    case 2:
        count = RpsState_GetSize(srec->rps);
        *size = count * item + 4;
        break;
    case 3:
    case 4:
        count = PartModel_GetF4(srec->parts) + 1;
        *size = count * item + 4;
        break;
    case 5:
        count = srec->means->f8;
        *size = count * item + 4;
        break;
    case 6:
        count = srec->voices->best.voiceNum;
        *size = (item + 2) * count + 4;
        break;
    case 7:
        count = srec->voices->best.voiceNum;
        *size = count * 6 + 4;
        break;
    default:
        count = 0;
        *size = 4;
        break;
    }
    if (!srec->f720 || srec->f724 < *size) {
        srec->f720 = internStarRec_PAL_realloc(srec->f720, *size);
        if (!srec->f720)
            return;
        srec->f724 = *size;
    }
    *data = srec->f720;
    to = srec->f720;
    *to++ = stage;
    *to++ = srec->search->read->state;
    *to++ = count;
    switch (stage) {
    case 2:
        *to++ = 0;
        scale.mode = 0;
        scale.factor = 1.0f / 1024;
        Srec_ScaleToFloat(srec->search->read->values, to, count, scale);
        break;
    case 3:
        *to++ = 0;
        scale.mode = 0;
        scale.factor = 1.0f / 256;
        Srec_ScaleToFloat(srec->partValues, to, count, scale);
        break;
    case 4:
        *to++ = 0;
        scale.mode = 0;
        scale.factor = 1.0f / 256;
        Srec_ScaleToFloat(srec->noiseValues, to, count, scale);
        break;
    case 5:
        *to++ = 0;
        scale.mode = 0;
        scale.factor = 1.0f / 512;
        Srec_ScaleToFloat(srec->meanValues, to, count, scale);
        break;
    case 6:
        *to++ = 0;
        StarRec_PAL_memcpy(to, srec->voices->best.voiceIds, count * 2);
        to += count * 2;
        scale.mode = 2;
        scale.factor = 0.00732421875f;
        Srec_ScaleToFloat(srec->voices->best.voiceScores, to, count, scale);
        break;
    case 7:
        *to++ = 127;
        StarRec_PAL_memcpy(to, srec->voices->best.voiceScores, count * 4);
        to += count * 4;
        StarRec_PAL_memcpy(to, srec->voices->best.voiceIds, count * 2);
        break;
    }
}

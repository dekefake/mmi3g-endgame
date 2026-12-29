/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_malloc(unsigned int size);

int Srec_StartNet(struct Srec *srec, unsigned int kind, int rule, int count)
{
    struct StarRecRule *rules;
    int result;
    int error;

    result = -30000;
    error = 0;
    switch (kind) {
    case 0:
    case 2:
        rules = srec->phon->net->rules;
        if (kind == 0) {
            if (rules[rule].tree)
                return -10;
            error = StarRecNet_GrowRule(srec->phon->net, rule, count);
            if (!error)
                srec->pending = count;
            srec->f1116 = 0;
            srec->f1120 = 100;
        }
        if (kind == 2 && !rules[rule].tree) {
            srec->f1116 = 0;
            srec->f1120 = 100;
        }
    case 1:
        srec->maxPhones = 1024;
        srec->phones = internStarRec_PAL_malloc(srec->maxPhones * sizeof(int));
        srec->codes = internStarRec_PAL_malloc(srec->maxPhones * sizeof(short));
        srec->f1140 = internStarRec_PAL_malloc(srec->maxPhones);
        if (!srec->phones || !srec->codes || !srec->f1140 || error < 0) {
            Srec_StopNet(srec);
            result = -5;
            break;
        }
        result = 0;
    }
    return result;
}

/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);

void Srec_StopNet(struct Srec *srec)
{
    internStarRec_PAL_free(srec->phones);
    srec->phones = 0;
    internStarRec_PAL_free(srec->codes);
    srec->codes = 0;
    internStarRec_PAL_free(srec->f1140);
    srec->f1140 = 0;
    srec->maxPhones = 0;
}

void Srec_AbortWords(struct Srec *srec)
{
    int rule;

    Srec_Stop(srec);
    GrammarList_Free(&srec->training);
    rule = srec->phon->decoder->voice;
    StarRecRules_ReleaseSlots(srec->phon->net->rules, rule);
    srec->phon->net->rules[rule].nslots = 0;
    Srec_StopNet(srec);
}

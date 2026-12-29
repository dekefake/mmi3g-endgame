/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_FinishNet(struct Srec *srec, int kind, int rule)
{
    struct StarRecRule *rules;
    int error;
    int voice;

    error = 0;
    rules = srec->phon->net->rules;
    switch (kind) {
    case 2:
        voice = srec->phon->decoder->voice;
        StarRecRules_ReleaseSlots(rules, voice);
        rules[voice].nslots = 0;
    case 0:
        if (rules[rule].tree)
            error = StarRecTree_Finish(rules[rule].tree);
        if (kind == 0) {
            srec->flags |= 4;
            srec->pending = 0;
        } else {
            srec->flags |= 2;
        }
        Srec_StopNet(srec);
    }
    switch (error) {
    case 0:
        error = 0;
        break;
    case 0xcc10:
        error = -5;
        break;
    default:
        error = -30000;
    }
    return error;
}

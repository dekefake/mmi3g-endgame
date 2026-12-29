/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetVoiceRuleCount(struct Srec *srec)
{
    struct StarRecNet *net;

    net = srec->phon->net;
    return StarRecNet_CountRules(net, 0, net->nlocal);
}

int Srec_GetTextRuleCount(struct Srec *srec)
{
    struct StarRecNet *net;
    int first;

    net = srec->phon->net;
    first = net->nlocal;
    return StarRecNet_CountRules(net, first, net->nglobal + first + net->nshared);
}

/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_ResolveLink(struct SrecPhon *phon, int link, int *state, int *rule, int *word, int *index)
{
    struct StarRecNet *net;
    int range;
    int phone;

    net = phon->net;
    *index = -1;
    if (link > 1) {
        phone = phon->net->tree->cands[link - 2].phone;
        *index = phon->net->tree->cands[link - 2].index;
    } else {
        phone = link;
    }
    *rule = phon->decoder->words[phone].id;
    *state = StarRecNet_GetState(phon->net, *rule);
    if (*index == -1) {
        *word = *rule;
        return;
    }
    range = net->subrules[*rule - net->nplain].rule;
    *word = *index + net->ranges[range].first + (net->f24 - net->nplain);
}

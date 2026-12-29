/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetPatternCount(struct Srec *srec, const char *name)
{
    int kind;
    int rule;
    int nrules;
    struct StarRecName *names;
    struct StarRecRange *ranges;
    int text;
    int count;

    StarRecNet_FindRule(srec->phon->net, name, &rule, &kind);
    if (rule < 0)
        return -1;
    names = srec->phon->net->names;
    ranges = srec->phon->net->ranges;
    text = names[rule].text;
    nrules = srec->phon->net->nlocal + srec->phon->net->nglobal + srec->phon->net->nshared;
    count = 0;
    while (rule < nrules) {
        if (names[rule].text != text)
            break;
        count += ranges[rule].count;
        rule++;
    }
    return count;
}

/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_FindModel(struct Srec *srec, const char *name, int *rule)
{
    int kind;

    StarRecNet_FindRule(srec->phon->net, name, rule, &kind);
    if (*rule != -1)
        return kind;
    return -1;
}

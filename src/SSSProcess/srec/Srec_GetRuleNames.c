/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

char **Srec_GetRuleNames(struct Srec *srec)
{
    char ***names;
    int error;

    names = &srec->strings->ruleNames;
    error = create_char_array(srec->phon->decoder->names, Srec_GetSubsetMax(srec), names);
    if (!error)
        return *names;
    return 0;
}

int Srec_GetRate(struct Srec *srec)
{
    return srec->rps->rate;
}

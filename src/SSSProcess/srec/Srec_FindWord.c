/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_FindWord(struct Srec *srec, const char *text)
{
    return StarRecNet_FindWord(srec->phon->net, text);
}

int Srec_GetWordCount(struct Srec *srec)
{
    return srec->phon->net->f12;
}

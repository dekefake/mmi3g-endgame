/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

const char *Srec_GetErrorText(struct Srec *srec)
{
    return srec->message;
}

int Srec_IsGarbage(struct Srec *srec, int word)
{
    int state;

    state = StarRecNet_GetState(srec->phon->net, word);
    if (state <= 0)
        return -1;
    if (state <= 2)
        return 1;
    return 0;
}

int Srec_GetWordType(struct Srec *srec, int word)
{
    return StarRecNet_GetState(srec->phon->net, word);
}

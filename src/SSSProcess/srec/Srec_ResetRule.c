/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_ResetRule(struct Srec *srec, int rule)
{
    StarRecNet_ResetRule(srec->phon->net, rule);
    Srec_StopNet(srec);
}

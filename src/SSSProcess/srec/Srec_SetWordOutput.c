/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_SetWordOutput(struct SrecSession *session, struct SrecOutput output)
{
    session->words = output;
}

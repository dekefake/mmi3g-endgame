/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetEnrolledPatternCount(struct Srec *srec, const char *name)
{
    return Srec_GetEnrolledPatterns(srec, name, 0);
}

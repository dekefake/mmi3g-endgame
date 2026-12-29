/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_IsOffline(struct Srec *srec)
{
    return srec && srec->session.running && Srec_GetDataTypes(srec);
}

int Srec_IsEnrolled(int flags)
{
    return (int)((unsigned int)flags >> 1) & 1;
}

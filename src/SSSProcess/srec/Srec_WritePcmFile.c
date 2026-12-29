/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_WritePcmFile(struct SrecPcmFile *file, const short *samples, int count)
{
    if (file && DataBuf_Write(file->buffer, samples, count))
        file->overflow = 1;
}

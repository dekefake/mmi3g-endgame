/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

const unichar *GdmResCode_ReadText(struct GdmResCode *code, struct GdmResStream *stream) __asm__("FUN_080fd544");

const unichar *GdmResCode_ReadText(struct GdmResCode *code, struct GdmResStream *stream)
{
    int off = GdmResStream_ReadInt(stream);

    if (off == -1)
        return 0;
    return (const unichar *)(code->texts + off);
}

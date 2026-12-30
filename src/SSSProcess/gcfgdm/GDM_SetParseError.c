/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void GDM_SetParseError(struct Gdm *g, void *parser, struct GCFStruct *msg)
{
    const char *text = 0;
    int line = 0;
    int col = 0;

    if (g != 0 && parser != 0 && msg != 0 && dynstring_reset(g->err) == 0
        && GCFParse_GetErrorDetails(parser, msg, &line, &col, &text) == 0 && text != 0)
        dynstring_append(g->err, "%s", text);
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "pnet.h"

extern void *Lex_log;

unsigned short PNet_Free(struct PNet **handle)
{
    struct PNet *net = *handle;
    int i;

    if (net != 0) {
        if (net->carts != 0) {
            for (i = 0; i < net->numCarts; i++)
                LexiconEntry_Free(&net->carts[i]);
        }
        if (net->phonetics != 0)
            LEX_FREE(net->phonetics);
        if (net->carts != 0)
            LEX_FREE(net->carts);
        if (net->alts != 0)
            LEX_FREE(net->alts);
        if (net->nodes != 0)
            LEX_FREE(net->nodes);
        if (net->phases != 0)
            LEX_FREE(net->phases);
        if (net->word != 0)
            LEX_FREE(net->word);
        if (net->text != 0)
            LEX_FREE(net->text);
        if (net->path != 0)
            LEX_FREE(net->path);
        if (net->codes.data != 0)
            LEX_FREE(net->codes.data);
        if (Lex_log != 0) {
            StarRec_PAL_fclose(Lex_log);
            Lex_log = 0;
        }
        if (*handle != 0)
            LEX_FREE(*handle);
    }
    return 0;
}

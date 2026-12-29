/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "lexicon.h"

extern void *Lex_log;

int Lexicon_Free(struct Lexicon **handle)
{
    struct Lexicon *lex = *handle;
    int i;

    if (lex != 0) {
        if (lex->entries != 0) {
            for (i = 0; i < lex->entryCount; i++)
                LexiconEntry_Free(&lex->entries[i]);
        }
        if (lex->f12 != 0)
            LEX_FREE(lex->f12);
        if (lex->entries != 0)
            LEX_FREE(lex->entries);
        if (lex->f24 != 0)
            LEX_FREE(lex->f24);
        if (lex->f36 != 0)
            LEX_FREE(lex->f36);
        if (lex->f48 != 0)
            LEX_FREE(lex->f48);
        if (lex->f60 != 0)
            LEX_FREE(lex->f60);
        if (lex->f72 != 0)
            LEX_FREE(lex->f72);
        if (lex->f92 != 0)
            LEX_FREE(lex->f92);
        if (lex->f104 != 0)
            LEX_FREE(lex->f104);
        if (Lex_log != 0) {
            StarRec_PAL_fclose(Lex_log);
            Lex_log = 0;
        }
        if (*handle != 0)
            LEX_FREE(*handle);
    }
    return 0;
}

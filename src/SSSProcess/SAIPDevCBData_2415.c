/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "srec/srec.h"

void SrecLexicon_SetF84(struct SrecLexicon *lexicon, int value) __asm__("FUN_08104204");

void SrecLexicon_SetF84(struct SrecLexicon *lexicon, int value)
{
    lexicon->f84[0] = value;
}

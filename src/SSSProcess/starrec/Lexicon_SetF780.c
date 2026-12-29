/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexicon.h"

void Lexicon_SetF780(struct Lexicon *lexicon, int value)
{
    lexicon->f780 = value;
}

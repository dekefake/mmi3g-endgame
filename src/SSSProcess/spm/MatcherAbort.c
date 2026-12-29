/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int Spellm_MatchReset(void *handle) __asm__("FUN_080d35fc");

int MatcherAbort(struct SPMMatcher *matcher)
{
    int ret = 1;

    if (matcher == 0) {
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 1;
        if (Spellm_MatchReset(matcher->handle) != 0) {
            matcher->state = 4;
            matcher->error = 6;
            ret = 0;
        }
        if (SPMResBuffEmpty(matcher->result) != 1) {
            matcher->failed = 1;
            matcher->state = 4;
            matcher->error = 6;
            ret = 0;
        }
    }
    return ret;
}

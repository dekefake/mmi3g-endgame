/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
void free_string_lists(struct SrecStrings **lists) __asm__("FUN_080bf570");

void free_string_lists(struct SrecStrings **lists)
{
    char **ruleNames;
    char **textNames;
    char **voiceNames;

    if (lists) {
        if (*lists) {
            ruleNames = (*lists)->ruleNames;
            textNames = (*lists)->textNames;
            voiceNames = (*lists)->voiceNames;
            internStarRec_PAL_free(ruleNames);
            ruleNames = 0;
            internStarRec_PAL_free(textNames);
            textNames = 0;
            internStarRec_PAL_free(voiceNames);
            voiceNames = 0;
            internStarRec_PAL_free((*lists)->patterns);
            (*lists)->patterns = 0;
        }
        internStarRec_PAL_free(*lists);
        *lists = 0;
    }
}

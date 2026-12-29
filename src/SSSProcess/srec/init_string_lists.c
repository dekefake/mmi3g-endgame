/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int init_string_lists(struct SrecStrings **lists) __asm__("FUN_080bf508");

int init_string_lists(struct SrecStrings **lists)
{
    char name[18] = "init_string_lists";
    struct SrecStrings *strings;

    strings = internStarRec_PAL_calloc(1, sizeof(struct SrecStrings));
    if (strings) {
        *lists = strings;
        return 0;
    }
    return 1;
}

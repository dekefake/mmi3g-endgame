#include "aac_alg.h"

void aac_state_clear(void *memory)
{
    char *p = memory;
    int i;

    for (i = 0; i < 128; i++) {
        *p++ = 0;
    }
}

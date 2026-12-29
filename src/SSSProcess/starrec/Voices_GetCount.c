/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "voices.h"

int Voices_GetCount(struct Voices *voices)
{
    return voices->count;
}

int Voices_GetWidth(struct Voices *voices)
{
    return voices->width;
}

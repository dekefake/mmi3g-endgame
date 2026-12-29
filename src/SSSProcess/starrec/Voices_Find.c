/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

struct Voice *Voices_Find(struct Voices *voices, int id)
{
    struct Voice *voice = voices->voices;

    while (voice != 0) {
        if (voice->id == id)
            break;
        voice = voice->next;
    }
    return voice;
}


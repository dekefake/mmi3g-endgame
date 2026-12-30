/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int Voices_Remove(struct Voices *voices, int id)
{
    struct Voice *first = voices->voices;
    struct Voice *voice;
    struct Voice *prev;

    if (first == 0)
        return 0;
    if (first->id == id) {
        voices->voices = first->next;
        Voice_Free(&first);
        return 0;
    }
    prev = first;
    while ((voice = prev->next) != 0) {
        if (voice->id == id) {
            prev->next = voice->next;
            Voice_Free(&voice);
            return 0;
        }
        prev = voice;
    }
    return 0;
}


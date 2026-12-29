/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int Voices_Free(struct Voices **handle)
{
    struct Voices *voices = 0;
    struct Voice *next;
    struct Voice *voice;
    struct Voice **link;
    struct VoiceBest *best;

    if (handle != 0)
        voices = *handle;
    if (voices == 0)
        return 0;
    LIST_FREE(voices->products);
    LIST_FREE(voices->ids);
    LIST_FREE(voices->voiceIds);
    LIST_FREE(voices->scores);
    LIST_FREE(voices->voiceScores);
    next = voices->voices;
    if (next != 0) {
        next = next->next;
        link = &voices->voices;
        for (;;) {
            Voice_Free(link);
            if (next == 0)
                break;
            voice = next;
            link = &voice;
            next = next->next;
        }
    }
    best = &voices->best;
    LIST_FREE(best->scores);
    VoiceBest_Free(&voices->words);
    Voices_FreeBasis(voices);
    internStarRec_PAL_free(voices);
    voices = 0;
    *handle = voices;
    return 0;
}

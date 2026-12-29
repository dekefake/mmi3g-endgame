/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

struct Voice *Voice_Create(struct Voices *voices, int id)
{
    int count = voices->count;
    int width = voices->width;
    struct Voice *voice = internStarRec_PAL_calloc(1, sizeof(struct Voice));

    if (voice == 0)
        return 0;
    voice->counts = internStarRec_PAL_calloc(count, 4);
    if (voice->counts == 0)
        goto fail;
    voice->constants = internStarRec_PAL_calloc(count, 4);
    if (voice->constants == 0)
        goto fail;
    voice->vectors = internStarRec_PAL_calloc(count * width, 4);
    if (voice->vectors == 0) {
    fail:
        Voice_Free(&voice);
        return 0;
    }
    voice->id = id;
    return voice;
}

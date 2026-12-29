/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"

struct Voice *TtsData_FindVoice(struct TtsData *data, int id)
{
    struct Voice *voice = data->voices;

    while (voice != 0) {
        if (voice->id == id)
            break;
        voice = voice->next;
    }
    return voice;
}


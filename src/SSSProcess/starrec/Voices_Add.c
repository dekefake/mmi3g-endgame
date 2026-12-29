/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int Voices_Add(struct Voices *voices, struct Voice *voice)
{
    struct Voice *p = voices->voices;
    struct Voice *prev;

    if (p == 0) {
        voices->voices = voice;
    } else {
        while (p != voice) {
            prev = p;
            p = p->next;
            if (p == 0) {
                prev->next = voice;
                break;
            }
        }
    }
    return 0;
}


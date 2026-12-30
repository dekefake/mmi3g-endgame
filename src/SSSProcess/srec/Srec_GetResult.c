/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

struct SrecEvent *Srec_GetResult(struct Srec *srec)
{
    struct SrecEvent *event;
    struct Segmenter *search;

    event = &srec->event;
    search = srec->search;
    if (!srec->f608) {
        if (srec->f612 == 1) {
            if (srec->phon->frames.f8)
                event->type = 5;
            else
                event->type = 1;
        } else if (search->f124) {
            event->type = 3;
            Srec_Stop(srec);
        } else {
            event->type = 0;
        }
        event->paths = 0;
    } else {
        if (srec->f676)
            event->type = 4;
        else
            event->type = 2;
        event->begin = search->start * srec->frameSize;
        event->end = search->end * srec->frameSize;
        event->snr = search->snr;
        event->threshold = search->threshold;
        if (!srec->event.count)
            srec->event.count = srec->event.count + 1;
        event->paths = &srec->phon->paths;
    }
    switch (event->type) {
    case 2:
    case 3:
    case 4:
        Srec_FreeSearch(srec);
    }
    return event;
}

const char *Srec_GetWordText(struct Srec *srec, int word)
{
    return StarRecNet_GetWordName(srec->phon->net, word);
}

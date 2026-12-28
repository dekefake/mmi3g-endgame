#include "writer_pad.h"

int audio_writer_open(struct writer_pad *p)
{
    if (p->flags & 1)
        return -1;
    p->flags |= 1;
    return 0;
}

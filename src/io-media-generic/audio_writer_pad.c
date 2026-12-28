#include "writer_pad.h"

int audio_writer_set_output(struct writer_pad *p, void *output)
{
    if (p == NULL || p->filter == NULL || output == NULL)
        return 22;
    p->filter->priv->output = output;
    p->flags |= 2;
    return 0;
}

int audio_writer_set_reader(struct writer_pad *p, void *reader, void *arg)
{
    if (p == NULL || p->filter == NULL || reader == NULL || arg == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfa9;
    if (!(p->flags & 2))
        return 0xfac;
    p->filter->priv->reader = reader;
    p->filter->priv->reader_arg = arg;
    return 0;
}

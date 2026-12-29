#include "mp3dec_header.h"

void mp3dec_copy_header(const Mp3DecHeader *from, Mp3DecHeader *to)
{
    to->sync = from->sync;
    to->version = from->version;
    to->layer = from->layer;
    to->protection_absent = from->protection_absent;
    to->bitrate_index = from->bitrate_index;
    to->sampling_index = from->sampling_index;
    to->padding = from->padding;
    to->private_bit = from->private_bit;
    to->mode = from->mode;
    to->mode_extension = from->mode_extension;
    to->copyright = from->copyright;
    to->original = from->original;
    to->emphasis = from->emphasis;
}

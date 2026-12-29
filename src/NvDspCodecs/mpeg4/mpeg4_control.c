#include "mpeg4dec.h"

int mpeg4_set_command(Mpeg4Decoder *decoder, int command)
{
    decoder->state_4288 = command;
    switch (command) {
    case MPEG4_COMMAND_FLUSH:
        decoder->current->display_id = -1;
        decoder->previous->display_id = -1;
        decoder->next->display_id = -1;
    case MPEG4_COMMAND_NONE:
        return 0;
    default:
        return 1;
    }
}

int mpeg4_set_output_width(Mpeg4Decoder *decoder, Mpeg4Params *params)
{
    decoder->output_width = params->padded_width;
    return 0;
}

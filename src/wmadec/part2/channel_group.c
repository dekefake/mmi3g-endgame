#include "decoder.h"

int prvDecodeChannelMask(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    struct ChannelGroup *group;
    unsigned int value = 0;
    int i;

    if (state->groupIndex >= decoder->channels) {
        result = 0x80040002;
        goto exit;
    }
    group = &state->groups[state->groupIndex];
    group->count = 0;
    memset(group->channels, 0, decoder->channels * sizeof(int));
    if (state->channelsLeft < 3) {
        for (i = 0; i < decoder->channels; i++) {
            struct ChannelState *entry = &state->channelState[i];

            group->channels[i] = entry->assigned != 1;
            entry->assigned = 1;
        }
        group->count = state->channelsLeft;
    } else {
        for (i = 0; i < decoder->tileChannels; i++) {
            short channel = decoder->tileChannel[i];
            struct ChannelState *entry = &state->channelState[channel];

            if (entry->assigned == 0) {
                result = ibstrmGetBits(&state->stream, 1, &value);
                if (result < 0)
                    goto exit;
                if (value == 1) {
                    group->channels[channel] = 1;
                    entry->assigned = 1;
                    group->count++;
                }
            }
        }
    }
    if (group->count <= 0)
        result = 0x80040002;
exit:
    return result;
}

#include "decoder.h"

int prvDecoderCDLMSPredictorHelper(struct DecodeState *state, struct Channel *channel, struct Channel *layout, int *data,
                                   int count)
{
    struct Decoder *decoder = state->decoder;
    int start = channel->transientStart;
    int fast = channel->fastRemaining;
    int begin;
    int end;
    int i;

    if (start >= 0) {
        if (start <= fast) {
            if (fast < (layout->size >> 1) + start)
                fast = (layout->size >> 1) + start;
            channel->fastRemaining = fast - layout->size;
            if (fast > layout->size)
                fast = layout->size;
            end = fast;
            begin = end;
        } else {
            begin = start;
            end = (layout->size >> 1) + begin;
            channel->fastRemaining = end - layout->size;
            if (end > layout->size)
                end = layout->size;
        }
    } else {
        channel->fastRemaining = fast - layout->size;
        if (fast > layout->size)
            fast = layout->size;
        end = fast;
        begin = end;
    }
    if (channel->fastRemaining < 0)
        channel->fastRemaining = 0;
    for (i = channel->lmsCount - 1; i >= 0; i--) {
        struct Lms *lms = &channel->lms[i];

        if (fast > 0) {
            prvLMSPredictorUpdateSpeedChange(decoder, lms, 1);
            state->lmsFilter(decoder, lms, data, fast);
            prvLMSPredictorUpdateSpeedChange(decoder, lms, 0);
        }
        if (begin > fast)
            state->lmsFilter(decoder, lms, data + fast, begin - fast);
        if (end > begin) {
            prvLMSPredictorUpdateSpeedChange(decoder, lms, 1);
            state->lmsFilter(decoder, lms, data + begin, end - begin);
            prvLMSPredictorUpdateSpeedChange(decoder, lms, 0);
        }
        if (count > end)
            state->lmsFilter(decoder, lms, data + end, count - end);
    }
    return 0;
}

#include "divx3/divx3.h"

static void fn_8078f020(Divx3State *state)
{
    int i;

    for (i = 0; i < 3; i++) {
        state->unknown_2648[i].unknown_0 = state->unknown_944[i].unknown_0;
        state->unknown_2648[i].unknown_4 = state->unknown_944[i].unknown_4;
        state->unknown_2648[i].unknown_8 = state->unknown_944[i].unknown_8;
        state->unknown_2648[i].unknown_12 = state->unknown_944[i].unknown_12;
        state->unknown_2648[i].unknown_16 = state->unknown_944[i].unknown_16;
        state->unknown_2648[i].unknown_20 = state->unknown_944[i].unknown_20;
        state->unknown_2720[i].unknown_0 = 0;
        state->unknown_2720[i].unknown_4 = 0;
        state->unknown_2720[i].unknown_8 = 0;
        state->unknown_2720[i].unknown_12 = 0;
        state->unknown_2720[i].unknown_16 = 0;
        state->unknown_2720[i].unknown_20 = 0;
    }
    state->unknown_2720[0].unknown_12 = 8;
    state->unknown_2720[0].unknown_8 = 8;
    state->unknown_2648[2].unknown_20 = state->unknown_2648[2].unknown_16;
    state->unknown_2648[2].unknown_12 = state->unknown_2648[2].unknown_8;
    state->unknown_2648[2].unknown_4 = state->unknown_2648[2].unknown_0;
    state->unknown_2648[0].unknown_8 = 0;
    state->unknown_2648[0].unknown_12 = 8;
}

void divx3_decode_picture(Divx3State *state)
{
    Divx3Transfer *transfer;

    divx3_reset_predictors(state);
    fn_8078f020(state);
    if (state->picture_type == DIVX3_I_PICTURE) {
        transfer = &state->transfer;
        if (transfer->pending) {
            decoder_dma_start(state->copy_channel, transfer->from, transfer->to, transfer->size >> 2);
            state->dma_flush(state->copy_channel);
            state->transfer_done(transfer->to, 29, 0, 0);
            decoder_dma_wait(state->copy_channel);
        }
        divx3_decode_i_picture(state);
    } else if (state->picture_type == DIVX3_P_PICTURE) {
        transfer = &state->transfer;
        if (transfer->pending) {
            decoder_dma_start(state->copy_channel, transfer->from, transfer->to, transfer->size >> 2);
            state->dma_flush(state->copy_channel);
            state->transfer_done(transfer->to, transfer->size, 0, 0);
            decoder_dma_wait(state->copy_channel);
        }
        divx3_decode_p_picture(state);
    } else {
        divx_longjmp(state->error_context, DIVX3_ERROR_PICTURE_TYPE);
    }
}

void divx3_extend_line(unsigned char *line, unsigned size, unsigned count, short stride, Divx3State *state)
{
    unsigned i;
    unsigned char *to = line;
    void *channel = state->copy_channel;
    unsigned words = size >> 2;

    for (i = 0; i < count; i++) {
        to += stride;
        decoder_dma_start(channel, line, to, words);
        state->dma_flush(channel);
        decoder_dma_wait(channel);
    }
}

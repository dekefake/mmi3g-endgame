#include "divx3/divx3.h"

void divx3_start_macroblock_dma(void *luma, void *chroma_0, void *chroma_1, int luma_index, int chroma_index, int luma_count,
                                int chroma_count, int second_channel, Divx3State *state)
{
    void *channel;
    unsigned char *from_0, *from_1, *from_2;

    if (second_channel)
        channel = state->unknown_4816;
    else
        channel = state->unknown_4820;
    from_0 = state->planes[0];
    from_1 = state->planes[1];
    from_2 = state->planes[2];
    fn_807d9a00(channel, 16);
    fn_807d9a20(channel, luma_index);
    decoder_dma_start(channel, from_0, luma, luma_count);
    fn_807d9a00(channel, 8);
    fn_807d9a20(channel, chroma_index);
    decoder_dma_start(channel, from_1, chroma_0, chroma_count);
    decoder_dma_start(channel, from_2, chroma_1, chroma_count);
    state->dma_flush(channel);
}

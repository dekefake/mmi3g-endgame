#define H264_MAIN
#include "../h264/h264_slice.h"
#include "h264mp_types.h"

typedef struct {
    unsigned char unknown_0[2];
    unsigned char flags;
} PictureErrorFlags;

typedef struct {
    void (*start_dma)(void *handle);
    unsigned char unknown_4[16];
    int *error_env;
} ErrorContext;

typedef struct {
    unsigned char unknown_0[0xdc];
    unsigned short unknown_dc;
    unsigned char unknown_de[6];
    int unknown_e4;
    unsigned char unknown_e8[0x263];
    unsigned char buf_id;
    unsigned char unknown_34c[0x114];
    void *dma[DMA_CHANNELS];
    ErrorContext ctx;
    unsigned char unknown_4ec[0x84];
    PictureErrorFlags *picture;
} ErrorDecoder;

void h264mp_release_current_buffer(ErrorDecoder *decoder);
void decoder_dma_wait(void *handle);

void h264mp_error(int code, H264Decoder *handle)
{
    ErrorDecoder *decoder = (ErrorDecoder *)handle;
    ErrorContext *ctx = &decoder->ctx;
    int i;

    decoder->picture->flags |= (code < 3);
    decoder->picture->flags |= 1;
    h264mp_release_current_buffer(decoder);
    decoder->buf_id = 255;
    decoder->unknown_dc = 0;
    decoder->unknown_e4 = 0;
    for (i = 0; i < DMA_CHANNELS; i++) {
        ctx->start_dma(decoder->dma[i]);
        decoder_dma_wait(decoder->dma[i]);
    }
    h264mp_abort_decode(code, ctx->error_env);
}

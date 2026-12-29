#include "h264_dma.h"

#ifdef H264_MAIN
#define DECODER_VERSION "IS_H264_MP_Dec_C64x_$Revision: 1.9.4.34 $"
#else
#define DECODER_VERSION "IS_H264_BP_Dec_C64x_$Revision: 1.41.2.15 $"
#endif

void H264(version)(DecoderHandle *handle, char *text)
{
    char *source;
    char *target = text;
    char version[100] = DECODER_VERSION;
    char c;

    source = version;
    c = *source++;
    if (c) {
        do {
            *target++ = c;
            c = *source++;
        } while (c);
    }
    *target = c;
}

#ifdef H264_MAIN
void h264mp_register_sections(void)
{
}

int h264mp_num_alloc(void)
{
    return 5;
}

void h264mp_moved(void)
{
}

int h264mp_init(DecoderHandle *handle, void *memory, void *parent, void *params)
{
    fn_808f87d0(handle, memory, params);
    return 0;
}
#else
void h264bp_moved(void)
{
}

void h264bp_deactivate(void)
{
}

void h264bp_activate(void)
{
}

int h264bp_num_alloc(void)
{
    return h264bp_bufapi_fxns.num_alloc() + 53;
}
#endif

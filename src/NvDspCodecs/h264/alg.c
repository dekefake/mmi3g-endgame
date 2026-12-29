#include "h264_codec.h"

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
int h264mp_register_sections(CodecHandle *handle, SectionRecord *records)
{
    SectionRecord sections[3];
    int i;
    int count = 0;
    SectionRecord *out = records;

    sections[0].run = h264mp_bits_run;
    sections[0].load = h264mp_bits_load;
    sections[0].size = h264mp_bits_size;
    sections[1].run = h264mp_filter_run;
    sections[1].load = h264mp_filter_load;
    sections[1].size = h264mp_filter_size;
    sections[2].run = h264mp_mb_run;
    sections[2].load = h264mp_mb_load;
    sections[2].size = h264mp_mb_size;
    for (i = 0; i < 3; i++) {
        if (sections[i].run != sections[i].load) {
            count++;
            if (NULL != out) {
                *out = sections[i];
                records->valid = 1;
                out++;
                records++;
            }
        }
    }
    return count;
}

int h264mp_split_nal_units(CodecHandle *handle, NalBuffer *in, DecodeResult *result)
{
    result->nal_units = fn_808f64e8(in->data, 0, in->length, result);
    return 0;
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

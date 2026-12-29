#include <string.h>

#include "wma_decoder.h"
#include "wrappers/ti_xdm.h"

#pragma CODE_SECTION(wma_alg_alloc, ".alg_alloc")
#pragma CODE_SECTION(wma_alg_num_alloc, ".alg_num_alloc")
#pragma CODE_SECTION(wma_alg_control, ".alg_control")
#pragma CODE_SECTION(wma_alg_free, ".alg_free")
#pragma CODE_SECTION(wma_alg_init, ".alg_init")

#define VERSION "IS_WMA_Dec_C64x_$Revision: 1.13 $"
#define WAVE_FORMAT_WMA 353
#define PACKET_BUFFER_SIZE 8192
#define XDM_SETDEFAULT 4
#define XDM_FATALERROR 0x8000

enum { IALG_PERSIST = 1, IALG_WRITEONCE };
enum { HANDLE_MEMORY, STATE_MEMORY, FFT_TWIDDLES, VLC_TABLES, MATH_TABLES, MDCT_TABLES, MEMORY_RECORDS };

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    const void *implementationId;
} IALG_Fxns;

typedef struct {
    const IALG_Fxns *fxns;
} IALG_Obj;

typedef struct {
    const IALG_Fxns *fxns;
    WmaState *state;
    WmaFormat format;
    WmaTables tables;
    int unknown_94;
    int failed;
    int initialized;
} WmaCodec;

typedef struct {
    int size;
    int max_sample_rate;
    int max_bit_rate;
    int max_channels;
    int data_endianness;
    int sample_rate;
    int bit_rate;
    int channels;
    int block_align;
    int encode_options;
    int bits;
} WmaParams;

typedef struct {
    int size;
    int output_format;
} WmaDynamicParams;

typedef struct {
    int size;
    int bit_rate;
    int sample_rate;
    int channels;
    int unknown_10;
    int output_format;
    int unknown_18;
    int block_align;
    int samples;
    int bits;
    XDM_AlgBufInfo buffers;
} WmaStatus;

typedef struct {
    int size;
    int numBytes;
} IAUDDEC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
} IAUDDEC_OutArgs;

typedef struct {
    int size;
    int extended_error;
    int consumed;
    int unknown_c;
    int unknown_10;
    int result;
} WmaOutArgs;

extern const char wma_fft_twiddles[6144];
extern const char wma_vlc_tables[40148];
extern const char wma_math_tables[3688];
extern const char wma_mdct_tables[892];
extern const IALG_Fxns wma_ialg_fxns;
extern const WmaParams var_8081ca90;

void wma_tables_init(WmaTables *tables);
void wma_state_init(WmaState *state, WmaTables *tables);
int wma_decode(WmaState *state, unsigned char *in, unsigned char *out, char *packet_buffer);

void wma_set_tables(WmaState *state, const IALG_MemRec *records)
{
    state->decoder->core->tables->fft_twiddles = records[FFT_TWIDDLES].base;
    state->decoder->core->tables->vlc_tables = records[VLC_TABLES].base;
    state->decoder->core->tables->math_tables = records[MATH_TABLES].base;
    state->decoder->core->tables->mdct_tables = records[MDCT_TABLES].base;
    state->decoder->core->tables->window_steps[0] = state->decoder->core->tables->mdct_tables;
    state->decoder->core->tables->window_steps[1] = state->decoder->core->tables->mdct_tables + 52;
    state->decoder->core->tables->window_steps[2] = state->decoder->core->tables->mdct_tables + 104;
    state->decoder->core->tables->window_steps[3] = 0;
    state->decoder->core->tables->window_steps[4] = state->decoder->core->tables->mdct_tables + 156;
    state->decoder->core->tables->window_steps[5] = 0;
    state->decoder->core->tables->window_steps[6] = 0;
    state->decoder->core->tables->window_steps[7] = 0;
    state->decoder->core->tables->window_steps[8] = state->decoder->core->tables->mdct_tables + 208;
    state->decoder->core->tables->window_steps[9] = 0;
    state->decoder->core->tables->window_steps[10] = 0;
    state->decoder->core->tables->window_steps[11] = 0;
    state->decoder->core->tables->window_steps[12] = 0;
    state->decoder->core->tables->window_steps[13] = 0;
    state->decoder->core->tables->window_steps[14] = 0;
    state->decoder->core->tables->window_steps[15] = 0;
    state->decoder->core->tables->window_steps[16] = state->decoder->core->tables->mdct_tables + 260;
}

void wma_table_addresses(IALG_MemRec *records)
{
    records[FFT_TWIDDLES].base = (void *)wma_fft_twiddles;
    records[VLC_TABLES].base = (void *)wma_vlc_tables;
    records[MATH_TABLES].base = (void *)wma_math_tables;
    records[MDCT_TABLES].base = (void *)wma_mdct_tables;
}

void wma_table_records(IALG_MemRec *records)
{
    records[FFT_TWIDDLES].size = sizeof(wma_fft_twiddles);
    records[FFT_TWIDDLES].alignment = 8;
    records[FFT_TWIDDLES].space = 0;
    records[FFT_TWIDDLES].attrs = IALG_WRITEONCE;
    records[VLC_TABLES].size = sizeof(wma_vlc_tables);
    records[VLC_TABLES].alignment = 8;
    records[VLC_TABLES].space = 0;
    records[VLC_TABLES].attrs = IALG_WRITEONCE;
    records[MATH_TABLES].size = sizeof(wma_math_tables);
    records[MATH_TABLES].alignment = 8;
    records[MATH_TABLES].space = 0;
    records[MATH_TABLES].attrs = IALG_WRITEONCE;
    records[MDCT_TABLES].size = sizeof(wma_mdct_tables);
    records[MDCT_TABLES].alignment = 8;
    records[MDCT_TABLES].space = 0;
    records[MDCT_TABLES].attrs = IALG_WRITEONCE;
}

void wma_copy_tables(const IALG_MemRec *records)
{
    if (records[FFT_TWIDDLES].base != wma_fft_twiddles) {
        memcpy(records[FFT_TWIDDLES].base, wma_fft_twiddles, sizeof(wma_fft_twiddles));
    }
    if (records[VLC_TABLES].base != wma_vlc_tables) {
        memcpy(records[VLC_TABLES].base, wma_vlc_tables, sizeof(wma_vlc_tables));
    }
    if (records[MATH_TABLES].base != wma_math_tables) {
        memcpy(records[MATH_TABLES].base, wma_math_tables, sizeof(wma_math_tables));
    }
    if (records[MDCT_TABLES].base != wma_mdct_tables) {
        memcpy(records[MDCT_TABLES].base, wma_mdct_tables, sizeof(wma_mdct_tables));
    }
}

void wma_get_tables(WmaState *state, IALG_MemRec *records)
{
    records[FFT_TWIDDLES].base = (void *)state->decoder->core->tables->fft_twiddles;
    records[VLC_TABLES].base = (void *)state->decoder->core->tables->vlc_tables;
    records[MATH_TABLES].base = (void *)state->decoder->core->tables->math_tables;
    records[MDCT_TABLES].base = (void *)state->decoder->core->tables->mdct_tables;
}

void wma_state_records(IALG_MemRec *records)
{
    records[HANDLE_MEMORY].base = 0;
    records[HANDLE_MEMORY].size = sizeof(WmaCodec);
    records[HANDLE_MEMORY].alignment = 8;
    records[HANDLE_MEMORY].space = 0;
    records[HANDLE_MEMORY].attrs = IALG_PERSIST;
    records[STATE_MEMORY].base = 0;
    records[STATE_MEMORY].size = 35232;
    records[STATE_MEMORY].alignment = 32;
    records[STATE_MEMORY].space = 0;
    records[STATE_MEMORY].attrs = IALG_PERSIST;
}

void wma_version(IALG_Obj *handle, char *text)
{
    char version[100] = VERSION;
    char *next = version;
    char c = *next;

    while (c) {
        if (c != '$') {
            *text++ = c;
        }
        c = *++next;
    }
    if (c != '$') {
        *text = c;
    }
}

int wma_alg_alloc(const WmaParams *params, void *parent, IALG_MemRec *records)
{
    wma_state_records(records);
    wma_table_records(records);
    wma_table_addresses(records);
    return MEMORY_RECORDS;
}

int wma_check_records(const IALG_MemRec *records)
{
    IALG_MemRec needed[MEMORY_RECORDS];
    int i;

    wma_alg_alloc(0, 0, needed);
    for (i = 0; i < MEMORY_RECORDS; i++) {
        if (records[i].base == 0 || (int)records[i].base % needed[i].alignment != 0) {
            return -1;
        }
    }
    return 0;
}

int wma_check_handle(WmaCodec *codec)
{
    if (codec && codec->fxns->implementationId == &wma_ialg_fxns) {
        return 0;
    }
    return -1;
}

int wma_control(WmaCodec *codec, int command, WmaDynamicParams *params, WmaStatus *status)
{
    if (wma_check_handle(codec)) {
        return -1;
    }
    switch (command) {
    case XDM_GETSTATUS:
        if (!status) {
            return -1;
        }
        status->output_format = 1;
        status->unknown_10 = 0;
        status->unknown_18 = 0;
        status->sample_rate = codec->format.sample_rate;
        status->channels = codec->format.channels;
        status->block_align = codec->format.block_align;
        status->bit_rate = codec->format.bytes_per_second * 8;
        if (codec->state->unknown_a == 1) {
            status->samples = codec->state->samples;
        } else {
            status->samples = 0;
        }
        status->bits = codec->format.bits;
        status->buffers.minNumInBufs = 1;
        status->buffers.minNumOutBufs = 1;
        status->buffers.minInBufSize[0] = 128;
        if (status->bits == 16) {
            status->buffers.minOutBufSize[0] = 8192;
        } else {
            status->buffers.minOutBufSize[0] = 16384;
        }
        return 0;
    case XDM_SETPARAMS:
        if (!params) {
            return -1;
        }
        if (params->size != sizeof(WmaDynamicParams)) {
            return -1;
        }
        if (status->output_format != 1) {
            return -1;
        }
        return 0;
    case XDM_GETPARAMS:
        if (!params) {
            return -1;
        }
        if (params->size != sizeof(WmaDynamicParams)) {
            return -1;
        }
        params->output_format = 1;
        return 0;
    case XDM_RESET:
        codec->state->format = &codec->format;
        codec->state->decoder->core->tables = &codec->tables;
        codec->format.bits = codec->state->decoder->core->bits;
        codec->state->decoder->unknown_234 = 0;
        codec->state->decoder->unknown_238 = 0;
        codec->state->decoder->unknown_240 = 1;
        codec->state->decoder->unknown_248 = 0;
        codec->state->decoder->unknown_23c = 0;
        codec->state->decoder->unknown_1b0 = 0;
        return 0;
    case XDM_SETDEFAULT:
        if (params->size != sizeof(WmaDynamicParams)) {
            return -1;
        }
        params->output_format = 1;
        return 0;
    case XDM_FLUSH:
        return 0;
    case XDM_GETBUFINFO:
        if (!status) {
            return -1;
        }
        if (status->size != sizeof(WmaStatus)) {
            return -1;
        }
        status->buffers.minNumInBufs = 1;
        status->buffers.minNumOutBufs = 1;
        status->buffers.minInBufSize[0] = 128;
        status->buffers.minOutBufSize[0] = 8192;
        return 0;
    }
    return -1;
}

int wma_check_buffers(WmaCodec *codec, XDM_BufDesc *in, XDM_BufDesc *out)
{
    WmaStatus status;
    int i;

    status.size = sizeof(status);
    wma_control(codec, XDM_GETBUFINFO, 0, &status);
    if (in->numBufs > status.buffers.minNumInBufs) {
        return -1;
    }
    for (i = 0; i < in->numBufs; i++) {
        if (in->bufs[i] == 0 || in->bufSizes[i] > status.buffers.minInBufSize[i]) {
            return -1;
        }
    }
    if (out->numBufs > status.buffers.minNumOutBufs) {
        return -1;
    }
    for (i = 0; i < out->numBufs; i++) {
        if (out->bufs[i] == 0 || out->bufSizes[i] > status.buffers.minOutBufSize[i]) {
            return -1;
        }
    }
    return 0;
}

int wma_process(IALG_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IAUDDEC_InArgs *in_args, IAUDDEC_OutArgs *out_args)
{
    WmaCodec *codec = (WmaCodec *)handle;
    WmaOutArgs *results = (WmaOutArgs *)out_args;

    if (codec->failed == 1) {
        return -1;
    }
    if (wma_check_buffers(codec, in, out)) {
        return -1;
    }
    if (in_args->size != sizeof(IAUDDEC_InArgs)) {
        return -1;
    }
    codec->state->packet_size = in_args->numBytes;
    if (!codec->unknown_94) {
        codec->unknown_94 = 1;
    }
    if (in_args->numBytes >= 0) {
        codec->state->result = wma_decode(codec->state, in->bufs[0], out->bufs[0], codec->format.packet_buffer);
    } else {
        codec->state->consumed = 0;
        codec->state->samples = 0;
        codec->state->unknown_a = 0;
    }
    if (out_args->size != sizeof(WmaOutArgs) && out_args->size != sizeof(IAUDDEC_OutArgs)) {
        return -1;
    }
    out_args->extendedError = 0;
    if (codec->state->result > 0) {
        results->extended_error |= XDM_FATALERROR;
    }
    results->consumed = (unsigned short)codec->state->consumed;
    if (out_args->size == sizeof(WmaOutArgs)) {
        results->unknown_10 = 0;
        results->unknown_c = codec->unknown_94;
        if (codec->state->decoder->unknown_1a4 == 0) {
            results->unknown_10 = 1;
        }
        results->result = codec->state->result;
    }
    if (codec->state->result > 0) {
        return -1;
    }
    return 0;
}

int wma_alg_num_alloc(void)
{
    return MEMORY_RECORDS;
}

int wma_alg_control(IALG_Obj *handle, int command, void *status)
{
    return 0;
}

int wma_alg_free(WmaCodec *codec, IALG_MemRec *records)
{
    if (codec->initialized == 1) {
        wma_state_records(records);
        wma_table_records(records);
        records[HANDLE_MEMORY].base = codec;
        records[STATE_MEMORY].base = codec->state;
        wma_get_tables(codec->state, records);
    }
    return MEMORY_RECORDS;
}

int wma_alg_init(IALG_Obj *handle, const IALG_MemRec *records, void *parent, const WmaParams *params)
{
    WmaCodec *codec = (WmaCodec *)handle;
    char *next;
    int size;
    int i;

    codec->failed = 0;
    codec->unknown_94 = 0;
    codec->initialized = 0;
    if (wma_check_handle(codec)) {
        return -1;
    }
    if (wma_check_records(records)) {
        return -1;
    }
    wma_tables_init(&codec->tables);
    next = records[STATE_MEMORY].base;
    size = records[STATE_MEMORY].size;
    for (i = 0; i < size; i++) {
        *next++ = 0;
    }
    if (!params) {
        params = &var_8081ca90;
    }
    if (params->size != sizeof(WmaParams)) {
        return -1;
    }
    codec->format.bytes_per_second = params->bit_rate >> 3;
    codec->format.sample_rate = params->sample_rate;
    codec->format.channels = params->channels;
    codec->format.block_align = params->block_align;
    codec->format.encode_options = params->encode_options;
    codec->format.bits = params->bits;
    if (params->max_sample_rate != 48000) {
        return -1;
    }
    if (params->max_channels != 2) {
        return -1;
    }
    if (params->data_endianness != 2) {
        return -1;
    }
    if (params->sample_rate == 32000 && (params->bit_rate + 500) / 1000 == 22) {
        return -1;
    }
    codec->state = records[STATE_MEMORY].base;
    if (params->channels == 1) {
        codec->format.packet_buffer = (char *)records[STATE_MEMORY].base + size - PACKET_BUFFER_SIZE;
    } else {
        codec->format.packet_buffer = records[STATE_MEMORY].base;
    }
    codec->state->format = &codec->format;
    codec->format.codec_tag = WAVE_FORMAT_WMA;
    if (codec->format.channels == 1) {
        codec->format.channel_mask = 4;
    } else {
        codec->format.channel_mask = 3;
    }
    wma_copy_tables(records);
    wma_state_init(codec->state, &codec->tables);
    codec->state->decoder->core->tables = &codec->tables;
    wma_set_tables(codec->state, records);
    codec->initialized = 1;
    return 0;
}

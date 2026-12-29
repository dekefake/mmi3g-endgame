#include "ac3_xdm.h"

enum { IALG_DARAM0 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };

enum { IALG_EOK = 0, IALG_EFAIL = -1 };
enum { XDM_GETSTATUS, XDM_SETPARAMS, XDM_GETPARAMS, XDM_RESET, XDM_SETDEFAULT, XDM_FLUSH, XDM_GETBUFINFO };
enum { AC3_PARSE_HEADER = 256, AC3_CHECK_CRC, AC3_GET_TABLES, AC3_SET_TABLES, AC3_FIND_SYNC = 263 };

extern Ac3Params ac3dec_default_params;
extern char *strcpy(char *, const char *);
extern void ac3_tables_init(Ac3Tables *tables);
extern void ac3_tables_set(Ac3State *state, const Ac3Tables *tables);
extern void ac3_tables_get(Ac3State *state, Ac3Tables *tables);
extern void ac3_state_reset(Ac3State *state, Ac3Tables *tables);
extern Ac3Message ac3_find_sync(Ac3Message message);
extern Ac3Message ac3_parse_header(Ac3Message message, Ac3State *state);
extern Ac3Message ac3_check_crc(Ac3Message message, Ac3State *state);
extern Ac3Message ac3dec_decode_frame(Ac3State *state, void *coefficients, Ac3Config *config);

char *ac3dec_version(void *handle, char *text)
{
    char version[100] = "IS_AC3_Dec_C64x_Revision: 1.1 ";

    return strcpy(text, version);
}

int ac3dec_alg_num_alloc(void)
{
    return 4;
}

void ac3dec_alg_moved(Ac3Decoder *decoder, const IALG_MemRec *records)
{
    Ac3State *state;

    decoder->state = records[1].base;
    decoder->coefficients = records[2].base;
    decoder->tables = records[3].base;
    state = decoder->state;
    state->tables = decoder->tables;
    state->coefficients = decoder->coefficients;
}

int ac3dec_alg_init(void *handle, const IALG_MemRec *records, void *parent, const Ac3Params *params)
{
    Ac3Decoder *decoder = handle;

    decoder->state = records[1].base;
    decoder->coefficients = records[2].base;
    decoder->tables = records[3].base;
    decoder->started = 0;
    ac3_tables_init(decoder->tables);
    ac3_state_reset(decoder->state, decoder->tables);
    decoder->config.size = ac3dec_default_params.config.size;
    decoder->config.unknown_4 = ac3dec_default_params.config.unknown_4;
    decoder->config.unknown_8 = ac3dec_default_params.config.unknown_8;
    decoder->config.unknown_a = ac3dec_default_params.config.unknown_a;
    decoder->config.unknown_c = ac3dec_default_params.config.unknown_c;
    decoder->config.unknown_10 = ac3dec_default_params.config.unknown_10;
    decoder->config.unknown_14 = ac3dec_default_params.config.unknown_14;
    decoder->config.unknown_10 = ac3dec_default_params.config.unknown_10;
    decoder->config.unknown_14 = ac3dec_default_params.config.unknown_14;
    decoder->config.unknown_18 = ac3dec_default_params.config.unknown_18;
    decoder->config.unknown_1c = ac3dec_default_params.config.unknown_1c;
    decoder->config.unknown_1e = ac3dec_default_params.config.unknown_1e;
    decoder->config.unknown_20 = ac3dec_default_params.config.unknown_20;
    decoder->config.unknown_28 = ac3dec_default_params.config.unknown_28;
    decoder->config.unknown_30 = ac3dec_default_params.config.unknown_30;
    decoder->config.unknown_38 = ac3dec_default_params.config.unknown_38;
    decoder->config.unknown_3c = ac3dec_default_params.config.unknown_3c;
    decoder->config.unknown_40 = ac3dec_default_params.config.unknown_40;
    decoder->config.output_24_bits = ac3dec_default_params.config.output_24_bits;
    return IALG_EOK;
}

void fn_809c2a48(void)
{
}

int ac3dec_alg_alloc(const Ac3Params *params, void **parent, IALG_MemRec *records)
{
    records[0].size = 96;
    records[0].alignment = 8;
    records[0].space = IALG_DARAM0;
    records[0].attrs = IALG_PERSIST;
    records[0].base = 0;
    records[1].size = 8272;
    records[1].alignment = 8;
    records[1].space = IALG_DARAM0;
    records[1].attrs = IALG_PERSIST;
    records[1].base = 0;
    records[2].size = 3072;
    records[2].alignment = 8;
    records[2].space = IALG_DARAM0;
    records[2].attrs = IALG_SCRATCH;
    records[2].base = 0;
    records[3].size = 564;
    records[3].alignment = 8;
    records[3].space = IALG_DARAM0;
    records[3].attrs = IALG_WRITEONCE;
    records[3].base = 0;
    return 4;
}

int ac3dec_alg_free(Ac3Decoder *decoder, IALG_MemRec *records)
{
    int count = ac3dec_alg_alloc(0, 0, records);

    records[0].base = decoder;
    records[1].base = decoder->state;
    records[2].base = decoder->coefficients;
    records[3].base = decoder->tables;
    return count;
}

void fn_809c2b18(void)
{
}

void fn_809c2b1c(void)
{
}

int ac3dec_codec_control(void *handle, int command, Ac3DynamicParams *params, Ac3Status *status)
{
    Ac3Decoder *decoder = handle;
    Ac3StreamInfo *info = &params->info;
    int result;

    switch (command) {
    case XDM_GETSTATUS:
        if (info->config->output_24_bits)
            status->stream.output_bits_per_sample = 24;
        else
            status->stream.output_bits_per_sample = 16;
        {
            Ac3StreamStatus *stream = &status->stream;

            stream->buffers.num_in_buffers = 1;
            stream->buffers.num_out_buffers = 1;
        }
        status->stream.buffers.min_in_size[0] = 3840;
        status->stream.buffers.min_out_size[0] = 6144;
        status->stream.bit_rate = info->bit_rate;
        status->stream.sample_rate = info->sample_rate;
        status->stream.num_channels = info->num_channels;
        status->stream.num_lfe_channels = info->num_lfe_channels;
        status->stream.output_format = info->output_format;
        status->stream.auto_position = info->auto_position;
        status->stream.fast_forward_length = info->fast_forward_length;
        status->stream.frame_length = info->frame_length;
        status->stream.output_bits_per_sample = info->output_bits_per_sample;
        result = IALG_EOK;
        break;
    case XDM_SETPARAMS:
        decoder->config.size = params->info.config->size;
        decoder->config.unknown_4 = params->info.config->unknown_4;
        decoder->config.unknown_8 = params->info.config->unknown_8;
        decoder->config.unknown_a = params->info.config->unknown_a;
        decoder->config.unknown_c = params->info.config->unknown_c;
        decoder->config.unknown_10 = params->info.config->unknown_10;
        decoder->config.unknown_14 = params->info.config->unknown_14;
        decoder->config.unknown_18 = params->info.config->unknown_18;
        decoder->config.unknown_1c = params->info.config->unknown_1c;
        decoder->config.unknown_1e = params->info.config->unknown_1e;
        decoder->config.unknown_20 = params->info.config->unknown_20;
        decoder->config.unknown_28 = params->info.config->unknown_28;
        decoder->config.unknown_30 = params->info.config->unknown_30;
        decoder->config.unknown_38 = params->info.config->unknown_38;
        decoder->config.unknown_3c = params->info.config->unknown_3c;
        decoder->config.unknown_40 = params->info.config->unknown_40;
        decoder->config.output_24_bits = params->info.config->output_24_bits;
        decoder->stream_id = status->stream_id;
        result = IALG_EOK;
        break;
    case XDM_GETPARAMS:
        info->config->size = decoder->config.size;
        info->config->unknown_4 = decoder->config.unknown_4;
        info->config->unknown_8 = decoder->config.unknown_8;
        info->config->unknown_a = decoder->config.unknown_a;
        info->config->unknown_c = decoder->config.unknown_c;
        info->config->unknown_10 = decoder->config.unknown_10;
        info->config->unknown_14 = decoder->config.unknown_14;
        info->config->unknown_18 = decoder->config.unknown_18;
        info->config->unknown_1c = decoder->config.unknown_1c;
        info->config->unknown_1e = decoder->config.unknown_1e;
        info->config->unknown_20 = decoder->config.unknown_20;
        info->config->unknown_28 = decoder->config.unknown_28;
        info->config->unknown_30 = decoder->config.unknown_30;
        info->config->unknown_38 = decoder->config.unknown_38;
        info->config->unknown_3c = decoder->config.unknown_3c;
        info->config->unknown_40 = decoder->config.unknown_40;
        info->config->output_24_bits = decoder->config.output_24_bits;
        result = IALG_EOK;
        break;
    case XDM_RESET:
        ac3_state_reset(decoder->state, decoder->tables);
        result = IALG_EOK;
        break;
    case XDM_SETDEFAULT:
        decoder->config.size = ac3dec_default_params.config.size;
        decoder->config.unknown_8 = ac3dec_default_params.config.unknown_8;
        decoder->config.unknown_a = ac3dec_default_params.config.unknown_a;
        decoder->config.unknown_c = ac3dec_default_params.config.unknown_c;
        decoder->config.unknown_10 = ac3dec_default_params.config.unknown_10;
        decoder->config.unknown_14 = ac3dec_default_params.config.unknown_14;
        decoder->config.unknown_14 = ac3dec_default_params.config.unknown_14;
        decoder->config.unknown_18 = ac3dec_default_params.config.unknown_18;
        decoder->config.unknown_1c = ac3dec_default_params.config.unknown_1c;
        decoder->config.unknown_1e = ac3dec_default_params.config.unknown_1e;
        decoder->config.unknown_20 = ac3dec_default_params.config.unknown_20;
        decoder->config.unknown_28 = ac3dec_default_params.config.unknown_28;
        decoder->config.unknown_30 = ac3dec_default_params.config.unknown_30;
        decoder->config.unknown_38 = ac3dec_default_params.config.unknown_38;
        decoder->config.output_24_bits = ac3dec_default_params.config.output_24_bits;
    case XDM_FLUSH:
        result = IALG_EOK;
        break;
    case XDM_GETBUFINFO:
        if (info->config->output_24_bits)
            status->stream.output_bits_per_sample = 24;
        else
            status->stream.output_bits_per_sample = 16;
        {
            Ac3StreamStatus *stream = &status->stream;

            stream->buffers.num_in_buffers = 1;
            stream->buffers.num_out_buffers = 1;
        }
        status->message.value = 0;
        status->stream.buffers.min_in_size[0] = 3840;
        status->stream.buffers.min_out_size[0] = 6144;
        result = IALG_EOK;
        break;
    case AC3_PARSE_HEADER:
        status->message.status = 0;
        status->message = ac3_parse_header(status->message, decoder->state);
        result = IALG_EOK;
        break;
    case AC3_CHECK_CRC:
        status->message = ac3_check_crc(status->message, decoder->state);
        result = IALG_EOK;
        break;
    case AC3_GET_TABLES:
        ac3_tables_get(decoder->state, &status->tables);
        result = IALG_EOK;
        break;
    case AC3_SET_TABLES:
        ac3_tables_set(decoder->state, &status->tables);
        result = IALG_EOK;
        break;
    case AC3_FIND_SYNC:
        status->message.status = 0;
        status->message = ac3_find_sync(status->message);
        result = IALG_EOK;
        break;
    default:
        status->message.data = 0;
        status->message.status = -1;
        status->message.type = -1;
        result = IALG_EFAIL;
        break;
    }
    return result;
}

int ac3dec_codec_process(void *handle, void *in, void *out, Ac3InArgs *in_args, Ac3OutArgs *out_args)
{
    Ac3Decoder *decoder = handle;
    Ac3Stream *stream = &decoder->state->stream;
    Ac3FrameArgs *frame = &out_args->frame;
    Ac3Message message;

    if (in_args->size != sizeof(Ac3InArgs) || out_args->size != sizeof(Ac3OutArgs))
        return IALG_EFAIL;
    if (decoder->started == 0)
        decoder->started = 1;
    stream->id = decoder->stream_id;
    message = ac3dec_decode_frame(decoder->state, decoder->coefficients, &decoder->config);
    out_args->extended_error = message.status;
    frame->status = message.status;
    out_args->bytes_consumed = in_args->num_bytes;
    frame->started = decoder->started;
    return IALG_EOK;
}

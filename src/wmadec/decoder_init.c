/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"
#include "downmix.h"

#define MIN(a, b) ((b) < (a) ? (b) : (a))

struct decoder_extra {
    int allocations;
    int reserved[2];
    int gapless;
};

int audecCheckInitParams(const struct wma_format *format, const struct pcm_format *pcm,
                         const struct init_options *options, struct decoder_extra *extra);
int prvWipeCleanDecoder(struct audio_decoder *decoder);
struct player *auNew(void);
int prvGetNextRunDEC(struct audio_decoder *decoder, struct channel_info *info, int *done);
int prvGetNextRunDECVecTableIndex(struct audio_decoder *decoder, struct channel_info *info, int *done);
int msaudioGetSamplePerFrame(int sample_rate, int bit_rate, int channels, int version, u16 options);
int auInit(struct player *player, int version, int samples, u32 sample_rate, u16 channels, u32 container,
           u32 valid_bits, u32 channel_mask, u32 bytes_per_second, u32 block_align, u32 encode_options,
           u32 output_rate, struct init_options *options);
int prvInitDecoderSetFunctionPtrs(struct audio_decoder *decoder);
int prvAllocatePcInfoCommon(struct player *player, struct channel_info *infos);
int prvAllocPcInfoDEC(struct audio_decoder *decoder, struct channel_info *infos);
int prvResetPcInfoCommon(struct player *player, struct channel_info *infos);
int prvReConfig(struct audio_decoder *decoder);
void prvResetVecCoder(struct audio_decoder *decoder);
int ltrtDownmixInit(struct ltrt_downmix *downmix, int delay, int sample_rate, int peak);
void auInitPcInfoDEC(struct audio_decoder *decoder);
int prvDecodeCoefficientMono(struct audio_decoder *decoder, struct channel_info *infos, int *done);
int prvDecodeCoefficientStereo(struct audio_decoder *decoder, struct channel_info *infos, int *done);

extern const u8 g_rgiHuffDecTbl16smOb[], g_rgiHuffDecTbl44smQb[], g_rgiHuffDecTbl44smOb[];
extern const u8 gRun16smOb[], gRun44smQb[], gRun44smOb[];
extern const u8 gLevel16smOb[], gLevel44smQb[], gLevel44smOb[];
static const union media_time NO_TIME = {0x8000000000000000ULL};

int audecInit(struct audio_decoder *decoder, const struct wma_format *format, const struct pcm_format *pcm,
              const struct init_options *options, int *status, struct decoder_extra *extra)
{
    int result = 0;
    struct player *player = NULL;
    int samples = 0;
    int version = 0;
    int lossless = 0;
    int i;
    u16 flags;
    int *table = NULL;
    u32 container = 0;
    u32 width;
    u16 valid_bits;
    struct bitstream *stream;

    if (!decoder) {
        result = E_INVALIDARG;
        goto done;
    }
    result = audecCheckInitParams(format, pcm, options, extra);
    if (result < 0)
        goto done;
    result = prvWipeCleanDecoder(decoder);
    if (result < 0)
        goto done;
    decoder->gapless = extra ? extra->gapless : 0;
    decoder->player = player = auNew();
    if (!player) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    player->next_run = prvGetNextRunDEC;
    if (player->state == 3)
        goto done;
    lossless = 0;
    switch (format->tag) {
    case 0x160:
        version = 1;
        break;
    case 0x161:
        version = 2;
        break;
    case 0x162:
        version = 3;
        break;
    case 0x163:
        version = 3;
        lossless = 1;
        break;
    default:
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    samples = msaudioGetSamplePerFrame(format->sample_rate, format->bytes_per_second * 8, format->channels, version,
                                       format->encode_options);
    if (samples <= 0) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (options)
        decoder->options = *options;
    else
        memset(&decoder->options, 0, sizeof(decoder->options));
    flags = decoder->options.flags;
    table = decoder->options.downmix_table;
    if (decoder->options.drc_setting) {
        flags |= 0x80;
        decoder->options.flags |= 0x80;
    }
    valid_bits = format->valid_bits;
    container = (valid_bits + 7) / 8;
    if (container < pcm->bytes_per_sample)
        container = pcm->bytes_per_sample;
    result = auInit(player, version, samples, format->sample_rate, format->channels, container, valid_bits,
                    format->channel_mask, format->bytes_per_second, format->block_align, format->encode_options,
                    pcm->sample_rate, &decoder->options);
    if (result < 0)
        goto done;
    result = prvInitDecoderSetFunctionPtrs(decoder);
    if (result < 0)
        goto done;
    decoder->channel_infos = auMalloc(player->channels * sizeof(struct channel_info));
    if (!decoder->channel_infos) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    memset(decoder->channel_infos, 0, player->channels * sizeof(struct channel_info));
    result = prvAllocatePcInfoCommon(player, decoder->channel_infos);
    if (result < 0)
        goto done;
    result = prvAllocPcInfoDEC(decoder, decoder->channel_infos);
    if (result < 0)
        goto done;
    result = prvResetPcInfoCommon(player, decoder->channel_infos);
    if (result < 0)
        goto done;
    player->infos = decoder->channel_infos;
    result = prvReConfig(decoder);
    if (result < 0)
        goto done;
    if (player->vector_coding) {
        decoder->reserved472 = 0;
        decoder->reset_vector_coder = prvResetVecCoder;
        player->next_run = prvGetNextRunDECVecTableIndex;
    }
    decoder->downmix = 0;
    decoder->ltrt = 0;
    decoder->output_channels = pcm->channels;
    if (player->channels != decoder->output_channels)
        decoder->downmix = 1;
    if (decoder->downmix == 1) {
        if ((flags >> 8) & 1)
            decoder->ltrt = 1;
        if (decoder->ltrt != 1 || player->channels != 6 || decoder->output_channels != 2 ||
            player->channel_mask != 0x3f)
            decoder->ltrt = 0;
        if (!decoder->ltrt) {
            result = prvInitChDnMix(decoder, table);
            if (result != 0) {
                result = WMA_E_BROKEN_FRAME;
                goto done;
            }
        } else {
            decoder->ltrt_downmix = auMalloc(sizeof(*decoder->ltrt_downmix));
            if (!decoder->ltrt_downmix) {
                result = E_OUTOFMEMORY;
                goto done;
            }
            ltrtDownmixZero(decoder->ltrt_downmix);
            result = ltrtDownmixInit(decoder->ltrt_downmix, 40, player->sample_rate, (1 << (player->valid_bits - 1)) - 1);
            if (result < 0)
                goto done;
            decoder->ltrt_sample_count = 1000;
            decoder->ltrt_samples = auMalloc(28000);
            if (!decoder->ltrt_samples) {
                result = E_OUTOFMEMORY;
                goto done;
            }
        }
    }
    decoder->rotation = NULL;
    decoder->transform = NULL;
    decoder->transform_work = NULL;
    decoder->reserved396 = 0;
    decoder->reserved416 = 0;
    if (player->version > 2) {
        decoder->rotation = auMalloc(player->channels * sizeof(float) * player->channels);
        if (!decoder->rotation) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        decoder->transform = auMalloc(player->channels * sizeof(float) * player->channels);
        if (!decoder->transform) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        decoder->transform_work = auMalloc(player->channels * sizeof(float) * player->channels);
        if (!decoder->transform_work) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        decoder->channel_scales = auMalloc(player->channels * sizeof(int));
        if (!decoder->channel_scales) {
            result = E_OUTOFMEMORY;
            goto done;
        }
    }
    decoder->channel_samples = auMalloc(player->channels * sizeof(int));
    if (!decoder->channel_samples) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    decoder->convert_bits = 0;
    decoder->sample_width = player->sample_width;
    decoder->output_bits = format->valid_bits;
    if (format->valid_bits != 16 && pcm->valid_bits == 16) {
        decoder->convert_bits = 1;
        decoder->output_bits = 16;
        width = player->sample_width;
        if (width > 2)
            width = 2;
        decoder->sample_width = width;
        if (decoder->sample_width == player->sample_width) {
            decoder->convert_bits = 0;
            decoder->output_bits = format->valid_bits;
        }
    }
    decoder->output_rate = pcm->sample_rate;
    decoder->upsample = 0;
    decoder->resample = 0;
    decoder->downsample = 0;
    if (decoder->output_rate == player->sample_rate * 2) {
        decoder->upsample = 1;
    } else if (decoder->output_rate != player->sample_rate) {
        decoder->resample = 1;
        if (decoder->output_rate < player->sample_rate)
            decoder->downsample = 1;
    }
    prvInterpolateInit(decoder, player->sample_rate, decoder->output_rate);
    decoder->output_phase = decoder->output_step;
    if (decoder->input_step > 9999 || decoder->output_step > 9999) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (decoder->upsample || decoder->resample) {
        decoder->previous_samples = auMalloc(decoder->output_channels * sizeof(int));
        if (!decoder->previous_samples) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        for (i = 0; i < decoder->output_channels; i++)
            decoder->previous_samples[i] = 0;
        decoder->next_samples = auMalloc(decoder->output_channels * sizeof(int));
        if (!decoder->next_samples) {
            result = E_OUTOFMEMORY;
            goto done;
        }
    }
    decoder->drc = 0;
    if (flags & 0x80) {
        result = prvInitDecodeDRC(decoder, decoder->options.drc_setting);
        if (result < 0)
            goto done;
    }
    auInitPcInfoDEC(decoder);
    if (format->channels == 1)
        decoder->decode_coefficients = prvDecodeCoefficientMono;
    else
        decoder->decode_coefficients = prvDecodeCoefficientStereo;
    stream = &decoder->stream;
    ibstrmInit(stream, player->bit_reservoir);
    stream->decoder = decoder;
    if (player->sampling_class == 3) {
        player->infos->huffman = (void *)g_rgiHuffDecTbl16smOb;
        player->infos->runs = (void *)gRun16smOb;
        player->infos->levels = (void *)gLevel16smOb;
    } else if (player->sampling_class == 1) {
        player->infos->huffman = (void *)g_rgiHuffDecTbl44smQb;
        player->infos->runs = (void *)gRun44smQb;
        player->infos->levels = (void *)gLevel44smQb;
    } else if (player->sampling_class == 2) {
        player->infos->huffman = (void *)g_rgiHuffDecTbl44smOb;
        player->infos->runs = (void *)gRun44smOb;
        player->infos->levels = (void *)gLevel44smOb;
    } else {
        result = E_INVALIDARG;
        goto done;
    }
    player->state = 3;
    player->decode_state = -2;
    if (extra)
        extra->allocations = auMallocGetCount();
    decoder->group_count = 0;
    result = prvAllocChannelGrpInfo(&decoder->groups, player->channels);
    if (result < 0)
        goto done;
    for (i = 0; i < decoder->player->channels; i++) {
        decoder->groups[i].transform = NULL;
        decoder->groups[i].matrix = auMalloc(player->channels * sizeof(float) * player->channels);
        if (!decoder->groups[i].matrix) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        memset(decoder->groups[i].matrix, 0, player->channels * sizeof(float) * player->channels);
    }
    player->transforms = decoder->groups;
    player->transform_count = 0;
    if ((player->version == 3 && (player->decoder_flags & 1)) || lossless)
        player->lossless = 1;
    else
        player->lossless = 0;
    player->packet_number = 0;
    player->first_frame = 1;
    decoder->channel_order = auMalloc(player->channels * sizeof(int));
    if (!decoder->channel_order) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    memset(decoder->channel_order, 0, player->channels * sizeof(int));
    auMallocSetState(1, 0, 0);
    decoder->step = 1;
    decoder->first_input = 1;
    decoder->no_more_input = 0;
    decoder->have_time = 0;
    decoder->time = NO_TIME;
    decoder->next_time = NO_TIME;
    decoder->time_count = 0;
    if (status)
        *status = decoder->step;
done:
    return result;
}

/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define BUFFER_SIZE 256

int WMAFileDecodeInitEx(struct wma_file *file, u16 options, u16 boost, u32 rate, struct pcm_format *pcm)
{
    int result = 0;
    int *matrix = NULL;
    u32 peak_reference = 0;
    u32 average_reference = 0;
    u32 peak_target = 0;
    u32 average_target = 0;
    struct decode_options settings;
    struct wma_format format;

    if (pcm == NULL || file == NULL)
        return ASF_BAD_ARGUMENT;
    if (WMA_ParseAsfHeader(file, 1) != ASF_OK || file->sample_rate == 0 || file->channels == 0 ||
        file->block_align == 0 || file->bytes_per_second == 0)
        return ASF_BAD_HEADER;
    if (file->metadata != NULL) {
        const u8 peak_reference_name[] = {
            'W', 'M', '/', 'W', 'M', 'A', 'D', 'R', 'C', 'P', 'e', 'a', 'k', 'R', 'e', 'f', 'e', 'r', 'e', 'n', 'c',
            'e', 0
        };
        const u8 peak_target_name[] = {
            'W', 'M', '/', 'W', 'M', 'A', 'D', 'R', 'C', 'P', 'e', 'a', 'k', 'T', 'a', 'r', 'g', 'e', 't', 0
        };
        const u8 average_reference_name[] = {
            'W', 'M', '/', 'W', 'M', 'A', 'D', 'R', 'C', 'A', 'v', 'e', 'r', 'a', 'g', 'e', 'R', 'e', 'f', 'e', 'r',
            'e', 'n', 'c', 'e', 0
        };
        const u8 average_target_name[] = {
            'W', 'M', '/', 'W', 'M', 'A', 'D', 'R', 'C', 'A', 'v', 'e', 'r', 'a', 'g', 'e', 'T', 'a', 'r', 'g', 'e',
            't', 0
        };
        const u8 fold_down_name[] = {
            'F', 'o', 'l', 'd', '%', 'T', 'o', '%', 'C', 'h', 'a', 'n', 'n', 'e', 'l', 's', '%', 0
        };
        int values[3] = {0, 0, 0};
        u16 i;
        u16 inputs, outputs;

        if (file->metadata->count > 0 && file->metadata->records != NULL) {
            for (i = 0; i < file->metadata->count; i++) {
                if (file->metadata->records[i].stream != 0 && file->metadata->records[i].stream != file->stream)
                    continue;
                if (WMA_CompareWToC(peak_reference_name, file->metadata->records[i].name,
                                    file->metadata->records[i].name_size, NULL) == 0) {
                    peak_reference = *(u32 *)file->metadata->records[i].value;
                } else if (WMA_CompareWToC(average_reference_name, file->metadata->records[i].name,
                                           file->metadata->records[i].name_size, NULL) == 0) {
                    average_reference = *(u32 *)file->metadata->records[i].value;
                } else if (WMA_CompareWToC(peak_target_name, file->metadata->records[i].name,
                                           file->metadata->records[i].name_size, NULL) == 0) {
                    peak_target = *(u32 *)file->metadata->records[i].value;
                } else if (WMA_CompareWToC(average_target_name, file->metadata->records[i].name,
                                           file->metadata->records[i].name_size, NULL) == 0) {
                    average_target = *(u32 *)file->metadata->records[i].value;
                } else if (WMA_CompareWToC(fold_down_name, file->metadata->records[i].name,
                                           file->metadata->records[i].name_size, values) == 0) {
                    inputs = values[0];
                    outputs = values[1];
                    if (inputs == file->channels) {
                        matrix = malloc(inputs * (outputs << 2));
                        result = WMA_ParseFoldDown(file->metadata->records[i].value,
                                                   file->metadata->records[i].value_size, matrix, inputs * outputs);
                        if (result != ASF_OK)
                            result = ASF_FAILED;
                    } else {
                        matrix = NULL;
                    }
                }
            }
        }
    }
    file->decoder = audecNew(0, 0);
    if (file->decoder == NULL)
        return ASF_FAILED;
    memset(&settings, 0, sizeof(settings));
    settings.flags = 0;
    format.tag = file->format_tag;
    format.channels = file->channels;
    format.sample_rate = file->sample_rate;
    format.bytes_per_second = file->bytes_per_second;
    format.block_align = file->block_align;
    format.valid_bits = file->valid_bits;
    format.channel_mask = file->channel_mask;
    format.encode_options = file->encode_options;
    pcm->bytes_per_sample = file->container_bits >> 3;
    pcm->sample_rate = file->sample_rate;
    pcm->valid_bits = file->valid_bits;
    WMAFormat2PCMFormat(&format, pcm);
    if (options & 1) {
        pcm->channels = pcm->channels > 2 ? 2 : pcm->channels;
        if (pcm->channels == 2)
            pcm->channel_mask = 3;
    }
    if (options & 0x100) {
        settings.flags |= 0x100;
        pcm->channels = pcm->channels > 2 ? 2 : pcm->channels;
        if (pcm->channels == 2)
            pcm->channel_mask = 3;
    }
    if (options & 0x40) {
        pcm->valid_bits = 16;
        pcm->bytes_per_sample = 2;
    }
    settings.boost = 0;
    if (options & 2) {
        settings.flags |= 0x80;
        settings.boost = boost;
    }
    if (options & 4) {
        if (format.sample_rate == 32000 && rate == 0)
            rate = 22050;
        if (rate != 0)
            pcm->sample_rate = rate;
    }
    if (options & 0x10) {
        settings.flags |= 2;
    } else if (options & 8) {
        settings.flags |= 2;
        pcm->sample_rate >>= 1;
    } else if (options & 0x20) {
        pcm->sample_rate <<= 1;
    }
    if (options & 0x80) {
        if (pcm->sample_rate % 44100 == 0)
            pcm->sample_rate = 44100;
        if (pcm->sample_rate % 48000 == 0)
            pcm->sample_rate = 48000;
    }
    settings.peak_reference = peak_reference;
    settings.average_reference = average_reference;
    settings.peak_target = peak_target;
    settings.average_target = average_target;
    settings.fold_down = matrix;
    result = audecInit(file->decoder, &format, pcm, &settings, &file->decode_status, 0);
    if (result != 0)
        return ASF_FAILED;
    file->options = malloc(sizeof(settings));
    if (file->options != NULL)
        memcpy(file->options, &settings, sizeof(settings));
    file->protected = result;
    if (file->secret_size) {
        const char *protection = (const char *)file->protection;

        if (protection[0] == 'D' && protection[1] == 'R' && protection[2] == 'M' && protection[3] == 0)
            file->protected = 1;
        else
            return ASF_BAD_PROTECTION;
    }
    file->last_packet = file->header_end;
    if (file->packet_count)
        file->last_packet = file->header_end + (file->packet_count - 1) * file->packet_size;
    file->offset = file->first_packet;
    file->next_packet = file->first_packet;
    file->state = 3;
    file->buffer = malloc(BUFFER_SIZE);
    if (file->buffer == NULL)
        return ASF_BAD_STATE;
    return ASF_OK;
}

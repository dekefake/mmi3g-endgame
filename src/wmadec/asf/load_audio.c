/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define FETCH16(p) (source = (p), value = READ16(source))
#define FETCH32(p) (source = (p), value = READ32(source))

int WMA_LoadAudioObject(struct wma_file *file, u32 size, int all)
{
    struct guid type, concealment;
    u32 span = 0;
    u8 *data = NULL;
    u32 total;
    u32 got;
    u32 wanted;
    u8 *source;
    u32 value;
    struct guid *subformat;
    u32 format_size, concealment_size;
    u16 flags;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    wanted = 54;
    if (wanted > size)
        return ASF_BAD_HEADER;
    got = WMAFileCBGetData(file, file->offset, wanted, &data);
    if (got != 54)
        return ASF_BAD_HEADER;
    wanted = 0;
    total = got;
    GET_GUID(&type, data);
    GET_GUID(&concealment, data);
    data += 8;
    GET32(format_size, data);
    GET32(concealment_size, data);
    GET16(flags, data);
    flags &= 0x7f;
    data += 4;
    if (memcmp(&CLSID_AsfXStreamTypeAcmAudio, &type, sizeof(type)) != 0) {
        file->offset += size;
        return ASF_OK;
    }
    file->stream = flags;
    if (format_size) {
        wanted = format_size;
        if (total + wanted > size)
            return ASF_BAD_HEADER;
        if (WMAFileCBGetData(file, file->offset + total, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        total += wanted;
        source = data;
        value = READ16(source);
        switch (file->format_tag = value) {
        case 0x162:
        case 0x163:
            if (format_size < 36)
                return ASF_FAILED;
            file->version = 3;
            value = FETCH32(data + 4);
            file->sample_rate = value;
            value = FETCH32(data + 8);
            file->bytes_per_second = value;
            value = FETCH16(data + 12);
            file->block_align = value;
            value = FETCH16(data + 2);
            file->channels = value;
            file->pcm_tag = 0xfffe;
            value = FETCH16(data + 14);
            file->valid_bits = value;
            file->container_bits = (file->valid_bits + 7) / 8 * 8;
            value = FETCH32(data + 20);
            file->channel_mask = value;
            value = FETCH16(data + 32);
            file->encode_options = value;
            subformat = (struct guid *)&file->subformat;
            subformat->data1 = 1;
            subformat->data2 = 0;
            subformat->data3 = 16;
            subformat->data4[0] = 0x80;
            subformat->data4[1] = 0;
            subformat->data4[2] = 0;
            subformat->data4[3] = 0xaa;
            subformat->data4[4] = 0;
            subformat->data4[5] = 0x38;
            subformat->data4[6] = 0x9b;
            subformat->data4[7] = 0x71;
            break;
        case 0x161:
            if (format_size < 28)
                return ASF_FAILED;
            file->version = 2;
            value = FETCH32(data + 4);
            file->sample_rate = value;
            value = FETCH32(data + 8);
            file->bytes_per_second = value;
            value = FETCH16(data + 12);
            file->block_align = value;
            value = FETCH16(data + 2);
            file->channels = value;
            file->pcm_tag = 1;
            file->container_bits = value = FETCH16(data + 14);
            file->bits_per_sample = file->valid_bits = value;
            value = FETCH32(data + 18);
            file->samples_per_block = value;
            value = FETCH16(data + 22);
            file->encode_options = value;
            switch (file->channels) {
            case 1:
                file->channel_mask = 4;
                break;
            case 2:
                file->channel_mask = 3;
                break;
            case 6:
                file->channel_mask = 0x3f;
                break;
            default:
                return ASF_FAILED;
            }
            break;
        case 0x160:
            if (format_size < 22)
                return ASF_FAILED;
            file->version = 1;
            value = FETCH32(data + 4);
            file->sample_rate = value;
            value = FETCH32(data + 8);
            file->bytes_per_second = value;
            value = FETCH16(data + 12);
            file->block_align = value;
            value = FETCH16(data + 2);
            file->channels = value;
            value = FETCH16(data + 20);
            file->encode_options = value;
            value = FETCH16(data + 18);
            file->samples_per_block = value;
            file->pcm_tag = 1;
            file->container_bits = value = FETCH16(data + 14);
            file->bits_per_sample = file->valid_bits = value;
            switch (file->channels) {
            case 1:
                file->channel_mask = 4;
                break;
            case 2:
                file->channel_mask = 3;
                break;
            default:
                return ASF_FAILED;
            }
            break;
        default:
            return ASF_FAILED;
        }
    }
    if (concealment_size) {
        if (memcmp(&CLSID_AsfXSignatureAudioErrorMaskingStrategy, &concealment, sizeof(concealment)) == 0)
            wanted = 9;
        else if (memcmp(&CLSID_AsfXAcmAudioErrorMaskingStrategy, &concealment, sizeof(concealment)) == 0)
            wanted = 8;
        else
            return ASF_FAILED;
        if (total + wanted > size)
            return ASF_BAD_HEADER;
        if (WMAFileCBGetData(file, file->offset + total, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        if (memcmp(&CLSID_AsfXSignatureAudioErrorMaskingStrategy, &concealment, sizeof(concealment)) == 0) {
            file->span = data[0] | data[1] << 8 | data[2] << 16 | data[3] << 24;
        } else if (memcmp(&CLSID_AsfXAcmAudioErrorMaskingStrategy, &concealment, sizeof(concealment)) == 0) {
            u16 count = (data[2] << 8) + data[0] + 1;

            file->span = READ16(data) * count;
            if (data[0] > 1)
                return ASF_FAILED;
        } else {
            return ASF_FAILED;
        }
    }
    if (file->block_align)
        span = file->span / file->block_align;
    file->span = span * file->samples_per_block * file->channels * 2;
    file->offset += size;
    return ASF_OK;
}

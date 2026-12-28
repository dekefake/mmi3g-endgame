/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMAFileIsLosslessWMA(struct wma_file *file)
{
    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    if (file->format_tag != 0x163 || !(file->encode_options & 1))
        return ASF_FAILED;
    return ASF_OK;
}

int WMAFileDecodeInfo(struct wma_file *file, struct wma_file_info *info)
{
    if (file == NULL || info == NULL)
        return ASF_BAD_ARGUMENT;
    info->version = file->version;
    info->channels = file->channels;
    info->sample_rate = file->sample_rate;
    info->duration = file->duration;
    info->packet_size = file->packet_size;
    info->first_packet = file->header_end;
    info->last_packet = file->last_packet;
    info->protected = file->protected;
    info->license_size = file->license_size;
    info->bit_rate = file->bytes_per_second * 8;
    info->pcm_tag = file->pcm_tag;
    info->container_bits = file->container_bits;
    info->valid_bits = file->valid_bits;
    info->channel_mask = file->channel_mask;
    info->subformat.data1 = file->subformat.data1;
    info->subformat.data2 = file->subformat.data2;
    info->subformat.data3 = file->subformat.data3;
    memcpy(&info->subformat.data4, &file->subformat.data4, 8);
    return ASF_OK;
}

int WMAFileContentDesc(struct wma_file *file, struct content_description **description)
{
    if (file == NULL || description == NULL)
        return ASF_BAD_ARGUMENT;
    if (file->description == NULL) {
        *description = NULL;
        return ASF_OK;
    }
    *description = file->description;
    return ASF_OK;
}

int WMAFileExtendedContentDesc(struct wma_file *file, struct extended_description **description)
{
    if (file == NULL || description == NULL)
        return ASF_BAD_ARGUMENT;
    if (file->extended == NULL) {
        *description = NULL;
        return ASF_OK;
    }
    *description = file->extended;
    return ASF_OK;
}

u32 WMAGetNumberOfMarkers(struct wma_file *file)
{
    if (file == NULL)
        return 0;
    if (WMA_GetMarkerObject(file, -1) == ASF_OK)
        return file->marker_count;
    return 0;
}

int WMAGetMarker(struct wma_file *file, int index, struct marker *marker)
{
    if (file == NULL || marker == NULL)
        return ASF_BAD_ARGUMENT;
    if (WMA_GetMarkerObject(file, -1) != ASF_OK || file->marker_count == 0)
        return ASF_FAILED;
    file->markers = marker;
    if (index < 0 || index >= (int)file->marker_count)
        return ASF_FAILED;
    if (WMA_GetMarkerObject(file, index) != ASF_OK)
        return ASF_FAILED;
    return ASF_OK;
}

struct license_date {
    u16 year;
    u8 month;
    u8 day;
};

void WMAFormatDate(struct license_date date, u8 *text)
{
    *text++ = date.year / 100;
    *text++ = date.year % 100;
    *text++ = date.month;
    *text++ = date.day;
}

int WMAFileLicenseInit(struct wma_file *file, void *license, u32 size, struct license_date date)
{
    if (file == NULL || license == NULL)
        return ASF_BAD_ARGUMENT;
    if (file->protected)
        return ASF_NO_LICENSE;
    return ASF_NOT_PROTECTED;
}

int WMAFileSeek(struct wma_file *file, u32 time, u32 *actual)
{
    u32 packet = 0;

    return WMAFileSeekBase(file, &time, &packet, actual, 0, 0);
}

/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int next_payload(struct wma_file *file)
{
    int result;

    for (;;) {
        switch (file->state) {
        case 3:
            if (file->next_packet > file->last_packet)
                return ASF_NO_MORE_FRAMES;
            file->offset = file->next_packet;
            file->next_packet += file->packet_size;
            result = WMA_ParsePacketHeader(file);
            if (result == ASF_BAD_HEADER) {
                file->next_packet = file->offset;
                return ASF_NO_MORE_SOURCE;
            }
            if (result != ASF_OK)
                return ASF_BAD_PACKET_HEADER;
            if (file->packet.error_correction && file->packet.opaque)
                break;
            file->state = 4;
            file->payload_index = 0;
            break;
        case 4:
            if (file->payload_index >= file->packet.payload_count) {
                file->state = 3;
                break;
            }
            result = WMA_ParsePayloadHeader(file);
            if (result != ASF_OK) {
                file->state = 7;
                break;
            }
            file->data_offset = file->payload.payload_header_offset + file->payload.payload_size - file->payload.payload_bytes;
            if (file->payload.replicated_size != 1) {
                file->state = 5;
                file->payload.compressed = 0;
            } else {
                file->state = 8;
                file->payload.compressed = 1;
            }
            break;
        case 5:
            if (file->payload.payload_stream != file->stream) {
                file->state = 7;
                break;
            }
            file->payload_offset = file->offset + file->data_offset;
            file->new_block = 1;
            file->block_left = file->block_align;
            file->payload_left = file->payload.payload_bytes - file->block_left;
            if (file->protected)
                return ASF_NO_LICENSE;
            file->state = 6;
            return ASF_OK;
        case 7:
            file->payload_index++;
            file->state = 4;
            break;
        case 8:
            if (file->payload.payload_stream != file->stream) {
                file->state = 7;
                break;
            }
            file->payload_offset = file->offset + file->data_offset;
            file->new_block = 1;
            file->block_left = file->block_align;
            file->payload.sub_offset = 0;
            file->payload.sub_state = 1;
            if (file->protected)
                return ASF_NO_LICENSE;
            file->state = 6;
            return ASF_OK;
        default:
            return ASF_BAD_STATE;
        }
    }
}

int WMAFileIsWMA(struct wma_file *file)
{
    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    if (WMA_ParseAsfHeader(file, 0) != ASF_OK || file->sample_rate == 0 || file->channels == 0 ||
        file->block_align == 0 || file->bytes_per_second == 0)
        return ASF_BAD_HEADER;
    return ASF_OK;
}

u8 *WMAGetLicenseStore(struct wma_file *file, u32 *size)
{
    if (file == NULL || size == NULL)
        return NULL;
    *size = file->license_size;
    return file->license;
}

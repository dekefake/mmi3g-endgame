/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_ParsePayloadHeader(struct wma_file *file)
{
    struct packet_header *packet = NULL;
    struct payload_header *payload = NULL;
    u8 *data = NULL;
    u32 total = 0;
    u32 wanted, skip;
    u32 length;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    packet = &file->packet;
    payload = &file->payload;
    wanted = 2;
    if (WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data) != wanted)
        return ASF_BAD_HEADER;
    payload->payload_header_offset = packet->header_size;
    payload->payload_stream = data[0] & 0x7f;
    payload->object_number = data[1];
    switch (packet->object_offset_type) {
    case 1:
        wanted = 1;
        if (WMAFileCBGetData(file, file->offset + packet->header_size + 2, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        payload->object_offset = data[0];
        break;
    case 2:
        wanted = 2;
        if (WMAFileCBGetData(file, file->offset + packet->header_size + 2, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        payload->object_offset = READ16(data);
        break;
    case 3:
        wanted = 4;
        if (WMAFileCBGetData(file, file->offset + packet->header_size + 2, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        payload->object_offset = READ32(data);
        break;
    }
    skip = packet->replicated_offset + 2;
    wanted = 1;
    if (WMAFileCBGetData(file, file->offset + packet->header_size + skip, wanted, &data) != wanted)
        return ASF_BAD_HEADER;
    payload->replicated_size = data[0];
    payload->presentation_time = -1;
    if (payload->replicated_size == 1) {
        payload->presentation_time = payload->object_offset;
        payload->object_offset = 0;
        payload->object_size = 0;
        payload->compressed = 1;
        wanted = 3;
        if (WMAFileCBGetData(file, file->offset + packet->header_size + skip + 1, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        payload->time_delta = data[0];
        if (packet->multiple_payloads)
            total = READ16(data + 1);
        else
            total = 0;
    } else if (payload->replicated_size >= 8) {
        wanted = 8;
        if (WMAFileCBGetData(file, file->offset + packet->header_size + skip + 1, wanted, &data) != wanted)
            return ASF_BAD_HEADER;
        payload->object_size = READ32(data);
        payload->presentation_time = READ32(data + 4);
        payload->compressed = 0;
    }
    payload->payload_size = packet->replicated_offset + 3 + payload->replicated_size;
    if (packet->multiple_payloads) {
        switch (packet->payload_length_type) {
        case 1:
            wanted = 1;
            if (WMAFileCBGetData(file, file->offset + packet->header_size + payload->payload_size, wanted, &data) != wanted)
                return ASF_BAD_HEADER;
            length = data[0];
            break;
        case 2:
            wanted = 2;
            if (WMAFileCBGetData(file, file->offset + packet->header_size + payload->payload_size, wanted, &data) != wanted)
                return ASF_BAD_HEADER;
            length = READ16(data);
            break;
        case 3:
            wanted = 4;
            if (WMAFileCBGetData(file, file->offset + packet->header_size + payload->payload_size, wanted, &data) != wanted)
                return ASF_BAD_HEADER;
            length = READ32(data);
            break;
        default:
            wanted = 0;
            length = 0;
            break;
        }
    } else {
        if (packet->packet_length)
            length = packet->packet_length - packet->header_size - payload->payload_size - packet->padding;
        else
            length = file->packet_size - packet->header_size - payload->payload_size - packet->padding;
    }
    if (total == 0)
        total = (u16)length;
    payload->payload_bytes = length;
    payload->payload_size += length + packet->payload_length_size;
    payload->sub_total = total;
    packet->header_size += payload->payload_size;
    if (packet->header_size > file->packet_size ||
        (packet->header_size == file->packet_size && file->payload_index < packet->payload_count - 1))
        return ASF_NO_MORE_FRAMES;
    return ASF_OK;
}

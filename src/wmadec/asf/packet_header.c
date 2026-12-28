/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_ParsePacketHeader(struct wma_file *file)
{
    u8 flags = 0;
    struct packet_header *packet = NULL;
    u8 *data = NULL;
    u32 got, wanted;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    packet = &file->packet;
    wanted = 1;
    got = WMAFileCBGetData(file, file->offset, wanted, &data);
    if (got != wanted)
        return ASF_BAD_HEADER;
    packet->opaque = 0;
    packet->header_size = 0;
    flags = data[0];
    packet->error_correction = flags >> 7;
    packet->error_correction_size = 0;
    if (packet->error_correction) {
        if (flags & 0x10) {
            packet->opaque = 1;
            return ASF_OK;
        }
        if (flags & 0x60)
            return ASF_FAILED;
        packet->error_correction_size = flags & 0xf;
        if (packet->error_correction_size != 2)
            return ASF_FAILED;
        packet->header_size = packet->error_correction_size + 1;
        wanted = 1;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        flags = data[0];
    }
    packet->parse_offset = packet->header_size;
    packet->packet_length_type = (flags & 0x60) >> 5;
    if (packet->packet_length_type != 0 && packet->packet_length_type != 2)
        return ASF_FAILED;
    packet->padding_type = (flags & 0x18) >> 3;
    if (packet->padding_type == 3)
        return ASF_FAILED;
    packet->sequence_type = (flags & 6) >> 1;
    packet->multiple_payloads = flags & 1;
    packet->header_size += 1;
    wanted = 1;
    got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
    if (got != wanted)
        return ASF_BAD_HEADER;
    flags = data[0];
    packet->replicated_offset = 4;
    packet->object_offset_type = 3;
    if (flags != 0x5d) {
        if ((flags & 0xc0) != 0x40)
            return ASF_FAILED;
        if ((flags & 0x30) != 0x10)
            return ASF_FAILED;
        packet->object_offset_type = (flags & 0xc) >> 2;
        if (packet->object_offset_type == 0)
            return ASF_FAILED;
        if (packet->object_offset_type <= 2)
            packet->replicated_offset = packet->object_offset_type;
        if ((flags & 3) != 1)
            return ASF_FAILED;
    }
    packet->header_size += 1;
    packet->packet_length_offset = packet->header_size;
    switch (packet->packet_length_type) {
    case 1:
        wanted = 1;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->packet_length = data[0];
        packet->header_size += 1;
        break;
    case 2:
        wanted = 2;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->packet_length = READ16(data);
        packet->header_size += 2;
        break;
    case 3:
        wanted = 4;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->packet_length = READ32(data);
        packet->header_size += 4;
        break;
    }
    packet->sequence_offset = packet->header_size;
    switch (packet->sequence_type) {
    case 1:
        wanted = 1;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->sequence = data[0];
        packet->header_size += 1;
        break;
    case 2:
        wanted = 2;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->sequence = READ16(data);
        packet->header_size += 2;
        break;
    case 3:
        wanted = 4;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->sequence = READ32(data);
        packet->header_size += 4;
        break;
    }
    packet->padding_offset = packet->header_size;
    switch (packet->padding_type) {
    case 1:
        wanted = 1;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->padding = data[0];
        packet->header_size += 1;
        break;
    case 2:
        wanted = 2;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->padding = READ16(data);
        packet->header_size += 2;
        break;
    case 3:
        wanted = 4;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        packet->padding = READ32(data);
        packet->header_size += 4;
        break;
    }
    wanted = 6;
    got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
    if (got != wanted)
        return ASF_BAD_HEADER;
    packet->send_time = READ32(data);
    packet->header_size += 4;
    packet->packet_duration = READ16(data + 4);
    packet->header_size += 2;
    packet->payload_flags_offset = 0;
    packet->payload_length_type = 0;
    packet->payload_length_size = 0;
    packet->payload_count = 1;
    if (packet->multiple_payloads) {
        wanted = 1;
        got = WMAFileCBGetData(file, file->offset + packet->header_size, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        flags = data[0];
        packet->payload_flags_offset = packet->header_size;
        packet->payload_length_type = (flags & 0xc0) >> 6;
        if (packet->payload_length_type != 1 && packet->payload_length_type != 2)
            return ASF_FAILED;
        packet->payload_length_size = packet->payload_length_type;
        packet->payload_count = flags & 0x3f;
        if (packet->payload_count == 0)
            return ASF_FAILED;
        packet->header_size += 1;
    }
    return ASF_OK;
}

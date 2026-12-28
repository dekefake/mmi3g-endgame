/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int ibstrmAttach(struct bitstream *stream, u8 *data, int size, int new_packet, int no_header, int version)
{
    int result = 0;
    u32 skip = 0;
    int value;

    stream->data = data;
    stream->left = size;
    if (size == 0)
        goto done;
    if (new_packet || no_header) {
        stream->packet = data;
        stream->packet_size = size;
    }
    if (stream->has_headers == 0) {
        if (new_packet)
            stream->packet_number = (stream->packet_number + 1) & 0x3ff;
    } else if (new_packet && no_header == 0) {
        u8 header_bits;
        int lost;

        stream->packet_number = stream->packet_header;
        stream->packet_header = 0;
        stream->packet_header = stream->data[0] << 24 | stream->data[1] << 16 | stream->data[2] << 8 | stream->data[3];
        header_bits = packet_header_bits(stream->decoder->player);
        skip = header_bits & 7;
        value = stream->sequence;
        stream->data += header_bits >> 3;
        stream->left -= header_bits >> 3;
        stream->sequence = stream->packet_header >> 28;
        if (stream->first == 0) {
            lost = 0;
            if (version > 2)
                lost = stream->packet_header >> 26 & 1;
            if ((stream->sequence - value != 1 && stream->sequence - value != -15) || lost) {
                result = 6;
                stream->data = stream->packet + 4;
                stream->left = stream->packet_size - 4;
                stream->bits = stream->packet_header;
                stream->bit_count = 32 - header_bits;
                stream->decoder->lost = 1;
                goto done;
            }
            stream->decoder->lost = 0;
        } else {
            stream->first = 0;
        }
    }
    if (skip) {

        if (stream->next_count == 0 && 8 - skip + stream->bit_count <= (value = 32)) {
            while (stream->left > 0 && 8 - skip + stream->bit_count <= value) {
                u8 byte = *stream->data++;

                stream->left--;
                byte <<= skip;
                byte = byte >> skip;
                stream->bits = stream->bits << (8 - skip) | byte;
                stream->bit_count += 8 - skip;
                skip = 0;
            }
        } else {
            u8 byte = *stream->data++;

            stream->left--;
            byte <<= skip;
            byte = byte >> skip;
            stream->next_bits = stream->next_bits << (8 - skip) | byte;
            stream->next_count += 8 - skip;
        }
    }
done:
    return result;
}

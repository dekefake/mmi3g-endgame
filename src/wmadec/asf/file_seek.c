/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int audecReset(struct decoder *decoder);

int WMAFileSeekBase(struct wma_file *file, u32 *time, u32 *packet, u32 *actual, int nearest, int by_packet)
{
    int result = 0;
    u32 target = *time;
    u32 number = *packet;
    int found = 0;
    u32 packet_time = 0;
    int forward = 0;
    int above = 0;
    int below = 0;
    int have_time = 0;
    u32 distance;
    u32 i;

    if (file == NULL || file->decoder == NULL || actual == NULL)
        return ASF_BAD_ARGUMENT;
    *actual = 0;
    if (by_packet != 1) {
        number = 0;
        if (file->duration) {
            if (target > file->duration)
                return ASF_BAD_ARGUMENT;
            packet_time = file->duration / file->packet_count;
            if (packet_time)
                number = target / packet_time;
            else
                number = 1;
            if (number && (number & 15) == 0)
                number++;
        }
    }
    if (number >= file->packet_count)
        number = file->packet_count - 1;
    do {
        file->offset = file->first_packet + number * file->packet_size;
        if (WMA_ParsePacketHeader(file) != ASF_OK)
            return ASF_BAD_PACKET_HEADER;
        if (file->packet.error_correction && file->packet.opaque)
            return ASF_BAD_PACKET_HEADER;
        file->payload_index = 0;
        for (i = 0; i < file->packet.payload_count; i++) {
            if (WMA_ParsePayloadHeader(file) != ASF_OK)
                return ASF_BAD_PACKET_HEADER;
            if (file->payload.payload_stream == file->stream) {
                *actual = file->payload.presentation_time - file->preroll;
                have_time = 1;
                break;
            }
            file->payload_index++;
        }
        if (have_time) {
            if (by_packet == 1) {
                found = 1;
                break;
            }
            have_time = 0;
            if (below == 1 && above == 1)
                found = 1;
            if (*actual > target) {
                distance = *actual - target;
                forward = 0;
                above = 1;
            } else {
                distance = target - *actual;
                forward = 1;
                below = 1;
            }
        } else {
            if (by_packet == 1)
                forward = 0;
            if (forward) {
                number++;
            } else if (number == 0) {
                below = 1;
                forward = 1;
                number = 1;
            } else {
                number--;
            }
            continue;
        }
        if (nearest == 1) {
            if (distance == 0 || found == 1)
                goto done;
            if (number == 0)
                goto done;
        } else {
            if (distance < packet_time * 5 / 4)
                found = 1;
            if (number == 0 || (found && (number & 15)))
                goto done;
        }
        if (forward)
            number++;
        else
            number--;
    } while (number < file->packet_count);
    if (found != 1) {
        number = file->packet_count;
        *actual = file->duration;
    }
done:
    result = audecReset(file->decoder);
    if (result != 0)
        return ASF_FAILED;
    file->next_packet = file->first_packet + number * file->packet_size;
    file->state = 3;
    file->decode_status = 1;
    *time = *actual;
    *packet = number;
    return ASF_OK;
}

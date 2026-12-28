/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define PROPERTIES_SIZE 80

int WMA_LoadPropertiesObject(struct wma_file *file, u32 size, int all)
{
    u32 total = 0;
    u8 *data = NULL;
    struct guid id;
    struct qword packets, duration, preroll;
    u32 smallest, largest;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    total += PROPERTIES_SIZE;
    if (total > size || WMAFileCBGetData(file, file->offset, PROPERTIES_SIZE, &data) != PROPERTIES_SIZE)
        return ASF_BAD_HEADER;
    GET_GUID(&id, data);
    data += 16;
    GET64(packets, data);
    GET64(duration, data);
    data += 8;
    GET64(preroll, data);
    data += 4;
    GET32(smallest, data);
    GET32(largest, data);
    data += 4;
    if (smallest != largest || (packets.low == 0 && packets.high == 0))
        return ASF_FAILED;
    file->packet_size = largest;
    file->packet_count = packets.low;
    file->duration = to_milliseconds(duration);
    file->preroll = preroll.low;
    file->offset += size;
    return ASF_OK;
}

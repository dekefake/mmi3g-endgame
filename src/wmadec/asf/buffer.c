/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

u32 WMAFileCBGetData(struct wma_file *file, u32 offset, u32 size, u8 **data)
{
    if (file->get_data)
        return file->get_data(file, offset, size, data);
    fprintf(stderr, "WMARef codec WMAFileCBGetData() callback not set\n");
    return 0;
}

u32 to_milliseconds(struct qword time)
{
    return time.low / 10000 + (u32)((float)time.high * 429496.7296);
}

u32 WMA_GetBuffer(struct wma_file *file, u32 offset, u32 size, u8 *buffer)
{
    u32 total = 0;
    u8 *data = NULL;
    u32 wanted, got;

    if (buffer == NULL)
        return 0;
    while (size) {
        wanted = size > 128 ? 128 : size;
        got = WMAFileCBGetData(file, offset, wanted, &data);
        if (got != wanted)
            return 0;
        memcpy(buffer, data, got);
        size -= got;
        buffer += got;
        offset += got;
        total += got;
    }
    return total;
}

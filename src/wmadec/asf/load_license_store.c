/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadLicenseStoreObject(struct wma_file *file, u32 size, int all)
{
    u8 *data = NULL;
    u32 total = 0;
    u32 got, left, chunk, copied;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    if (total + 8 > size)
        return ASF_BAD_HEADER;
    got = WMAFileCBGetData(file, file->offset + total, 8, &data);
    if (got != 8)
        return ASF_BAD_HEADER;
    total += got;
    data += 4;
    GET32(file->license_size, data);
    left = file->license_size;
    if (left + total > size)
        return ASF_BAD_LICENSE;
    file->license = malloc(left);
    if (file->license == NULL)
        return ASF_NO_MEMORY;
    if (left > MAX_READ) {
        copied = 0;
        do {
            chunk = left > MAX_READ ? MAX_READ : left;
            got = WMAFileCBGetData(file, file->offset + total, chunk, &data);
            if (got != chunk)
                return ASF_BAD_HEADER;
            total += got;
            left -= got;
            if (copied + got > file->license_size)
                return ASF_BAD_HEADER;
            memcpy(file->license + copied, data, got);
            copied += got;
        } while (left);
    } else {
        got = WMAFileCBGetData(file, file->offset + total, left, &data);
        if (got != left)
            return ASF_BAD_HEADER;
        total += got;
        left -= got;
        memcpy(file->license, data, got);
    }
    file->offset += size;
    return ASF_OK;
}

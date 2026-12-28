/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadExtendedContentDescObject(struct wma_file *file, u32 size, int all)
{
    u8 *data = NULL;
    u32 total = 0;
    u32 got, left, chunk, copied;
    u32 remaining;
    u32 bytes;
    u16 i, count;
    struct extended_description *extended;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    if (file->extended == NULL) {
        extended = malloc(sizeof(*extended));
        file->extended = extended;
        if (extended == NULL)
            return ASF_NO_MEMORY;
        memset(extended, 0, sizeof(*extended));
        left = 2;
        got = WMAFileCBGetData(file, file->offset + total, left, &data);
        if (got != left)
            return ASF_BAD_HEADER;
        total += got;
        remaining = size - 2;
        GET16(count, data);
        extended->count = count;
        bytes = count * sizeof(struct content_descriptor);
        extended->descriptors = malloc(bytes);
        if (extended->descriptors == NULL)
            return ASF_NO_MEMORY;
        memset(extended->descriptors, 0, bytes);
        for (i = 0; i < count; i++) {
            left = 2;
            got = WMAFileCBGetData(file, file->offset + total, left, &data);
            if (got != left)
                return ASF_BAD_HEADER;
            total += got;
            GET16(extended->descriptors[i].name_size, data);
            remaining -= 2;
            if (remaining < extended->descriptors[i].name_size + 4)
                return ASF_BAD_HEADER;
            extended->descriptors[i].name = NULL;
            extended->descriptors[i].name = malloc(extended->descriptors[i].name_size);
            if (extended->descriptors[i].name == NULL)
                return ASF_NO_MEMORY;
            left = extended->descriptors[i].name_size + 4;
            if (left > MAX_READ) {
                copied = 0;
                do {
                    chunk = left > MAX_READ ? MAX_READ : left;
                    got = WMAFileCBGetData(file, file->offset + total, chunk, &data);
                    if (got != chunk)
                        return ASF_BAD_HEADER;
                    total += got;
                    left -= got;
                    if (copied + got > extended->descriptors[i].name_size)
                        return ASF_BAD_HEADER;
                    memcpy((u16 *)extended->descriptors[i].name + copied, data, got);
                    copied += got;
                } while (left);
            } else {
                got = WMAFileCBGetData(file, file->offset + total, left, &data);
                if (got != left)
                    return ASF_BAD_HEADER;
                total += got;
                memcpy(extended->descriptors[i].name, data, extended->descriptors[i].name_size);
            }
            data += extended->descriptors[i].name_size;
            remaining -= extended->descriptors[i].name_size;
            GET16(extended->descriptors[i].type, data);
            GET16(extended->descriptors[i].value_size, data);
            remaining -= 4;
            if (remaining < extended->descriptors[i].value_size)
                return ASF_BAD_HEADER;
            extended->descriptors[i].value = NULL;
            extended->descriptors[i].value = malloc(extended->descriptors[i].value_size);
            if (extended->descriptors[i].value == NULL)
                return ASF_NO_MEMORY;
            left = extended->descriptors[i].value_size;
            if (left > MAX_READ) {
                copied = 0;
                do {
                    chunk = left > MAX_READ ? MAX_READ : left;
                    got = WMAFileCBGetData(file, file->offset + total, chunk, &data);
                    if (got != chunk)
                        return ASF_BAD_HEADER;
                    total += got;
                    left -= got;
                    if (copied + got > extended->descriptors[i].value_size)
                        return ASF_BAD_HEADER;
                    memcpy(extended->descriptors[i].value + copied, data, got);
                    copied += got;
                } while (left);
            } else {
                got = WMAFileCBGetData(file, file->offset + total, left, &data);
                if (got != left)
                    return ASF_BAD_HEADER;
                total += got;
                memcpy(extended->descriptors[i].value, data, extended->descriptors[i].value_size);
            }
            data += extended->descriptors[i].value_size;
            remaining -= extended->descriptors[i].value_size;
        }
    }
    file->offset += size;
    return ASF_OK;
}

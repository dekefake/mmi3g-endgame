/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadVirtualMetaDataObject(struct wma_file *file, u32 size, u32 skip)
{
    u8 *data = NULL;
    u16 count;
    u32 total = 0;
    u16 i;
    u32 wanted, got, left, copied, bytes;

    if (size < OBJECT_HEADER_SIZE)
        return ASF_BAD_HEADER;
    size -= OBJECT_HEADER_SIZE;
    skip += OBJECT_HEADER_SIZE;
    wanted = 2;
    if (total + wanted > size)
        return ASF_BAD_HEADER;
    got = WMAFileCBGetData(file, file->offset + skip, wanted, &data);
    if (got != 2 || data == NULL)
        return ASF_BAD_HEADER;
    total += got;
    GET16(count, data);
    if (count == 0)
        return ASF_OK;
    file->metadata = NULL;
    file->metadata = malloc(sizeof(*file->metadata));
    if (file->metadata == NULL)
        return ASF_NO_MEMORY;
    file->metadata->count = count;
    file->metadata->records = malloc(count * sizeof(struct metadata_record));
    if (file->metadata->records == NULL)
        return ASF_NO_MEMORY;
    memset(file->metadata->records, 0, count * sizeof(struct metadata_record));
    for (i = 0; i < count; i++) {
        wanted = 12;
        if (total + wanted > size)
            return ASF_BAD_HEADER;
        got = WMAFileCBGetData(file, file->offset + total + skip, wanted, &data);
        if (got != 12 || data == NULL)
            return ASF_BAD_HEADER;
        total += got;
        GET16(file->metadata->records[i].language, data);
        GET16(file->metadata->records[i].stream, data);
        GET16(file->metadata->records[i].name_size, data);
        GET16(file->metadata->records[i].type, data);
        GET32(file->metadata->records[i].value_size, data);
        if (file->metadata->records[i].name_size > 0) {
            file->metadata->records[i].name = malloc(file->metadata->records[i].name_size);
            if (file->metadata->records[i].name == NULL)
                return ASF_NO_MEMORY;
            memset(file->metadata->records[i].name, 0, file->metadata->records[i].name_size);
            left = file->metadata->records[i].name_size;
            if (total + left > size)
                return ASF_BAD_HEADER;
            copied = 0;
            do {
                wanted = 64;
                if (wanted > left)
                    wanted = left;
                if (total + wanted > size)
                    return ASF_BAD_HEADER;
                got = WMAFileCBGetData(file, file->offset + total + skip, wanted, &data);
                if (got != wanted || data == NULL)
                    return ASF_BAD_HEADER;
                if (copied + got > file->metadata->records[i].name_size)
                    return ASF_BAD_HEADER;
                memcpy(file->metadata->records[i].name + copied, data, got);
                total += got;
                left -= got;
                copied += got;
            } while (left);
        }
        if (file->metadata->records[i].value_size > 0) {
            bytes = file->metadata->records[i].value_size;
            file->metadata->records[i].value = malloc(bytes);
            if (file->metadata->records[i].value == NULL)
                return ASF_NO_MEMORY;
            memset(file->metadata->records[i].value, 0, bytes);
            left = bytes;
            if (total + left > size)
                return ASF_BAD_HEADER;
            copied = 0;
            do {
                wanted = 64;
                if (wanted > left)
                    wanted = left;
                if (total + wanted > size)
                    return ASF_BAD_HEADER;
                got = WMAFileCBGetData(file, file->offset + total + skip, wanted, &data);
                if (got != wanted || data == NULL)
                    return ASF_BAD_HEADER;
                if (copied + got > bytes)
                    return ASF_NO_MEMORY;
                memcpy(file->metadata->records[i].value + copied, data, got);
                total += got;
                left -= got;
                copied += got;
            } while (left);
        }
    }
    return ASF_OK;
}

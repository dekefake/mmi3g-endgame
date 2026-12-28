/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadMarkerObject(struct wma_file *file, u32 size, int index)
{
    struct guid id;
    u8 *data = NULL;
    u32 total = 0;
    u32 i = 0;
    u32 wanted, got, copied, left, chunk;
    u32 n;
    u8 *text;
    u16 letter;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    wanted = 24;
    if (total + wanted > size || (got = WMAFileCBGetData(file, file->offset, wanted, &data)) != 24)
        return ASF_BAD_HEADER;
    total += got;
    GET_GUID(&id, data);
    GET32(file->marker_count, data);
    data += 4;
    if (file->marker_count == 0) {
        file->offset += size;
        return ASF_OK;
    }
    if (index < 0) {
        file->offset += size;
        return ASF_OK;
    }
    if (index >= (int)file->marker_count) {
        file->offset += size;
        return ASF_BAD_HEADER;
    }
    while (i <= index) {
        wanted = 18;
        if (total + wanted > size)
            return ASF_BAD_HEADER;
        got = WMAFileCBGetData(file, file->offset + total, wanted, &data);
        if (got != 18)
            return ASF_BAD_HEADER;
        total += got;
        GET64(file->markers->offset, data);
        GET64(file->markers->time, data);
        GET16(file->markers->entry_size, data);
        wanted = file->markers->entry_size;
        if (total + wanted > size || wanted < 12)
            return ASF_BAD_HEADER;
        wanted = 12;
        got = WMAFileCBGetData(file, file->offset + total, wanted, &data);
        if (got != wanted)
            return ASF_BAD_HEADER;
        total += got;
        GET32(file->markers->send_time, data);
        GET32(file->markers->flags, data);
        GET32(file->markers->name_length, data);
        if (file->markers->entry_size < (u16)(file->markers->name_length * 2 + 12))
            return ASF_BAD_HEADER;
        wanted = file->markers->entry_size - 12;
        if (wanted) {
            if (wanted > MAX_READ) {
                copied = 0;
                text = malloc(wanted);
                if (text == NULL)
                    return ASF_NO_MEMORY;
                memset(text, 0, wanted);
                do {
                    chunk = wanted > MAX_READ ? MAX_READ : wanted;
                    got = WMAFileCBGetData(file, file->offset + total, chunk, &data);
                    if (got != chunk) {
                        free(text);
                        return ASF_BAD_HEADER;
                    }
                    total += got;
                    wanted -= got;
                    if (copied + got > file->markers->name_length * 2) {
                        free(text);
                        return ASF_BAD_HEADER;
                    }
                    memcpy(text + copied, data, got);
                    copied += got;
                } while (wanted);
                for (n = 0; n < file->markers->name_length && n < 64; n++) {
                    GET16(letter, text);
                    file->markers->name[n] = letter;
                }
                free(text);
            } else {
                got = WMAFileCBGetData(file, file->offset + total, wanted, &data);
                if (got != wanted)
                    return ASF_BAD_HEADER;
                total += got;
                for (n = 0; n < file->markers->name_length && n < 64; n++) {
                    GET16(letter, data);
                    file->markers->name[n] = letter;
                }
            }
        }
        i++;
    }
    file->offset += size;
    return ASF_OK;
}

/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define LOAD_TEXT(text, bytes) \
    if ((bytes) > 0 && remaining >= (bytes)) { \
        (text) = malloc(bytes); \
        if ((text) == NULL) \
            return ASF_NO_MEMORY; \
        memset(text, 0, bytes); \
        left = (bytes); \
        if (left > MAX_READ) { \
            copied = 0; \
            do { \
                chunk = left > MAX_READ ? MAX_READ : left; \
                got = WMAFileCBGetData(file, file->offset + total, chunk, &data); \
                if (got != chunk) \
                    return ASF_BAD_HEADER; \
                total += got; \
                left -= got; \
                if (copied + got > (bytes)) \
                    return ASF_BAD_HEADER; \
                memcpy((text) + copied, data, got); \
                copied += got; \
            } while (left); \
        } else { \
            got = WMAFileCBGetData(file, file->offset + total, left, &data); \
            if (got != left) \
                return ASF_BAD_HEADER; \
            total += got; \
            left -= got; \
            memcpy(text, data, got); \
        } \
        remaining -= (bytes); \
    }

int WMA_LoadContentDescriptionObject(struct wma_file *file, u32 size, int all)
{
    u8 *data = NULL;
    u32 total = 0;
    int remaining;
    u32 got, left, chunk, copied;
    struct content_description *description;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    if (file->description == NULL) {
        description = malloc(sizeof(*description));
        file->description = description;
        if (description == NULL)
            return ASF_NO_MEMORY;
        memset(description, 0, sizeof(*description));
        left = 10;
        got = WMAFileCBGetData(file, file->offset + total, left, &data);
        if (got != left)
            return ASF_BAD_HEADER;
        total += got;
        remaining = size - got;
        GET16(description->title_size, data);
        GET16(description->author_size, data);
        GET16(description->copyright_size, data);
        GET16(description->description_size, data);
        GET16(description->rating_size, data);
        LOAD_TEXT(description->title, description->title_size)
        LOAD_TEXT(description->author, description->author_size)
        LOAD_TEXT(description->copyright, description->copyright_size)
        LOAD_TEXT(description->description, description->description_size)
        LOAD_TEXT(description->rating, description->rating_size)
    }
    file->offset += size;
    return ASF_OK;
}

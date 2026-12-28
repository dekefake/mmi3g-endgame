/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define BUFFER_SIZE 256

int WMAFileGetInput(struct wma_file *file, u8 **data, u32 *size, struct payload_info *info)
{
    int result, status;
    int state;
    u32 wanted = 128;
    u32 chunk = 0;
    u8 *byte = NULL;

    info->has_time = 0;
    if (file == NULL || data == NULL || size == NULL) {
        if (data)
            *data = NULL;
        if (size)
            *size = 0;
        return E_INVALIDARG;
    }
    *data = NULL;
    *size = 0;
    for (;;) {
        if (file->payload.compressed == 1) {
            for (;;) {
                switch (file->payload.sub_state) {
                case 1:
                    chunk = 1;
                    if (WMAFileCBGetData(file, file->payload_offset, chunk, &byte) != chunk || byte == NULL)
                        return E_FAIL;
                    file->new_block = 1;
                    file->payload_offset++;
                    file->block_left = file->block_align;
                    file->payload.sub_index = 0;
                    file->payload.sub_size = *byte;
                    file->payload.sub_left = file->payload.sub_size;
                    if (file->payload.sub_left)
                        file->payload.sub_left -= file->block_left;
                    if (file->payload.sub_total > file->payload.sub_size)
                        file->payload.sub_offset = file->payload.sub_size + 1;
                    else if (file->payload.sub_total == file->payload.sub_size)
                        file->payload.sub_offset = file->payload.sub_size;
                    file->payload.sub_state = 2;
                    break;
                case 2:
                    if (file->block_left == 0 && file->payload.sub_left == 0) {
                        file->payload.sub_state = 3;
                        break;
                    }
                    if (file->block_left == 0) {
                        if (file->payload.sub_left == 0)
                            return 3;
                        file->payload.sub_left -= file->block_align;
                        file->new_block = 1;
                        file->block_left = file->block_align;
                    }
                    if (wanted > file->block_left)
                        wanted = file->block_left;
                    *size = WMAFileCBGetData(file, file->payload_offset, wanted, data);
                    if (*size != wanted)
                        return E_FAIL;
                    if (wanted > BUFFER_SIZE) {
                        *data = NULL;
                        return 3;
                    }
                    memcpy(file->buffer, *data, *size);
                    *data = file->buffer;
                    file->payload_offset += *size;
                    file->block_left -= *size;
                    if (file->protected)
                        return 3;
                    if (file->new_block == 0)
                        return 0;
                    if (file->payload.sub_left == file->payload.sub_size - file->block_align) {
                        info->has_time = 1;
                        info->time = (unsigned long long)(file->payload.presentation_time - file->preroll + file->payload.time_delta * file->payload.sub_index) * 10000;
                        file->payload.sub_index++;
                    }
                    file->new_block = 0;
                    return 3;
                case 3:
                    if (file->payload.sub_total > file->payload.sub_offset) {
                        chunk = 1;
                    if (WMAFileCBGetData(file, file->payload_offset, chunk, &byte) != chunk || byte == NULL)
                            return E_FAIL;
                        file->new_block = chunk;
                        file->payload_offset++;
                        file->block_left = file->block_align;
                        file->payload.sub_size = *byte;
                        file->payload.sub_left = file->payload.sub_size;
                        if (file->payload.sub_left)
                            file->payload.sub_left -= file->block_left;
                        file->payload.sub_offset += file->payload.sub_size + 1;
                        file->payload.sub_state = 2;
                    } else {
                        file->payload.sub_state = 4;
                    }
                    break;
                case 4:
                    state = file->state;
                    file->payload.sub_state = 0;
                    file->payload_left = 0;
                    file->payload.compressed = 0;
                    file->state = 7;
                    status = next_payload(file);
                    if (status == ASF_NO_MORE_SOURCE) {
                        *size = 0;
                        return 0;
                    }
                    file->state = state;
                    if (status != ASF_OK)
                        return 3;
                    break;
                default:
                    return 3;
                }
            }
        } else {
            if (file->block_left == 0 && file->payload_left == 0) {
                state = file->state;
                file->state = 7;
                result = next_payload(file);
                if (result == ASF_NO_MORE_SOURCE) {
                    *size = 0;
                    return 0;
                }
                file->state = state;
                if (file->payload.compressed == 1)
                    continue;
                if (result == ASF_NO_MORE_FRAMES) {
                    *size = 0;
                    return E_FAIL;
                }
                if (result != ASF_OK)
                    return 3;
            }
            if (file->block_left == 0) {
                if (file->payload_left == 0)
                    return 3;
                file->payload_left -= file->block_align;
                file->new_block = 1;
                file->block_left = file->block_align;
            }
            if (wanted > file->block_left)
                wanted = file->block_left;
            *size = WMAFileCBGetData(file, file->payload_offset, wanted, data);
            if (*size != wanted)
                return E_FAIL;
            if (wanted > BUFFER_SIZE) {
                *data = NULL;
                return 3;
            }
            memcpy(file->buffer, *data, *size);
            *data = file->buffer;
            file->payload_offset += *size;
            file->block_left -= *size;
            if (file->protected)
                return 3;
            if (file->new_block) {
                file->new_block = 0;
                if (file->payload_left == file->payload.payload_bytes - file->block_align) {
                    info->has_time = 1;
                    info->time = (unsigned long long)(file->payload.presentation_time - file->preroll) * 10000;
                }
                return 3;
            }
            return 0;
        }
    }
}

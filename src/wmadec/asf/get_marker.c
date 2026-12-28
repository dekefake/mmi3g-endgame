/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_GetMarkerObject(struct wma_file *file, int index)
{
    struct guid id;
    struct qword size;
    int result;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    file->offset = 0;
    result = WMA_LoadHeaderObject(file, 0);
    if (result != ASF_OK)
        return result;
    file->first_packet += 50;
    file->header_end = file->first_packet;
    while (file->offset < file->header_end) {
        result = WMA_LoadObjectHeader(file, &id, &size);
        if (result != ASF_OK)
            return result;
        if (memcmp(&CLSID_CAsfMarkerObjectV0, &id, sizeof(id)) == 0) {
            result = WMA_LoadMarkerObject(file, size.low, index);
            if (result != ASF_OK)
                return result;
            break;
        }
        file->offset += size.low - OBJECT_HEADER_SIZE;
    }
    return ASF_OK;
}

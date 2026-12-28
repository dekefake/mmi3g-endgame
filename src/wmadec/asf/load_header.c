/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadObjectHeader(struct wma_file *file, struct guid *id, struct qword *size)
{
    u8 *data = NULL;
    u32 wanted;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    wanted = OBJECT_HEADER_SIZE;
    if (WMAFileCBGetData(file, file->offset, wanted, &data) != wanted)
        return ASF_BAD_HEADER;
    file->offset += wanted;
    GET_GUID(id, data);
    GET64(*size, data);
    if (size->low < OBJECT_HEADER_SIZE)
        return ASF_BAD_PACKET_HEADER;
    return ASF_OK;
}

int WMA_LoadVirtualObjectHeader(struct wma_file *file, struct guid *id, struct qword *size, u32 skip)
{
    u8 *data = NULL;
    u32 wanted = OBJECT_HEADER_SIZE;

    if (WMAFileCBGetData(file, file->offset + skip, wanted, &data) != wanted)
        return ASF_BAD_HEADER;
    GET_GUID(id, data);
    GET64(*size, data);
    if (size->low < OBJECT_HEADER_SIZE)
        return ASF_BAD_PACKET_HEADER;
    return ASF_OK;
}

int WMA_LoadHeaderObject(struct wma_file *file, int all)
{
    int reserved1 = 0;
    int reserved2 = 0;
    u8 *data = NULL;
    struct guid id;
    struct qword size;
    u32 count;
    u32 wanted;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    wanted = 30;
    if (WMAFileCBGetData(file, file->offset, wanted, &data) != wanted)
        return ASF_BAD_HEADER;
    file->offset += wanted;
    GET_GUID(&id, data);
    GET64(size, data);
    GET32(count, data);
    GET8(reserved1, data);
    GET8(reserved2, data);
    if (memcmp(&CLSID_CAsfHeaderObjectV0, &id, sizeof(id)) != 0 || reserved1 != 1 || reserved2 != 2)
        return ASF_BAD_PACKET_HEADER;
    file->first_packet = size.low;
    return ASF_OK;
}

/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_LoadClockObject(struct wma_file *file, u32 size)
{
    u32 total = 0;
    u8 *data = NULL;
    int result = ASF_OK;
    u16 count = 0;
    struct guid clock;
    struct guid id;
    struct qword object_size;
    u32 extension_size;
    u32 wanted;
    u32 got;
    u16 clock_size;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    size -= OBJECT_HEADER_SIZE;
    wanted = 18;
    if (total + wanted > size)
        return ASF_BAD_HEADER;
    got = WMAFileCBGetData(file, file->offset + total, wanted, &data);
    if (got != wanted || data == NULL)
        return ASF_BAD_HEADER;
    total += 18;
    GET_GUID(&clock, data);
    if (memcmp(&CLSID_CAsfPacketClock1, &clock, sizeof(clock)) != 0) {
        file->offset += size;
        return ASF_BAD_HEADER;
    }
    GET16(clock_size, data);
    if (clock_size != 6) {
        file->offset += size;
        return ASF_BAD_HEADER;
    }
    wanted = 4;
    if (total + wanted > size)
        return ASF_BAD_HEADER;
    got = WMAFileCBGetData(file, file->offset + total, wanted, &data);
    if (got != wanted || data == NULL)
        return ASF_BAD_HEADER;
    total += 4;
    GET32(extension_size, data);
    if (extension_size >= OBJECT_HEADER_SIZE) {
        while (total < size) {
            result = WMA_LoadVirtualObjectHeader(file, &id, &object_size, total);
            if (result != ASF_OK)
                return result;
            if (memcmp(&CLSID_AsfXMetaDataObject, &id, sizeof(id)) == 0) {
                count++;
                if (total + object_size.low > size || count > 1) {
                    result = ASF_BAD_HEADER;
                    break;
                }
                result = WMA_LoadVirtualMetaDataObject(file, object_size.low, total);
                total += object_size.low;
                if (result != ASF_OK)
                    break;
            } else {
                total += object_size.low;
            }
        }
    }
    file->offset += size;
    return result;
}

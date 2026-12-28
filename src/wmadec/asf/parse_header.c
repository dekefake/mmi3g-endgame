/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

#define OBJECT_END (file->offset + (size.low - OBJECT_HEADER_SIZE))

int WMA_ParseAsfHeader(struct wma_file *file, int all)
{
    u16 headers = 0;
    u16 properties = 0;
    u16 streams = 0;
    struct guid id;
    struct qword size;
    int result;

    if (file == NULL)
        return ASF_BAD_ARGUMENT;
    file->offset = 0;
    result = WMA_LoadHeaderObject(file, all);
    if (result != ASF_OK)
        return result;
    headers++;
    file->first_packet += 50;
    file->header_end = file->first_packet;
    while (file->offset < file->header_end - 50) {
        result = WMA_LoadObjectHeader(file, &id, &size);
        if (result != ASF_OK)
            return result;
        if (memcmp(&CLSID_CAsfPropertiesObjectV2, &id, sizeof(id)) == 0) {
            properties++;
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadPropertiesObject(file, size.low, all);
            if (result != ASF_OK)
                return result;
        } else if (memcmp(&CLSID_CAsfStreamPropertiesObjectV1, &id, sizeof(id)) == 0 ||
                   memcmp(&CLSID_CAsfStreamPropertiesObjectV2, &id, sizeof(id)) == 0) {
            streams++;
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadAudioObject(file, size.low, all);
            if (result != ASF_OK)
                return result;
        } else if (memcmp(&CLSID_CAsfContentEncryptionObject, &id, sizeof(id)) == 0) {
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadEncryptionObject(file, size.low);
            if (result != ASF_OK)
                return result;
        } else if (memcmp(&CLSID_CAsfContentDescriptionObjectV0, &id, sizeof(id)) == 0) {
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadContentDescriptionObject(file, size.low);
            if (result != ASF_OK)
                return result;
        } else if (memcmp(&CLSID_CAsfExtendedContentDescObject, &id, sizeof(id)) == 0) {
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            if (all) {
                result = WMA_LoadExtendedContentDescObject(file, size.low);
                if (result != ASF_OK)
                    return result;
            } else {
                file->offset += size.low - OBJECT_HEADER_SIZE;
            }
        } else if (memcmp(&CLSID_CAsfLicenseStoreObject, &id, sizeof(id)) == 0) {
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadLicenseStoreObject(file, size.low);
            if (result != ASF_OK)
                return result;
        } else if (memcmp(&CLSID_CAsfClockObjectV0, &id, sizeof(id)) == 0) {
            if (OBJECT_END > file->header_end)
                return ASF_FAILED;
            result = WMA_LoadClockObject(file, size.low);
            if (result != ASF_OK)
                return result;
        } else {
            file->offset += size.low - OBJECT_HEADER_SIZE;
        }
    }
    if (headers == 1 && properties == 1 && streams != 0 && file->offset == file->header_end - 50)
        return ASF_OK;
    if (properties == 0)
        result = ASF_FAILED;
    return ASF_FAILED;
}

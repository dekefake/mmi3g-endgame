#include "dtcp_core.h"

#define NEXT_BYTE(byte, data, shift, left) \
    { \
        byte = (*(data) >> (shift)) & 0xff; \
        (left)--; \
        if ((shift) == 0) { \
            (data)++; \
            (shift) = 24; \
        } else { \
            (shift) -= 8; \
        } \
    }

int check_revoked_ranges(DeviceId id, int count, const unsigned int **data, int *shift, int *left)
{
    int valid = 1;
    int j, length, low, high;
    unsigned int byte;
    const unsigned int *p;
    DeviceId first, base, last;

    if (count == 0) return 1;
    p = *data;
    while (count > 0) {
        first.w[1] = 0;
        NEXT_BYTE(byte, p, *shift, *left)
        first.w[0] = byte;
        for (j = 0; j < 4; j++) {
            NEXT_BYTE(byte, p, *shift, *left)
            first.w[1] |= byte << (24 - 8 * j);
        }
        NEXT_BYTE(byte, p, *shift, *left)
        length = byte << 8;
        NEXT_BYTE(byte, p, *shift, *left)
        length |= byte;
        if (compare_ids(id, first) != -1) {
            base = first;
            low = (base.w[1] & 0xffff) + length;
            high = ((unsigned int)base.w[1] >> 16) + (low >> 16);
            last.w[1] = ((base.w[1] & 0xffff0000) + (low & 0xffff0000)) | (low & 0xffff);
            last.w[0] = base.w[0] + (high >> 16);
            if (compare_ids(id, last) != 1) valid = 0;
        }
        count--;
    }
    *data = p;
    return valid;
}

int check_revoked_ids(DeviceId id, int count, const unsigned int **data, int *shift, int *left)
{
    int valid = 1;
    int j;
    unsigned int byte;
    const unsigned int *p;
    DeviceId revoked;

    if (count == 0) return 1;
    p = *data;
    while (count > 0) {
        revoked.w[1] = 0;
        NEXT_BYTE(byte, p, *shift, *left)
        revoked.w[0] = byte;
        for (j = 0; j < 4; j++) {
            NEXT_BYTE(byte, p, *shift, *left)
            revoked.w[1] |= byte << (24 - 8 * j);
        }
        if (compare_ids(id, revoked) == 0) {
            valid = 0;
            break;
        }
        count--;
    }
    *data = p;
    return valid;
}

int check_revocation_list(int handle, DeviceId id, int *valid)
{
    const unsigned int *data;
    int shift, left, count;
    unsigned int size, byte;

    shift = 8;
    data = revocation_lists[handle] + 2;
    size = *data >> 16;
    left = size - 42;
    if (size == 0) {
        *valid = 1;
        return 1;
    }
    while (left > 0) {
        NEXT_BYTE(byte, data, shift, left)
        count = byte & 0x1f;
        byte = (byte >> 5) & 7;
        switch (byte) {
        case 0:
            if (!check_revoked_ids(id, count, &data, &shift, &left)) {
                *valid = 0;
                return 1;
            }
            break;
        case 1:
            if (!check_revoked_ranges(id, count, &data, &shift, &left)) {
                *valid = 0;
                return 1;
            }
            break;
        default:
            *valid = 1;
            return 1;
        }
    }
    *valid = 1;
    return 1;
}

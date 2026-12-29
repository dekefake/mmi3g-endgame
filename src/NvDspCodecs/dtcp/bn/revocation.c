#include "dtcp_core.h"

static inline int compare(int a, int b)
{
    if (a > b) return 1;
    if (b > a) return -1;
    return 0;
}

int compare_ids(DeviceId a, DeviceId b)
{
    switch (compare(a.w[0], b.w[0])) {
    case -1: return -1;
    case 0:
        switch (compare(a.w[1], b.w[1])) {
        case 0: return 0;
        case 1: return 1;
        default: return -1;
        }
    default: return 1;
    }
}

static inline unsigned int next_byte(const unsigned int **data, int *shift, int *left)
{
    unsigned int byte = (**data >> *shift) & 0xff;

    if (*shift == 0) {
        (*data)++;
        *shift = 24;
    } else {
        *shift -= 8;
    }
    (*left)--;
    return byte;
}

static inline void next_id(DeviceId *id, const unsigned int **data, int *shift, int *left)
{
    int i;

    id->w[0] = next_byte(data, shift, left);
    id->w[1] = 0;
    for (i = 24; i >= 0; i -= 8) id->w[1] |= next_byte(data, shift, left) << i;
}

int check_revoked_ranges(DeviceId id, int count, const unsigned int **data, int *shift, int *left)
{
    int valid = 1;
    DeviceId first, last;
    unsigned int length;

    while (count > 0) {
        next_id(&first, data, shift, left);
        length = next_byte(data, shift, left) << 8;
        length |= next_byte(data, shift, left);
        if (compare_ids(id, first) != -1) {
            last = first;
            bn_add_words_16((BN_ULONG *)last.w, (BN_ULONG *)first.w, &length, 1);
            if (compare_ids(id, last) != 1) valid = 0;
        }
        count--;
    }
    return valid;
}

int check_revoked_ids(DeviceId id, int count, const unsigned int **data, int *shift, int *left)
{
    int valid = 1;
    DeviceId revoked;

    while (count > 0) {
        next_id(&revoked, data, shift, left);
        count--;
        if (compare_ids(id, revoked) == 0) {
            valid = 0;
            count = 0;
        }
    }
    return valid;
}

int check_revocation_list(unsigned int handle, DeviceId id, int *valid)
{
    int shift = 8;
    int left;
    const unsigned int *data = revocation_lists[handle] + 2;
    unsigned int size = *data >> 16;
    unsigned int byte;

    if (size == 0) {
        *valid = 1;
        return 1;
    }
    left = size - 42;
    while (left > 0) {
        byte = next_byte(&data, &shift, &left);
        switch (byte >> 5) {
        case 0:
            if (!check_revoked_ids(id, byte & 0x1f, &data, &shift, &left)) {
                *valid = 0;
                return 1;
            }
            break;
        case 1:
            if (!check_revoked_ranges(id, byte & 0x1f, &data, &shift, &left)) {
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

#include "slots.h"

void slot_free(int id);
int mask_range(int kind);
int skip_ni1(int id, int n);
int slot_verify(int id, const void *data, int kind, int alt, int size);

static inline int table_size(int id, int kind, int *bytes)
{
    unsigned char code;
    int n;
    int type;
    int err;
    int total;
    int i;
    int count;

    n = 0;
    err = 0;
    *bytes = 0;
    count = read_ni4(id, &n, 1);
    total = 0;
    if (count != 1)
        err = 1;
    if (err == 0) {
        if (kind == 11) {
            n++;
            for (i = 0; i < n; i++)
                if (read_ni1(id, &code, 1) != 1) {
                    i = n;
                    err = 1;
                }
            total = g_slots[id]->bytes;
        } else {
            for (i = 0; i < n; i++) {
                if (read_ni4(id, &type, 1) != 1) {
                    err = 1;
                    i = n;
                } else {
                    const int size = mask_b(type);

                    if (size == 0) {
                        err = 8;
                        i = n;
                    } else if (mask_range(type)) {
                        i++;
                        if (i < n) {
                            if (read_ni4(id, &type, 1) != 1) {
                                i = n;
                                err = 1;
                            }
                            total += size * -(signed char)type;
                        } else {
                            err = 8;
                            i = n;
                        }
                    } else
                        total += size;
                }
            }
            if (err == 0)
                for (i = 0; i < 3; i++) {
                    if (g_slots[id]->dim[i] != 0)
                        total *= g_slots[id]->dim[i];
                    else
                        i = 3;
                }
        }
        if (err == 0)
            *bytes = total;
    }
    return err;
}

int slot_discard(int id)
{
    int bytes = 0;
    int ret;
    int kind;

    ret = slot_check(id, 1);
    if (ret != 0) {
        slot_free(id);
        return ret;
    }
    kind = g_slots[id]->kind;
    if (kind == 10 || kind == 11) {
        ret = table_size(id, kind, &bytes);
        if (ret != 0) {
            slot_free(id);
            return ret;
        }
    } else
        bytes = g_slots[id]->bytes;
    if (skip_ni1(id, bytes) != bytes) {
        slot_free(id);
        return 1;
    }
    ret = slot_verify(id, 0, 0, 0, 0);
    slot_free(id);
    return ret;
}

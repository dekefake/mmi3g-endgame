#include "param_table.h"

int index_get(unsigned char idx, int *out)
{
    int ret = 0;

    if (idx < num_phone_codes_count) {
        *out = k_phone_codes_ids[idx];
        ret = 1;
    }
    return ret;
}

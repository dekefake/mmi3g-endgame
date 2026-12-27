#include "param_table.h"

int index_find(int value, unsigned char *out)
{
    int ret = 0;
    int i;

    for (i = 0; i < num_phone_codes_count; i++)
        if (value == k_phone_codes_ids[i]) {
            *out = i;
            ret = 1;
            i = num_phone_codes_count;
        }
    return ret;
}

#include "src_types.h"

extern int src_set_rate(SRC *h, int param, int value);

int StarRec_SRC_Write_setParam(SRC *h, int param, int value)
{
    int rc = 0x18002;

    if (h != 0)
        rc = src_set_rate(h, param, value);
    return rc;
}

int StarRec_SRC_Read_setParam(SRC *h, int param, int value)
{
    int rc = 0x18002;

    if (h != 0)
        rc = src_set_rate(h, param, value);
    return rc;
}

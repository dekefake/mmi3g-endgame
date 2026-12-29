#include "dtcp_auth.h"

void fn_8074bf8c(int handle, Exchange *exchange)
{
    var_807fdbf8[handle].header[0] = 0x0100ffff;
    var_807fdbf8[handle].header[1] = 0xffffff00;
    var_807fdbf8[handle].length = 7;
    var_807fdbf8[handle].id = exchange->unknown_110;
    var_807fdbf8[handle].type = 0;
    var_807fe3b0[handle](handle, &var_807fdbf8[handle]);
    *(Message *)exchange->unknown_144 = var_807fdbf8[handle];
    fn_80747060(handle, var_807fd348[handle].unknown_4, 0x10000000, exchange);
}

int err_list(int handle, unsigned int *errors)
{
    int i;

    for (i = 0; i < ERR_NUM_ERRORS; i++)
        errors[i] = (err_func[handle][i] << 16) | err_reason[handle][i];
    return err_top[handle];
}

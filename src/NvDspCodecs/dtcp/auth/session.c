#include "dtcp_auth.h"

void random_state_save(int handle, Hash *r)
{
    *r = random_state[handle];
}

void random_64(int handle, Block *r)
{
    Hash hash;

    fn_80745934(handle, &hash);
    r->w[0] = hash.w[3];
    r->w[1] = hash.w[4];
}

void random_96(int handle, Words3 *r)
{
    Hash hash;

    fn_80745934(handle, &hash);
    r->w[0] = hash.w[2];
    r->w[1] = hash.w[3];
    r->w[2] = hash.w[4];
}

void fn_8074bb0c(void)
{
}

void fn_8074bb88(void)
{
}

void gap_8074bcc0(void)
{
}

void reset_all(int handle)
{
    int i;

    for (i = 0; i < CONTENT_KEYS; i++)
        fn_8074bcc0(handle, i);
    for (i = 0; i < SESSIONS; i++)
        reset_exchange(handle, (Exchange *)&sessions[handle][i]);
}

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

ASM_GAP_PACKET(8074c080, 5, 172)

void xor_words_2(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
}

int err_list(int handle, unsigned int *errors)
{
    int i;

    for (i = 0; i < ERR_NUM_ERRORS; i++)
        errors[i] = (err_func[handle][i] << 16) | err_reason[handle][i];
    return err_top[handle];
}

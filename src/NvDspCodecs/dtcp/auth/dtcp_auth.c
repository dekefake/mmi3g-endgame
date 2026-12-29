#include "dtcp_auth.h"
#include "../bn/dtcp_core.c"
#include "../bn/bn_lib.c"

BN_ULONG rotate_left(BN_ULONG x, int n)
{
    return _rotl(x, n);
}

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

void reset_all(int handle)
{
    int i;

    for (i = 0; i < CONTENT_KEYS; i++)
        fn_8074bcc0(handle, i);
    for (i = 0; i < SESSIONS; i++)
        reset_exchange(handle, (Exchange *)&sessions[handle][i]);
}

void xor_words_2(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
}

int BN_mod_sub_quick(BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m)
{
    BN_sub(r, a, b);
    if (r->neg) BN_add(r, r, m);
    return 1;
}

void point_init(Point *point)
{
    memset(&point->x, 0, sizeof(BIGNUM));
    memset(&point->y, 0, sizeof(BIGNUM));
    point->infinity = 0;
}

int verify_revocation_list(unsigned int handle, const unsigned char *list, int *valid)
{
    int ok = 0;

    if (handle < HANDLES) {
        int size = *(int *)list;
        const unsigned char *data = list + 4;

        if (fn_80743b48(handle, data, size - SIGNATURE_SIZE, data + (size - SIGNATURE_SIZE) / 4 * 4, var_807fd3e0[handle]))
            *valid = 1;
        else
            *valid = 0;
        ok = 1;
    }
    return ok;
}

int fn_8074f2bc(unsigned int handle, int *value)
{
    if (handle >= HANDLES) return 0;
    *value = 2;
    return 1;
}

int fn_8074f2d4(unsigned int handle, int *value)
{
    if (handle >= HANDLES) return 0;
    *value = 4;
    return 1;
}

int fn_8074f3e4(unsigned int handle, int id, int *value)
{
    Exchange *exchange;

    if (handle < HANDLES) {
        exchange = (Exchange *)find_session(handle, id);
        if (exchange) {
            if (exchange->unknown_13c)
                *value = exchange->unknown_13c & ~exchange->unknown_140;
            else
                *value = 0;
            return 1;
        }
    }
    return 0;
}

int verify_certificate(unsigned int handle, const unsigned char *certificate, int *status)
{
    int ok = 0;

    if (handle < HANDLES) {
        if (fn_80743b48(handle, certificate, CERTIFICATE_BODY, certificate + CERTIFICATE_BODY, var_807fd3e0[handle]))
            *status = 2;
        else
            *status = 3;
        ok = 1;
    }
    return ok;
}

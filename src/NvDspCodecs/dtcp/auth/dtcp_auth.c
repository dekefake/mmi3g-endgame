#include "dtcp_auth.h"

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

ASM_GAP_PACKET(8074c940, 4, 189)

void fn_8074cc4c(void)
{
}

void fn_8074cd10(void)
{
}

void fn_8074d000(void)
{
}

void fn_8074d2e0(void)
{
}

void fn_8074ddec(void)
{
}

ASM_GAP_PACKET(8074e8c0, 5, 99)

void fn_8074ea68(void)
{
}

void fn_8074f180(void)
{
}

void fn_8074f288(void)
{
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

ASM_GAP_PACKET(8074f300, 5, 50)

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

ASM_GAP_PACKET(8074f440, 4, 99)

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

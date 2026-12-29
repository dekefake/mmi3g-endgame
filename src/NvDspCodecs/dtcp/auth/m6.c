#include "dtcp_auth.h"

ASM_GAP(80749aa8, 291)

BN_ULONG rotate_left(BN_ULONG x, int n)
{
    return _rotl(x, n);
}

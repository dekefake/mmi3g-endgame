#include "dtcp_auth.h"

ASM_GAP(8073fc54, 10424)

BN_ULONG rotate_left(BN_ULONG x, int n)
{
    return _rotl(x, n);
}

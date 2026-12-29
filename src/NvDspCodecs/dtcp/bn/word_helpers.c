#include "dtcp_core.h"

void bn_add_words_16(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, unsigned int n)
{
    const BN_ULONG *ap, *bp;
    BN_ULONG *rp;
    int i;
    unsigned int carry = 0;
    BN_ULONG x, y;
    unsigned int low, high;

    rp = r + n - 1;
    ap = a + n - 1;
    bp = b + n - 1;
#pragma MUST_ITERATE(3)
    for (i = n; i > 0; i--) {
        x = *ap--;
        y = *bp--;
        low = LBITS(x) + LBITS(y) + carry;
        carry = low >> 16;
        high = HBITS(x) + HBITS(y) + carry;
        carry = high >> 16;
        *rp-- = _pack2(high & 0xffff, low);
    }
}

int fn_8073bef8(void)
{
    return 1;
}

void fn_8073bf00(unsigned int handle, unsigned int index, unsigned int version, unsigned int *out)
{
    unsigned int current_generation, current_number;
    unsigned int generation = version >> 16;
    unsigned int number = (version >> 8) & 0xf;
    unsigned int newer;

    current_generation = var_80814dc8[handle];
    current_number = var_80814dd8[handle];
    if (current_generation > generation || (current_generation == generation && current_number > number && index > number)) newer = 1;
    else newer = 0;
    if (newer == 1) {
        if (index < current_number) {
            if (index == 0) *out = 128;
            else *out = 0;
        } else {
            *out = *revocation_lists[handle];
        }
    } else {
        *out = 0;
    }
}

static inline int compare(int a, int b)
{
    if (a > b) return 1;
    if (b > a) return -1;
    return 0;
}

int compare_ids(DeviceId a, DeviceId b)
{
    switch (compare(a.w[0], b.w[0])) {
    case -1: return -1;
    case 0:
        switch (compare(a.w[1], b.w[1])) {
        case 0: return 0;
        case 1: return 1;
        default: return -1;
        }
    default: return 1;
    }
}

void xor_words_3(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
    r[2] = a[2] ^ b[2];
}

void insert_bytes(BN_ULONG *to, const BN_ULONG *from, int n, int bytes)
{
    BN_ULONG rest;
    int i, left, right;
    BN_ULONG masks[4];

    memcpy(masks, dtcp_top_byte_masks, sizeof(masks));
    right = bytes << 3;
    left = 32 - right;
    rest = *to & masks[bytes];
#pragma MUST_ITERATE(3)
    for (i = 0; i < n; i++) {
        rest |= *from >> right;
        *to++ = rest;
        rest = *from++ << left;
    }
    *to = rest;
}

int fn_8073c220(unsigned int handle, Session *session)
{
    fn_80746d44(handle, session->timer_0, session);
    return 7;
}

void shift_left_bytes_10(BN_ULONG *restrict to, const BN_ULONG *restrict from, int bytes)
{
    int i;
    int left = bytes << 3;
    int right = 32 - left;

    for (i = 0; i < 10; i++) {
        *to++ = (from[0] << left) | (from[1] >> right);
        from++;
    }
}

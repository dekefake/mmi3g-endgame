#include "dtcp_auth.h"

void point_init(Point *point)
{
    memset(&point->x, 0, sizeof(BIGNUM));
    memset(&point->y, 0, sizeof(BIGNUM));
    point->infinity = 0;
}

int verify_revocation_list(unsigned int handle, const BN_ULONG *list, int *valid)
{
    int ok = 0;

    if (handle < HANDLES) {
        int size = list[0];
        const BN_ULONG *data = list + 1;

        if (ecdsa_verify_words(handle, data, size - SIGNATURE_SIZE, data + (size - SIGNATURE_SIZE) / 4, var_807fd3e0[handle]))
            *valid = 1;
        else
            *valid = 0;
        ok = 1;
    }
    return ok;
}

GAP_STUB(fn_8074c940, 4)

void fn_8074c9ac(unsigned int handle, const Message *message)
{
    unsigned int x = message->header[0];
    unsigned int y = message->header[1];

    messages[handle].header[0] = 0x0a000000 | (((x >> 8) & 0xff) << 8) | (x & 0xff);
    messages[handle].header[1] = (((y >> 16) & 0xff) << 16) | (y & 0xff000000) | 0x100;
    messages[handle].length = 7;
    messages[handle].id = message->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
}

int received_event(const Received *received)
{
    int ret = -1;
    int type = received->unknown_0[1];
    int key = received->unknown_8;

    if (type == 0) {
        if (key == 0x100) ret = 2;
        else if (key == 0x200) ret = 4;
        else if (key == 0x300) ret = 6;
        else if (key == 0x400) ret = 10;
        else if (key == 0xc000) ret = 12;
        else if (key == 0x8000) ret = 8;
    } else if (type == 0x9000000) {
        if (key == 0x100) ret = 3;
        else if (key == 0x200) ret = 5;
        else if (key == 0x300) ret = 7;
        else if (key == 0x400) ret = 11;
        else if (key == 0xc000) ret = 13;
        else if (key == 0x8000) ret = 9;
    } else if (type == 0x1000000) {
        ret = 0;
    } else if (type == 0xc000000) {
        ret = 1;
    } else if (type == 0x8000000 || type == 0xa000000) {
        if ((key >= 0x100u && key <= 0x400u) || key == 0xc000 || key == 0x8000)
            ret = 14;
        else
            ret = -1;
    }
    return ret;
}

void fn_8074cc4c(unsigned int handle, Session *session, const Received *received)
{
    int p = received->unknown_8, q = received->unknown_c, s = received->unknown_14, r = received->unknown_10;

    messages[handle].header[0] = p | q | 0x08000000;
    messages[handle].header[1] = r | s | 0x700;
    messages[handle].length = 7;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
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

GAP_STUB(fn_8074e8c0, 5)

void fn_8074ea68(void)
{
}

int set_device_certificate(unsigned int handle, const void *a, const void *b, const void *c, const void *d, const BN_ULONG *key)
{
    int ret = 0;

    if (handle < HANDLES) {
        if (0 == a || 0 == b || 0 == c || 0 == d || 0 == key) return 0;
        var_807fd3e0[handle] = key;
        if (!fn_8074b4ac(handle, a, b, c, d)) {
            err_put(handle, 2, 201, 264, 0, 0);
            return 0;
        }
        ret = 1;
    }
    return ret;
}

int set_revocation_list(unsigned int handle, const BN_ULONG *list)
{
    if (handle >= HANDLES || 0 == list) return 0;
    var_807fd3d0[handle] = list;
    return 1;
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

int next_content_block(unsigned int handle, int id, Block *block, int *odd)
{
    if (handle < HANDLES) {
        ContentStream *key = &content_streams[handle][id];

        if (key->state != 15 && key->active == 1) {
            block_increment(&key->counter);
            fn_8074bb88(handle, &key->block, &key->keys[key->state - 1], key->state, &key->counter);
            *odd = key->odd = key->counter.w[1] & 1;
            *block = key->block;
            return 1;
        }
    }
    return 0;
}

int fn_8074f3e4(unsigned int handle, int id, int *value)
{
    Session *session;

    if (handle < HANDLES) {
        session = (Session *)find_session(handle, id);
        if (session) {
            if (session->unknown_13c)
                *value = session->unknown_13c & ~session->unknown_140;
            else
                *value = 0;
            return 1;
        }
    }
    return 0;
}

GAP_STUB(fn_8074f440, 4)

int verify_certificate(unsigned int handle, const BN_ULONG *certificate, int *status)
{
    int ok = 0;

    if (handle < HANDLES) {
        if (ecdsa_verify_words(handle, certificate, CERTIFICATE_BODY, certificate + CERTIFICATE_BODY / 4, var_807fd3e0[handle]))
            *status = 2;
        else
            *status = 3;
        ok = 1;
    }
    return ok;
}

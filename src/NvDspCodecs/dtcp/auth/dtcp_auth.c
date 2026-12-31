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

int fn_8074cd10(unsigned int handle, Session *session, const Message *message, Received *received)
{
    int ret = 0;
    unsigned int w0 = message->header[0], w1 = message->header[1];
    int type, key, sub, op, mid, low;

    received->unknown_0[1] = type = w0 & 0x0f000000;
    received->unknown_8 = key = ((w0 >> 8) & 0xff) << 8;
    received->unknown_c = sub = w0 & 0xff;
    received->unknown_10 = op = w1 & 0xff000000;
    received->unknown_14 = mid = ((w1 >> 16) & 0xff) << 16;
    received->more = (w1 & 0xff) >> 1;
    received->unknown_1c = low = w1 & 0xf00;
    received->unknown_0[0] = received_event(received);
    if (type == 0 || type == 0x1000000 || (type >= 0x8000000 && type <= 0xd000000) || type == 0xf000000) {
        if ((w0 & 0xf00000) || (w0 & 0xf0000)) {
            fn_8074cc4c(handle, session, received);
        } else if (type == 0x1000000) {
            if (key == 0xff00 && sub == 0xff && op == 0xff000000 && mid == 0xff0000 && low == 0xf00)
                ret = 1;
            else
                fn_8074cc4c(handle, session, received);
        } else if ((key > 0 && key <= 0x400) || key == 0xc000 || key == 0x8000 || key == 0xff00) {
            if (sub == (sub & 4)) {
                ret = 1;
            } else {
                event_functions[handle](handle, 49, session->id, 0);
                fn_8074cc4c(handle, session, received);
                reset_exchange(handle, session);
            }
        } else {
            fn_8074cc4c(handle, session, received);
        }
    }
    if (received->unknown_0[0] < 0) {
        fn_80745f34(handle, session, received);
        reset_exchange(handle, session);
        ret = 0;
    }
    if (ret) {
        received->data = message->data;
        received->size = message->length - 8;
    }
    return ret;
}

int fn_8074d000(unsigned int handle, const Message *message)
{
    Session *session;
    Received received;
    int created = 0;
    int done = 0;
    int id;

    if (handle >= HANDLES) return 0;
    id = message->id;
    if (var_807fd3e8[handle] != 1) return 1;
    session = find_session(handle, id);
    if (!session) {
        session = fn_8074758c(handle, id);
        if (session) created = 1;
    }
    if (!session) {
        if (var_807fc418[handle] == 1) fn_8074c9ac(handle, message);
        return 1;
    }
    if (!session->unknown_10c) return 0;
    if (fn_8074cd10(handle, session, message, &received)) {
        if (var_807fbd88[handle][session->unknown_10c][received.unknown_0[0]]) {
            session->unknown_10c = var_807fbd88[handle][session->unknown_10c][received.unknown_0[0]](handle, session, &received);
            done = 1;
        } else if (!(received.unknown_0[1] & ~0x1000000)) {
            fn_80745f34(handle, session, &received);
        }
    }
    if (!done && created) reset_exchange(handle, session);
    return 1;
}

void fn_8074d2e0(void)
{
}

void fn_8074ddec(void)
{
}

int fn_8074e8c0(unsigned int handle, const Config *config)
{
    int ret = 1;

    if (handle >= HANDLES || 0 == config)
        ret = 0;
    else
        var_807fd340[handle] = *config;
    if (var_807fd340[handle].unknown_30 == 0) var_807fd340[handle].unknown_30 = 1;
    if (var_807fd340[handle].unknown_2c == 0) var_807fd340[handle].unknown_2c = 1000;
    if (var_807fd340[handle].unknown_28 == 0) var_807fd340[handle].unknown_28 = 1;
    if (var_807fd340[handle].unknown_24 == 0) var_807fd340[handle].unknown_24 = 1000;
    if (var_807fd340[handle].unknown_20 == 0) var_807fd340[handle].unknown_20 = 3;
    if (var_807fd340[handle].unknown_1c == 0) var_807fd340[handle].unknown_1c = 1000;
    if (var_807fd340[handle].unknown_18 == 0) var_807fd340[handle].unknown_18 = 4;
    if (var_807fd340[handle].unknown_14 == 0) var_807fd340[handle].unknown_14 = 1000;
    if (var_807fd340[handle].unknown_10 == 0) var_807fd340[handle].unknown_10 = 3;
    if (var_807fd340[handle].unknown_c == 0) var_807fd340[handle].unknown_c = 1000;
    if (var_807fd340[handle].unknown_8 == 0) var_807fd340[handle].unknown_8 = 0x7000000;
    if (var_807fd340[handle].unknown_40 == 0) var_807fd340[handle].unknown_40 = 10000;
    if (var_807fd340[handle].unknown_0[0] == 0) var_807fd340[handle].unknown_0[0] = 90000;
    if (var_807fd340[handle].unknown_0[1] == 0) var_807fd340[handle].unknown_0[1] = 1000;
    if (var_807fd340[handle].unknown_38 == 0) var_807fd340[handle].unknown_38 = 1;
    if (var_807fd340[handle].unknown_3c == 0) var_807fd340[handle].unknown_3c = 9000;
    if (var_807fd340[handle].unknown_44 == 0) var_807fd340[handle].unknown_44 = 30000;
    if (var_807fd340[handle].unknown_34 == 0) var_807fd340[handle].unknown_34 = 1000;
    if (var_807fc418[handle] == 1 && (unsigned int)var_807fd340[handle].unknown_0[0] <= (unsigned int)var_807fd340[handle].unknown_0[1]) ret = 0;
    return ret;
}

int fn_8074ea68(unsigned int handle, const Callbacks *callbacks, int value, int mode)
{
    int i;

    if (handle >= HANDLES) return 0;
    if (mode != 1 && mode != 2) {
        var_807fc418[handle] = 0;
        return 0;
    }
    var_807fe3a8[handle] = 1;
    if (mode == 2) var_807fe3a8[handle] = value;
    var_807fe3d0[handle] = 0;
    var_807fe3b8[handle] = 0;
    send_functions[handle] = 0;
    event_functions[handle] = 0;
    var_807fe3c0[handle] = 0;
    var_807fd3e8[handle] = 0;
    var_807fdd40[handle] = 0;
    var_807fdd38[handle] = 0;
    var_807fdd28[handle] = 0;
    var_807fdd20[handle] = 0;
    var_807fc418[handle] = mode;
    send_functions[handle] = callbacks->send;
    var_80814de0[handle] = callbacks->queue;
    var_807fe3b8[handle] = callbacks->start_timer;
    var_807fe3c0[handle] = callbacks->stop_timer;
    event_functions[handle] = callbacks->event;
    var_807fe3d0[handle] = callbacks->unknown_14;
    if (0 == callbacks->send || 0 == callbacks->queue || 0 == callbacks->start_timer || 0 == callbacks->stop_timer || 0 == callbacks->event || 0 == callbacks->unknown_14) return 0;
    for (i = 0; i < SESSIONS; i++) {
        sessions[handle][i].unknown_10c = 1;
        sessions[handle][i].id = 0;
        sessions[handle][i].timer_0 = 0;
        sessions[handle][i].timer_1 = 0;
        sessions[handle][i].timer_2 = 0;
        sessions[handle][i].timer_3 = 0;
        if (var_807fc418[handle] == 2) sessions[handle][i].unknown_1d8 = -1;
    }
    var_807fd3f0[handle] = 0;
    var_807fe1b0[handle].unknown_0 = 0;
    if (var_807fc418[handle] == 1) {
        var_807fbd88[handle][1][2] = (Handler)fn_8073de40;
        var_807fbd88[handle][1][13] = (Handler)fn_8073bef8;
        var_807fbd88[handle][2][0] = (Handler)fn_8073dd38;
        var_807fbd88[handle][2][2] = (Handler)fn_8073de40;
        var_807fbd88[handle][4][3] = (Handler)fn_80741a40;
        var_807fbd88[handle][4][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][4][14] = (Handler)fn_80745570;
        var_807fbd88[handle][6][5] = (Handler)fn_8073c220;
        var_807fbd88[handle][6][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][6][14] = (Handler)fn_80745570;
        var_807fbd88[handle][7][4] = (Handler)fn_8074400c;
        var_807fbd88[handle][7][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][9][7] = (Handler)fn_807445e0;
        var_807fbd88[handle][9][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][9][14] = (Handler)fn_80745570;
        var_807fbd88[handle][11][11] = (Handler)fn_807452c8;
        var_807fbd88[handle][11][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][11][14] = (Handler)fn_80745570;
        var_807fbd88[handle][12][10] = (Handler)fn_80744cec;
        var_807fbd88[handle][12][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][13][8] = (Handler)fn_80745510;
        var_807fbd88[handle][13][10] = (Handler)fn_80744cec;
        var_807fbd88[handle][13][11] = (Handler)fn_807452c8;
    } else {
        var_807fbd88[handle][1][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][1][13] = (Handler)fn_80745570;
        var_807fbd88[handle][3][1] = (Handler)fn_80745d74;
        var_807fbd88[handle][3][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][3][14] = (Handler)fn_80745570;
        var_807fbd88[handle][4][3] = (Handler)fn_8073b708;
        var_807fbd88[handle][4][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][4][14] = (Handler)fn_80745570;
        var_807fbd88[handle][5][0] = (Handler)fn_80745f18;
        var_807fbd88[handle][5][2] = (Handler)fn_80746000;
        var_807fbd88[handle][5][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][6][5] = (Handler)fn_8073b628;
        var_807fbd88[handle][6][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][6][14] = (Handler)fn_80745570;
        var_807fbd88[handle][7][4] = (Handler)fn_80746578;
        var_807fbd88[handle][7][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][8][6] = (Handler)fn_807468e0;
        var_807fbd88[handle][8][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][10][9] = (Handler)fn_80746ea4;
        var_807fbd88[handle][10][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][10][14] = (Handler)fn_80745570;
        var_807fbd88[handle][11][11] = (Handler)fn_807452c8;
        var_807fbd88[handle][11][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][11][14] = (Handler)fn_80745570;
        var_807fbd88[handle][12][10] = (Handler)fn_80744cec;
        var_807fbd88[handle][12][12] = (Handler)fn_8074583c;
        var_807fbd88[handle][13][10] = (Handler)fn_80744cec;
        var_807fbd88[handle][13][12] = (Handler)fn_8074583c;
    }
    return 1;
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

int fn_8074f440(unsigned int handle, int id, int *state)
{
    Session *session;

    if (handle < HANDLES) {
        if (0 == send_functions[handle] || 0 == event_functions[handle] || 0 == var_807fe3b8[handle] || 0 == var_807fe3c0[handle] || 0 == var_807fe3d0[handle]) {
            *state = 5;
            return 1;
        }
        session = find_session(handle, id);
        if (session) {
            switch (session->unknown_10c) {
            case 1:
            case 2:
                *state = 0;
                return 1;
            case 11:
            case 12:
            case 13:
                *state = 3;
                return 1;
            case 0:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
                *state = 1;
                return 1;
            case 10:
                *state = 6;
                return 1;
            default:
                *state = 0;
                return 1;
            }
        }
        *state = 0;
        return 1;
    }
    return 0;
}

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

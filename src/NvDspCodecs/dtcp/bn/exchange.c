#include "exchange.h"

int fn_8074400c(unsigned int handle, Session *session, const Received *command)
{
    const BN_ULONG *p;
    BN_ULONG *q;
    Words3 words;
    BN_ULONG signature[10];
    BN_ULONG data[15];

    fn_80746490(handle, session, command);
    fn_80746d44(handle, session->timer_1, session);
    fn_80746d44(handle, session->timer_2, session);
    q = copy_words(data, (BN_ULONG *)session->unknown_0, 4);
    q = copy_words(q, command->data, 10);
    p = command->data + 10;
    session->unknown_78[10] = *q = *p;
    shift_left_bytes_10(signature, p, 3);
    if (!ecdsa_verify_words(handle, data, 59, signature, session->unknown_a4.w)) {
        fn_80745f34(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 204, 265, 0, 0);
        return 1;
    }
    if (!ecdh_compute_key(handle, (BN_ULONG *)session->unknown_cc, session->slot, command->data)) {
        fn_80745f34(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 204, 261, 0, 0);
        return 1;
    }
    event_functions[handle](handle, 100, session->id, 0);
    if (session->unknown_140 & 0x1000000) {
        xor_words_3(words.w, var_807fdd58[handle][2], (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x1000000;
        fn_807444a4(handle, session, command, 0x1000000, words.w);
        event_functions[handle](handle, 101, session->id, 0);
    } else if (session->unknown_140 & 0x2000000) {
        xor_words_3(words.w, var_807fdd58[handle][1], (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x2000000;
        fn_807444a4(handle, session, command, 0x2000000, words.w);
        event_functions[handle](handle, 101, session->id, 0);
    } else if (session->unknown_140 & 0x4000000) {
        xor_words_3(words.w, var_807fdd58[handle][0], (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x4000000;
        fn_807444a4(handle, session, command, 0x4000000, words.w);
        event_functions[handle](handle, 101, session->id, 0);
    }
    if (!session->unknown_140) event_functions[handle](handle, 102, session->id, 0);
    return 9;
}

void fn_807444a4(unsigned int handle, Session *session, const Received *command, unsigned int flag, const BN_ULONG *words)
{
    messages[handle].header[0] = 0x300 | command->unknown_c;
    messages[handle].header[1] = 0xf00 | flag;
    messages[handle].data[0] = var_807fdd40[handle];
    insert_bytes(messages[handle].data, words, 3, 2);
    messages[handle].length = 22;
    messages[handle].id = session->id;
    messages[handle].type = 2;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_24, TIMER_0, session);
    session->unknown_12c = var_807fd340[handle].unknown_24;
    session->unknown_128 = var_807fd340[handle].unknown_28;
}

int fn_807445e0(unsigned int handle, Session *session, const Received *command)
{
    unsigned int header = session->unknown_20[0];
    int size = session->unknown_20[2];
    int found = -1;
    int i;
    int state;
    int valid;
    Words3 words;
    DeviceId a;
    DeviceId b;

    fn_80746d44(handle, session->timer_0, session);
    if (session->unknown_140) {
        if (session->unknown_140 & 0x2000000) {
            xor_words_3(words.w, var_807fdd58[handle][1], (BN_ULONG *)session->unknown_cc);
            session->unknown_140 &= ~0x2000000;
            fn_807444a4(handle, session, command, 0x2000000, words.w);
            event_functions[handle](handle, 101, session->id, 0);
        } else if (session->unknown_140 & 0x4000000) {
            xor_words_3(words.w, var_807fdd58[handle][0], (BN_ULONG *)session->unknown_cc);
            session->unknown_140 &= ~0x4000000;
            fn_807444a4(handle, session, command, 0x4000000, words.w);
            event_functions[handle](handle, 101, session->id, 0);
        }
        if (!session->unknown_140) event_functions[handle](handle, 102, session->id, 0);
        state = 9;
    } else {
        fn_80746d44(handle, session->timer_3, session);
        fn_8073bf00(handle, (header >> 20) & 0xf, size, &valid);
        event_functions[handle](handle, 98, session->id, 0);
        b = session->device;
        for (i = 0; i < var_807fdfc0[handle].count; i++) {
            _mem8(&a) = _mem8(&var_807fdfc0[handle].blocks[i]);
            if (compare_ids(b, a) == 0) {
                found = i;
                break;
            }
        }
        if (found == -1) {
            *(Packed8 *)&var_807fdfc0[handle].blocks[var_807fdfc0[handle].count] = *(Packed8 *)&b;
            var_807fdfc0[handle].count++;
        }
        if (valid) {
            event_functions[handle](handle, 103, session->id, 0);
            session->unknown_130[0] = 0;
            session->unknown_130[2] = valid;
            fn_80745080(handle, session, command);
            state = 11;
        } else {
            event_functions[handle](handle, 57, session->id, 0);
            state = 13;
        }
    }
    return state;
}

void fn_80744a50(unsigned int handle, Session *session, const Received *command)
{
    messages[handle].header[0] = 0x09000000 | command->unknown_8 | command->unknown_c;
    messages[handle].header[1] = command->unknown_10 | command->unknown_14;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_80744b20(int handle, const BN_ULONG *data, int size)
{
    BN_ULONG *p = revocation_lists[handle];
    BN_ULONG *to = p;
    const BN_ULONG *from = data;
    int n = size / 4;

    *p++ = size;
    var_80814dc8[handle] = *(const unsigned short *)data;
    while (n-- > 0) *p++ = *from++;
    if (size & 3) *p = *from;
    var_80814de0[handle](handle, to);
    return 1;
}

int fn_80744cec(unsigned int handle, Session *session, const Received *command)
{
    const BN_ULONG *data = command->data;
    Words10 buffer;
    const BN_ULONG *signature;
    int size;

    if (command->more) {
        copy_words(var_807fd3f8[handle][session->unknown_130[1]], data, 32);
        session->unknown_130[1]++;
        fn_80744a50(handle, session, command);
        return 12;
    }

    signature = data + command->size / 4 - 10;
    if (command->size % 4) {
        shift_left_bytes_10(buffer.w, signature, command->size % 4);
        signature = buffer.w;
    }
    if (session->unknown_130[1]) {
        copy_words(var_807fd3f8[handle][session->unknown_130[1]], data, 32);
        size = command->size + session->unknown_130[1] * 128 - 40;
        if (ecdsa_verify_words(handle, var_807fd3f8[handle][0], size, signature, var_807fd3e0[handle])) {
            fn_80744a50(handle, session, command);
            fn_80744b20(handle, var_807fd3f8[handle][0], size);
            event_functions[handle](handle, 104, session->id, 0);
        } else {
            fn_80745f34(handle, session, command);
            err_put(handle, 2, 206, 265, 0, 0);
        }
    } else {
        size = command->size - 40;
        if (ecdsa_verify_words(handle, data, size, signature, var_807fd3e0[handle])) {
            fn_80744a50(handle, session, command);
            fn_80744b20(handle, data, size);
            event_functions[handle](handle, 104, session->id, 0);
        } else {
            fn_80745f34(handle, session, command);
            err_put(handle, 2, 206, 265, 0, 0);
        }
    }
    session->unknown_130[1] = 0;
    return 13;
}

void fn_80745080(unsigned int handle, Session *session, const Received *command)
{
    int size = session->unknown_130[2];
    const BN_ULONG *from;
    BN_ULONG *to;
    int i;
    int count;

    messages[handle].header[0] = 0x400 | command->unknown_c;
    messages[handle].header[1] = 0x7000f00;
    if (var_807fc418[handle] == 2) messages[handle].header[1] |= 0x10000;
    from = var_807fd3d8[handle] + session->unknown_130[0] * 128 + 1;
    if (size > 128) {
        count = (size >> 7) << 1;
        if (size & 127) count += 2;
        messages[handle].header[1] |= count;
        copy_words(messages[handle].data, from, 32);
        messages[handle].length = 136;
        session->unknown_130[2] -= 128;
    } else {
        to = messages[handle].data;
        for (i = 0; i < size / 4; i++) *to++ = *from++;
        if (size % 4 > 0) *to = *from;
        messages[handle].length = size + 8;
        session->unknown_130[2] = 0;
    }
    messages[handle].id = session->id;
    messages[handle].type = 2;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_2c, TIMER_0, session);
    session->unknown_12c = var_807fd340[handle].unknown_2c;
    session->unknown_128 = var_807fd340[handle].unknown_30;
}

int fn_807452c8(unsigned int handle, Session *session, const Received *command)
{
    fn_80746d44(handle, session->timer_0, session);
    if (session->unknown_130[2] > 0) {
        fn_80745080(handle, session, command);
        return 11;
    }
    if (var_807fc418[handle] == 1)
        event_functions[handle](handle, 57, session->id, 0);
    else
        event_functions[handle](handle, 57, session->id, session->unknown_1d8);
    return 13;
}

void fn_80745428(unsigned int handle, Session *session)
{
    messages[handle].header[0] = 0x09008000;
    messages[handle].header[1] = 0;
    messages[handle].data[0] = var_807fdd40[handle];
    messages[handle].data[1] = var_807fdd48[handle].w[0];
    messages[handle].data[2] = var_807fdd48[handle].w[1];
    messages[handle].length = 20;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_80745510(unsigned int handle, Session *session)
{
    fn_80745428(handle, session);
    event_functions[handle](handle, 105, session->id, 0);
    return 13;
}

int fn_80745570(unsigned int handle, Session *session)
{
    if (var_807fc418[handle] == 1) {
        switch (session->unknown_10c) {
        case 4:
        case 6:
        case 9:
            reset_exchange(handle, session);
            return 1;
        case 11:
            return 13;
        }
    } else {
        switch (session->unknown_10c) {
        case 3:
        case 4:
        case 6:
            event_functions[handle](handle, 56, session->id, 0);
            reset_exchange(handle, session);
            return 1;
        case 10:
            event_functions[handle](handle, 54, session->id, session->unknown_1d8);
            return 13;
        case 11:
            return 13;
        }
    }
    return 1;
}

void fn_80745750(unsigned int handle, Session *session, const Received *command)
{
    messages[handle].header[0] = 0x0900c000 | command->unknown_c;
    messages[handle].header[1] = 0xf00 | command->unknown_10;
    if (var_807fc418[handle] == 1) messages[handle].header[1] |= 0x10000;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_8074583c(unsigned int handle, Session *session, const Received *command)
{
    fn_80745750(handle, session, command);
    reset_exchange(handle, session);
    if (var_807fc418[handle] == 2) {
        if (session->unknown_10c == 10)
            event_functions[handle](handle, 54, session->id, session->unknown_1d8);
        else
            event_functions[handle](handle, 56, session->id, 0);
    }
    return 1;
}

#pragma FUNC_CANNOT_INLINE(fn_80745934)
void fn_80745934(unsigned int handle, Words5 *random)
{
    memset(random, 0, sizeof(*random));
}

void fn_80745a58(unsigned int handle, Nonce *nonce)
{
    Words5 hash;
    fn_80745934(handle, &hash);
    _mem8(&nonce->w[0]) = _mem8(&hash.w[1]);
    _mem8(&nonce->w[2]) = _mem8(&hash.w[3]);
}

int fn_80745aa0(unsigned int handle, Session *session, const Received *command)
{
    BN_ULONG *p;

    fn_80745a58(handle, (Nonce *)session->unknown_0);
    if (var_807fc418[handle] == 1) {
        messages[handle].header[0] = 0x100 | command->unknown_c;
        messages[handle].header[1] = 0xf00 | command->unknown_10;
    } else {
        messages[handle].header[0] = 0x100 | command->unknown_c;
        if (session->unknown_13c) {
            messages[handle].header[1] = 0x10f00 | session->unknown_13c;
            session->unknown_140 = session->unknown_13c;
        } else {
            event_functions[handle](handle, 110, session->id, 0);
            reset_exchange(handle, session);
        }
    }
    p = copy_words(messages[handle].data, (BN_ULONG *)session->unknown_0, 4);
    copy_words(p, var_807fd3d0[handle], 22);
    messages[handle].type = 2;
    messages[handle].length = 112;
    messages[handle].id = session->id;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_14, TIMER_0, session);
    session->unknown_12c = var_807fd340[handle].unknown_14;
    session->unknown_128 = var_807fd340[handle].unknown_18;
    if (var_807fc418[handle] == 1) {
        fn_80747060(handle, var_807fd340[handle].unknown_40, TIMER_2, session);
    } else {
        fn_80747060(handle, var_807fd340[handle].unknown_14, TIMER_1, session);
        fn_80747060(handle, var_807fd340[handle].unknown_40, TIMER_2, session);
        fn_80747060(handle, var_807fd340[handle].unknown_44, TIMER_3, session);
    }
}

int fn_80745d74(unsigned int handle, Session *session, const Received *command)
{
    fn_80746d44(handle, session->timer_0, session);
    if (command->unknown_c != 4) {
        event_functions[handle](handle, 49, session->id, 0);
        reset_exchange(handle, session);
    }
    session->unknown_13c &= command->unknown_10;
    fn_80745aa0(handle, session, command);
    return 4;
}

void fn_80745e50(unsigned int handle, Session *session)
{
    messages[handle].header[0] = 0x0c00ff04;
    messages[handle].header[1] = 0xfff000 | var_807fd340[handle].unknown_8;
    messages[handle].length = 7;
    messages[handle].id = session->id;
    messages[handle].type = 1;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_80745f18(unsigned int handle, Session *session)
{
    fn_80745e50(handle, session);
    return 5;
}

int fn_80745f34(unsigned int handle, Session *session, const Received *command)
{
    messages[handle].header[0] = 0x0a000000 | command->unknown_8 | command->unknown_c;
    messages[handle].header[1] = 0x700 | command->unknown_10 | command->unknown_14;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_80746000(unsigned int handle, Session *session, const Received *command)
{
    unsigned int header;
    int kind;
    int valid;
    BN_ULONG value;
    BN_ULONG *q;
    BN_ULONG data[15];

    session->unknown_10c = 0;
    fn_80746d44(handle, session->timer_1, session);
    copy_words(session->unknown_10, command->data, 4);
    copy_words(session->unknown_20, command->data + 4, 22);
    memcpy(&session->unknown_a4, session->unknown_20 + 2, 40);
    header = session->unknown_20[0];
    session->device.w[0] = header & 255;
    session->device.w[1] = session->unknown_20[1];
    kind = (header >> 24) & 15;
    if (kind > 2) {
        event_functions[handle](handle, 107, session->id, 0);
        fn_80745f34(handle, session, command);
        reset_exchange(handle, session);
        return 1;
    }
    if (!ecdsa_verify_words(handle, session->unknown_20, 48, session->unknown_20 + 12, var_807fd3e0[handle])) {
        event_functions[handle](handle, 108, session->id, 0);
        fn_8073e108(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 203, 265, 0, 0);
        return 1;
    }
    check_revocation_list(handle, session->device, &valid);
    if (!valid) {
        event_functions[handle](handle, 109, session->id, 0);
        fn_8073e108(handle, session, command);
        reset_exchange(handle, session);
        return 1;
    }
    event_functions[handle](handle, 97, session->id, 0);
    fn_8073dd54(handle, session, command);
    session->slot = ec_generate_key(handle, (BN_ULONG *)session->unknown_78);
    if (!session->slot) err_put(handle, 2, 203, 262, 0, 0);
    q = copy_words(data, session->unknown_10, 4);
    q = copy_words(q, (BN_ULONG *)session->unknown_78, 10);
    fn_807410d4(handle, &value);
    *q = value;
    if (!ecdsa_sign_words(handle, (BN_ULONG *)session->unknown_e4, data, 59)) err_put(handle, 2, 203, 263, 0, 0);
    return 7;
}

void fn_80746490(unsigned int handle, Session *session, const Received *command)
{
    messages[handle].header[0] = 0x09000200 | command->unknown_c;
    messages[handle].header[1] = command->unknown_10;
    if (var_807fc418[handle] == 1) messages[handle].header[1] |= 0x10000;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_80746578(unsigned int handle, Session *session, const Received *command)
{
    const BN_ULONG *p;
    BN_ULONG *q;
    BN_ULONG data[15];
    Words10 signature;

    session->unknown_10c = 0;
    fn_80746490(handle, session, command);
    fn_8074178c(handle, session, command);
    event_functions[handle](handle, 99, session->id, 0);
    fn_80746d44(handle, session->timer_2, session);
    q = copy_words(data, (BN_ULONG *)session->unknown_0, 4);
    q = copy_words(q, command->data, 10);
    p = command->data + 10;
    q[0] = p[0];
    session->unknown_78[10] = p[0];
    shift_left_bytes_10(signature.w, p, 3);
    if (!ecdsa_verify_words(handle, data, 59, signature.w, session->unknown_a4.w)) {
        fn_80745f34(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 205, 265, 0, 0);
        return 1;
    }
    if (!ecdh_compute_key(handle, (BN_ULONG *)session->unknown_cc, session->slot, command->data)) {
        fn_80745f34(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 205, 261, 0, 0);
        return 1;
    }
    event_functions[handle](handle, 100, session->id, 0);
    return 6;
}

void fn_807467e4(unsigned int handle, Session *session, const Received *command)
{
    messages[handle].header[0] = 0x09000300 | command->unknown_c;
    messages[handle].header[1] = command->unknown_10;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

void fn_807468a4(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
    r[2] = a[2] ^ b[2];
}

int fn_807468e0(unsigned int handle, Session *session, const Received *command)
{
    int header = session->unknown_20[0];
    int size = session->unknown_20[2];
    int state;
    int i;
    int valid;
    unsigned int flags;
    ContentKey *key;
    Words3 words;

    event_functions[handle](handle, 101, session->id, 0);
    fn_807467e4(handle, session, command);
    fn_80746d44(handle, session->timer_1, session);
    session->unknown_1dc[1] = command->data[0] >> 24;
    words.w[0] = (command->data[0] << 16) | (command->data[1] >> 16);
    words.w[1] = (command->data[1] << 16) | (command->data[2] >> 16);
    words.w[2] = (command->data[2] << 16) | (command->data[3] >> 16);
    if (session->unknown_1d8 < 0) {
        for (i = 0; i < 4; i++) {
            if (var_807fdda0[handle][i].unknown_3c == 0) {
                session->unknown_1d8 = i;
                var_807fdda0[handle][i].unknown_3c = 1;
                break;
            }
        }
    }
    key = &var_807fdda0[handle][session->unknown_1d8];
    flags = session->unknown_140 & command->unknown_10;
    if (flags & 0x1000000) {
        fn_807468a4(key->unknown_28, words.w, (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x1000000;
    } else if (flags & 0x2000000) {
        fn_807468a4(key->unknown_1c, words.w, (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x2000000;
    } else if (flags & 0x4000000) {
        fn_807468a4(key->unknown_10, words.w, (BN_ULONG *)session->unknown_cc);
        session->unknown_140 &= ~0x4000000;
    }
    if (session->unknown_140) {
        fn_80747060(handle, var_807fd340[handle].unknown_24, TIMER_1, session);
        state = 8;
    } else {
        fn_80746d44(handle, session->timer_3, session);
        event_functions[handle](handle, 102, session->id, 0);
        fn_8073bf00(handle, (header >> 20) & 0xf, size, &valid);
        event_functions[handle](handle, 98, session->id, 0);
        if (valid) {
            event_functions[handle](handle, 103, session->id, 0);
            session->unknown_130[0] = 0;
            session->unknown_130[2] = valid;
            fn_80745080(handle, session, command);
            state = 11;
        } else {
            event_functions[handle](handle, 57, session->id, session->unknown_1d8);
            state = 13;
        }
    }
    return state;
}

int fn_80746d44(unsigned int handle, int timer, Session *session)
{
    unsigned int kind = timer & 0xf0000000;

    switch (kind) {
    case TIMER_0:
        session->timer_0 = 0;
        break;
    case TIMER_1:
        session->timer_1 = 0;
        break;
    case TIMER_2:
        session->timer_2 = 0;
        break;
    case TIMER_3:
        session->timer_3 = 0;
        break;
    case TIMER_4:
        if (var_807fc418[handle] == 1) var_807fdd28[handle] = 0;
        break;
    case TIMER_5:
        if (var_807fc418[handle] == 1) var_807fdd30[handle] = 0;
        break;
    }
    if (kind) var_807fe3c0[handle](handle, timer);
}

int fn_80746ea4(unsigned int handle, Session *session, const Received *received)
{
    const BN_ULONG *data;
    int state = 2;

    fn_80746d44(handle, session->timer_0, session);
    data = received->data;
    if (*data++ >> 24 != session->unknown_1dc[1]) {
        event_functions[handle](handle, 54, session->id, session->unknown_1d8);
    } else {
        ContentKey *key = &var_807fdda0[handle][session->unknown_1d8];

        key->unknown_8 = *data++;
        key->unknown_c = *data;
        key->unknown_34 = key->unknown_c & 1;
        event_functions[handle](handle, 105, session->id, 0);
        event_functions[handle](handle, 55, session->id, session->unknown_1d8);
        state = 13;
    }
    return state;
}

int fn_80747060(unsigned int handle, int time, unsigned int timer, Session *session)
{
    int id = ++var_807fd3f0[handle];

    if (id >= 0x1000000) id = var_807fd3f0[handle] = 0;
    if (var_807fc418[handle] == 1) {
        if (timer == TIMER_4 || timer == TIMER_5) {
            id |= timer;
        } else {
            id |= timer;
            id |= session->unknown_114 << 24;
        }
    } else {
        id |= session->unknown_114 << 24;
        id |= timer;
    }
    switch (timer) {
    case TIMER_0:
        session->timer_0 = id;
        break;
    case TIMER_1:
        session->timer_1 = id;
        break;
    case TIMER_2:
        session->timer_2 = id;
        break;
    case TIMER_3:
        session->timer_3 = id;
        break;
    case TIMER_4:
        if (var_807fc418[handle] == 1) var_807fdd28[handle] = id;
        break;
    case TIMER_5:
        if (var_807fc418[handle] == 1) var_807fdd30[handle] = id;
        break;
    }
    var_807fe3b8[handle](handle, time, id);
}

void fn_80747264(unsigned int handle, Session *session, int value)
{
    messages[handle].header[0] = 0x8000;
    messages[handle].header[1] = 0x400f00 | (value & 63) << 16;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 2;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_34, TIMER_0, session);
    session->unknown_12c = var_807fd340[handle].unknown_34;
    session->unknown_128 = var_807fd340[handle].unknown_38;
}

void fn_80747380(unsigned int handle, int id, int value)
{
    Session *session;

    if (var_807fd3e8[handle] == 1) {
        session = find_session(handle, id);
        if (session) {
            fn_80747264(handle, session, value);
            session->unknown_1dc[0] = value;
            session->unknown_10c = 10;
        } else {
            event_functions[handle](handle, 52, id, 0);
        }
    } else {
        event_functions[handle](handle, 51, id, 0);
    }
}

void fn_807474c0(void)
{
    memset(revocation_lists, 0, sizeof(revocation_lists));
    memset(var_80814dc8, 0, sizeof(var_80814dc8));
    memset(var_80814dd0, 0, sizeof(var_80814dd0));
    memset(var_80814dd8, 0, sizeof(var_80814dd8));
    memset(var_80814de0, 0, sizeof(var_80814de0));
}

void fn_80747548(unsigned int handle, BN_ULONG *buffer)
{
    unsigned int header = buffer[1];

    revocation_lists[handle] = buffer;
    var_80814dc8[handle] = header & 0xffff;
    var_80814dd8[handle] = (header >> 24) & 15;
}

void fn_8074757c(unsigned int handle, QueueCallback callback)
{
    var_80814de0[handle] = callback;
}

Session *fn_8074758c(unsigned int handle, int id)
{
    int i;
    Session *session = sessions[handle];
    Session *result = 0;

    for (i = 0; i < SESSIONS; i++) {
        if (session[i].unknown_10c == 1) {
            session[i].unknown_10c = 2;
            session[i].unknown_114 = i;
            session[i].id = id;
            session[i].unknown_130[1] = 0;
            result = &session[i];
            break;
        }
    }
    return result;
}

int fn_80747640(unsigned int handle, int id)
{
    Session *session;
    int state = -1;

    if (handle >= 2) return -1;
    session = find_session(handle, id);
    if (session) state = session->unknown_10c;
    return state;
}

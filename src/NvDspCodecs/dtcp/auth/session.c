#include "dtcp_auth.h"

void random_state_save(unsigned int handle, Words5 *r)
{
    *r = random_state[handle];
}

void random_64(unsigned int handle, Block *r)
{
    Words5 hash;

    fn_80745934(handle, &hash);
    r->w[0] = hash.w[3];
    r->w[1] = hash.w[4];
}

void random_96(unsigned int handle, Words3 *r)
{
    Words5 hash;

    fn_80745934(handle, &hash);
    r->w[0] = hash.w[2];
    r->w[1] = hash.w[3];
    r->w[2] = hash.w[4];
}

void init_slots(unsigned int handle)
{
    int i;

    for (i = 0; i < SLOTS; i++) {
        slots[handle][i].bn = &slot_numbers[handle][i];
        slots[handle][i].flags = SLOT_FREE;
        slots[handle][i].bn->d = slot_data[handle][i];
        slots[handle][i].bn->dmax = SLOT_WORDS;
    }
}

void fn_8074bb88(unsigned int handle, Block *r, const Words3 *key, int index, const Block *counter)
{
    Words3 sum;
    Block k, in, out;

    bn_add_words_16(sum.w, key->w, var_80814d18[handle][index].w, 3);
    k.w[0] = sum.w[0] >> 8;
    k.w[1] = (sum.w[0] << 24) | (sum.w[1] >> 8);
    m6_block(&in, counter, &k);
    k.w[1] = in.w[1] ^ counter->w[1];
    k.w[0] = (in.w[0] ^ counter->w[0]) & 0xffffff;
    in.w[0] = (sum.w[1] << 24) | (sum.w[2] >> 8);
    in.w[1] = (sum.w[2] << 24) | var_80814d78[handle];
    m6_block(&out, &in, &k);
    out.w[0] ^= in.w[0];
    out.w[1] ^= in.w[1];
    r->w[0] = out.w[0] & 0xffffff;
    r->w[1] = out.w[1];
}

void release_content_key(unsigned int handle, int id)
{
    if (var_807fc418[handle] == 1) {
        if (content_streams[handle][id].active) {
            if (--var_807fdd38[handle] == 0) {
                fn_80746d44(handle, var_807fdd28[handle], 0);
                var_807fdd40[handle] = (((var_807fdd40[handle] >> 24) + 1) & 0xff) << 24;
                random_96(handle, (Words3 *)var_807fdd58[handle][2]);
                random_96(handle, (Words3 *)var_807fdd58[handle][1]);
                random_96(handle, (Words3 *)var_807fdd58[handle][0]);
                random_64(handle, &var_807fdd48[handle]);
                event_functions[handle](handle, 106, 0, -1);
            }
        }
    } else if (content_streams[handle][id].active) {
        event_functions[handle](handle, 106, 0, -1);
    }
    content_streams[handle][id].state = 15;
    content_streams[handle][id].active = 0;
}

void reset_all(unsigned int handle)
{
    int i;

    for (i = 0; i < CONTENT_KEYS; i++)
        release_content_key(handle, i);
    for (i = 0; i < SESSIONS; i++)
        reset_exchange(handle, &sessions[handle][i]);
}

void fn_8074bf8c(unsigned int handle, Session *session)
{
    messages[handle].header[0] = 0x0100ffff;
    messages[handle].header[1] = 0xffffff00;
    messages[handle].length = 7;
    messages[handle].id = session->id;
    messages[handle].type = 0;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_c, 0x10000000, session);
}

void fn_8074c080(unsigned int handle, int id, int flags)
{
    Session *session;
    Received received;

    if (var_807fd3e8[handle] != 1) {
        event_functions[handle](handle, 51, id, 0);
        return;
    }
    session = find_session(handle, id);
    if (session) {
        if (session->unknown_10c == 1 || session->unknown_10c == 2) {
            fn_8074bf8c(handle, session);
            session->unknown_10c = 3;
        }
        return;
    }
    session = fn_8074758c(handle, id);
    if (!session) {
        event_functions[handle](handle, 50, id, 0);
        return;
    }
    received.unknown_c = 4;
    if ((flags & var_807fd340[handle].unknown_8) == flags) session->unknown_13c = flags;
    if (session->unknown_13c) {
        received.unknown_10 = session->unknown_13c;
        if (var_807fe3a8[handle] == 1) {
            fn_8074bf8c(handle, session);
            session->unknown_10c = 3;
        } else {
            fn_80745aa0(handle, session, &received);
            session->unknown_10c = 4;
        }
    } else {
        event_functions[handle](handle, 110, session->id, 0);
        reset_exchange(handle, session);
    }
}

void xor_words_2(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
}

int err_list(unsigned int handle, unsigned int *errors)
{
    int i;

    for (i = 0; i < ERR_NUM_ERRORS; i++)
        errors[i] = (err_func[handle][i] << 16) | err_reason[handle][i];
    return err_top[handle];
}

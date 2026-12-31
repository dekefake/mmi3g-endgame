#include "exchange.h"

void fn_8074178c(unsigned int handle, Session *session, const Received *command)
{
    BN_ULONG *p;
    BN_ULONG *q;
    BN_ULONG value;
    BN_ULONG data[15];
    Words10 signature;
    BN_ULONG *source;

    messages[handle].header[0] = 0x200 | command->unknown_c;
    messages[handle].header[1] = 0xf00 | command->unknown_10;
    if (var_807fc418[handle] == 2) messages[handle].header[1] |= 0x10000;
    p = copy_words(messages[handle].data, (BN_ULONG *)session->unknown_78, 10);
    fn_807410d4(handle, &value);
    *p = value;
    source = (BN_ULONG *)session->unknown_e4;
    if (var_807fc418[handle] == 1) {
        q = copy_words(data, session->unknown_10, 4);
        q = copy_words(q, (BN_ULONG *)session->unknown_78, 10);
        *q = value;
        if (!ecdsa_sign_words(handle, signature.w, data, 59)) err_put(handle, 2, 207, 263, 0, 0);
        source = signature.w;
    }
    insert_bytes(p, source, 10, 3);
    messages[handle].length = 91;
    messages[handle].id = session->id;
    messages[handle].type = 2;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
    fn_80747060(handle, var_807fd340[handle].unknown_1c, TIMER_0, session);
    session->unknown_12c = var_807fd340[handle].unknown_1c;
    session->unknown_128 = var_807fd340[handle].unknown_20;
    if (var_807fc418[handle] == 1)
        fn_80747060(handle, var_807fd340[handle].unknown_1c, TIMER_1, session);
    else
        fn_80747060(handle, var_807fd340[handle].unknown_3c, TIMER_1, session);
}

int fn_80741a40(unsigned int handle, Session *session, const Received *command)
{
    unsigned int header = session->unknown_20[0];
    unsigned int type = header >> 28;
    int kind = (header >> 24) & 15;
    int valid;
    int state = 1;

    fn_80746d44(handle, session->timer_0, session);
    if (type || kind > 2) {
        event_functions[handle](handle, 107, session->id, 0);
        fn_8073e108(handle, session, command);
        reset_exchange(handle, session);
        return state;
    }
    if (!ecdsa_verify_words(handle, session->unknown_20, 48, session->unknown_20 + 12, var_807fd3e0[handle])) {
        event_functions[handle](handle, 108, session->id, 0);
        fn_8073e108(handle, session, command);
        reset_exchange(handle, session);
        err_put(handle, 2, 202, 265, 0, 0);
        return state;
    }
    check_revocation_list(handle, session->device, &valid);
    if (!valid) {
        event_functions[handle](handle, 109, session->id, 0);
        fn_8073e108(handle, session, command);
        reset_exchange(handle, session);
        return state;
    }
    event_functions[handle](handle, 97, session->id, 0);
    session->slot = ec_generate_key(handle, (BN_ULONG *)session->unknown_78);
    if (!session->slot) err_put(handle, 2, 202, 262, 0, 0);
    fn_8074178c(handle, session, command);
    event_functions[handle](handle, 99, session->id, 0);
    state = 6;
    return state;
}

#include "dtcp_core.h"

void fn_8073dc70(unsigned int handle, Session *session)
{
    messages[handle].header[0] = 0x0c00ff04;
    messages[handle].header[1] = 0xfff000 | var_807fd340[handle].unknown_8;
    messages[handle].length = 7;
    messages[handle].id = session->id;
    messages[handle].type = 1;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_8073dd38(unsigned int handle, Session *session)
{
    fn_8073dc70(handle, session);
    return 2;
}

void fn_8073dd54(unsigned int handle, Session *session, const Received *received)
{
    messages[handle].header[0] = 0x09000100 | received->unknown_c;
    messages[handle].header[1] = received->unknown_10;
    if (var_807fc418[handle] == 1) messages[handle].header[1] |= 0x10000;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 3;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

int fn_8073de40(unsigned int handle, Session *session, const Received *received)
{
    int state = 1;

    if (var_807fe1b0[handle].unknown_0 == 62) {
        fn_80745f34(handle, session, received);
        reset_exchange(handle, session);
        return state;
    }
    if (received->unknown_c != 4) {
        event_functions[handle](handle, 49, session->id, 0);
        fn_80745f34(handle, session, received);
        reset_exchange(handle, session);
        return state;
    }
    if ((var_807fd340[handle].unknown_8 & received->unknown_10) != received->unknown_10) {
        event_functions[handle](handle, 110, session->id, 0);
        fn_80745f34(handle, session, received);
        reset_exchange(handle, session);
        return state;
    }
    copy_words(session->unknown_10, received->data, 4);
    copy_words(session->unknown_20, received->data + 4, 22);
    session->device.w[0] = session->unknown_20[0] & 0xff;
    session->device.w[1] = session->unknown_20[1];
    session->unknown_a4 = *(Words10 *)&session->unknown_20[2];
    session->unknown_13c = received->unknown_10;
    session->unknown_140 = session->unknown_13c;
    fn_8073dd54(handle, session, received);
    fn_80745aa0(handle, session, received);
    state = 4;
    return state;
}

void fn_8073e108(unsigned int handle, Session *session, const Received *received)
{
    messages[handle].header[0] = 0xc000 | received->unknown_c;
    messages[handle].header[1] = 0xf00 | received->unknown_10;
    if (var_807fc418[handle] == 2) messages[handle].header[1] |= 0x10000;
    messages[handle].length = 8;
    messages[handle].id = session->id;
    messages[handle].type = 2;
    send_functions[handle](handle, &messages[handle]);
    session->message = messages[handle];
}

#include "dtcp_core.h"

void fn_8073dc70(int handle, Exchange *exchange)
{
    Message *message = &messages[handle];

    message->unknown_0 = 0x0c00ff04;
    message->unknown_4 = var_807fd348[handle].unknown_0 | 0xfff000;
    message->unknown_88 = 7;
    message->unknown_8c = 1;
    message->unknown_90 = exchange->unknown_110;
    send_functions[handle](handle, message);
    exchange->message = *message;
}

int fn_8073dd38(int handle, Exchange *exchange)
{
    fn_8073dc70(handle, exchange);
    return 2;
}

void fn_8073dd54(int handle, Exchange *exchange, const Received *received)
{
    Message *message = &messages[handle];

    message->unknown_0 = received->unknown_c | 0x09000100;
    message->unknown_4 = received->unknown_10;
    if (var_807fc418[handle] == 1) message->unknown_4 |= 0x10000;
    message->unknown_88 = 8;
    message->unknown_8c = 3;
    message->unknown_90 = exchange->unknown_110;
    send_functions[handle](handle, message);
    exchange->message = *message;
}

int fn_8073de40(int handle, Exchange *exchange, const Received *received)
{
    int state = 1;

    if (var_807fe1b0[handle].unknown_0 == 62) {
        fn_80745f34(handle, exchange, received);
        reset_exchange(handle, exchange);
        return state;
    }
    if (received->unknown_c != 4) {
        error_functions[handle](handle, 49, exchange->unknown_110);
        fn_80745f34(handle, exchange, received);
        reset_exchange(handle, exchange);
        return state;
    }
    if ((var_807fd348[handle].unknown_0 & received->unknown_10) != received->unknown_10) {
        error_functions[handle](handle, 110, exchange->unknown_110);
        fn_80745f34(handle, exchange, received);
        reset_exchange(handle, exchange);
        return state;
    }
    copy_words(exchange->unknown_10, received->data, 4);
    copy_words(exchange->unknown_20, received->data + 4, 22);
    exchange->unknown_dc = exchange->unknown_20[0] & 0xff;
    exchange->unknown_e0 = exchange->unknown_20[1];
    exchange->unknown_a4 = *(Words10 *)&exchange->unknown_20[2];
    exchange->unknown_13c = received->unknown_10;
    exchange->unknown_140 = exchange->unknown_13c;
    fn_8073dd54(handle, exchange, received);
    fn_80745aa0(handle, exchange, received);
    state = 4;
    return state;
}

void fn_8073e108(int handle, Exchange *exchange, const Received *received)
{
    Message *message = &messages[handle];

    message->unknown_0 = received->unknown_c | 0xc000;
    message->unknown_4 = received->unknown_10 | 0xf00;
    if (var_807fc418[handle] == 2) message->unknown_4 |= 0x10000;
    message->unknown_88 = 8;
    message->unknown_8c = 2;
    message->unknown_90 = exchange->unknown_110;
    send_functions[handle](handle, message);
    exchange->message = *message;
}

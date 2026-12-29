#include "ac3_xdm.h"

Ac3Message ac3_find_sync(Ac3Message message)
{
    Ac3Message result;
    Ac3Frame *frame = message.data;
    short length = frame->length;
    unsigned char *data = frame->data;
    short offset;
    unsigned short sync;

    for (offset = 0; offset <= length - 2; offset++) {
        sync = _mem4(&data[offset]);
        if (sync == 0x0b77 || sync == 0x770b)
            break;
    }
    if (offset != length - 1)
        result.status = 0;
    result = message;
    result.value = offset;
    return result;
}

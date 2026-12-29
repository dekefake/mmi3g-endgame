#include "ac3_xdm.h"

Ac3Message ac3_check_crc(Ac3Message message, Ac3State *state)
{
    short i, j, word;
    Ac3Message result;
    const Ac3Tables *tables = state->tables;
    Ac3Frame *frame = message.data;
    short *data = (short *)frame->data;
    short crc = message.status;
    short length = frame->length;
    const short *table = tables->table.crc16_table;
    short words = tables->table.frame_size[state->sync.fscod * 38 + state->sync.frmsizecod];

    if (state->byte_swapped == 1) {
        state->byte_swapped = 0;
        for (j = 9; j < words; j++)
            data[j] = _extu(data[j], 24, 16) | _extu(data[j], 16, 24);
    }
    for (i = 0; i < length; i++) {
        word = data[i];
        crc = _extu(crc, 24, 16) ^ _extu(word, 16, 24) ^ table[_extu(crc, 16, 24)];
        crc = _extu(crc, 24, 16) ^ _extu(word, 24, 24) ^ table[_extu(crc, 16, 24)];
    }
    result.type = 1793;
    result.status = crc;
    result.data = 0;
    return result;
}

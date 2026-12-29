/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

struct DecoderRow {
    int m_0[6];
    int m_height;
    int m_line;
    int m_skipped;
};

struct DecoderBuffer {
    int m_data;
    int m_size;
    int m_8[5];
    struct DecoderRow *m_row;
    int m_start[1];
};

struct Decoder {
    int m_0[6];
    struct DecoderBuffer *m_buffer;
};

void decoderRowDone(struct Decoder *decoder, int count, int line,
                    struct DecoderRow *row) __asm__("FUN_08a7ea70");
void decoderConsume(struct Decoder *decoder, int count) __asm__("FUN_08a7eaa4");

void decoderConsume(struct Decoder *decoder, int count)
{
    struct DecoderBuffer *buffer = decoder->m_buffer;
    struct DecoderRow *row = buffer->m_row;
    int line;
    if (count <= buffer->m_size) {
        buffer->m_data += count;
        buffer->m_size -= count;
        return;
    }
    count -= buffer->m_size;
    line = row->m_line;
    if (line + count < row->m_height) {
        row->m_line = line + count;
        buffer->m_size = 0;
        decoderRowDone(decoder, count, line, row);
        return;
    }
    count -= row->m_height - line;
    row->m_line = row->m_height;
    row->m_skipped = count;
    buffer->m_data = (int)buffer->m_start;
    buffer->m_size = 0;
}

/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
typedef struct {
    const unsigned char *m_data;
    int m_4;
    int m_8;
    int m_12;
    unsigned m_bitPosition;
} SAcbsBitReader;

extern const unsigned short g_bitMasks[] __asm__("d_098759f8");

void readBits(SAcbsBitReader *reader, int count, unsigned *result) __asm__("FUN_08e85b40");

static inline unsigned swap16(unsigned short value)
{
    return (unsigned short)(value << 8) | (value >> 8);
}

void readBits(SAcbsBitReader *reader, int count, unsigned *result)
{
    unsigned bitPosition = reader->m_bitPosition;
    reader->m_bitPosition = bitPosition + count;
    const unsigned char *cursor = reader->m_data + (bitPosition >> 3);
    int available = 8 - (bitPosition & 7);
    unsigned value = 0;
    unsigned word;
    if ((unsigned)cursor & 1) {
        word = *cursor++;
        goto haveWord;
    }
    available += 8;
    do {
        unsigned short raw = *(const unsigned short *)cursor;
        cursor += 2;
        word = swap16(raw);
    haveWord:
        if (available >= count) {
            value <<= count;
            if (count < available)
                word >>= available - count;
            value |= word & g_bitMasks[count];
            break;
        }
        if (available == 16) {
            value = (value << 16) | word;
            count -= 16;
        } else {
            value = (value << available) | (word & g_bitMasks[available]);
            count -= available;
            available = 16;
        }
    } while (count);
    *result = value;
}

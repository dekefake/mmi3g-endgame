/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Decoder {
    void *m_owner;
    int m_depth;
    void (*m_open)();
    void (*m_close)();
    void (*m_reset)();
    void (*m_getSize)();
    void (*m_getCell)();
    void (*m_init)();
    void (*m_decode)();
    void (*m_finish)();
    void (*m_row)();
    void (*m_flush)();
    void (*m_free)();
    void (*m_seek)();
    void (*m_tell)();
};

void sizeGetPixels(void) __asm__("FUN_08b11354");
void sizeGetCell(void) __asm__("FUN_08b11398");
void decoderOpen(void) __asm__("FUN_08b10fa0");
void decoderClose(void) __asm__("FUN_08b11100");
void decoderSeek(void) __asm__("FUN_08b111d0");
void decoderTell(void) __asm__("FUN_08b11314");
void decoderReset(void) __asm__("FUN_08b113dc");
void fullInit(void) __asm__("FUN_08b11790");
void fullDecode(void) __asm__("FUN_08b118d0");
void fullFinish(void) __asm__("FUN_08b118fc");
void fullRow(void) __asm__("FUN_08b11f24");
void fullFlush(void) __asm__("FUN_08b11f50");
void fullFree(void) __asm__("FUN_08b127a4");
void paletteInit(void) __asm__("FUN_08b12b84");
void paletteDecode(void) __asm__("FUN_08b130a0");
void paletteFinish(void) __asm__("FUN_08b12cc4");
void paletteRow(void) __asm__("FUN_08b130b0");
void paletteFlush(void) __asm__("FUN_08b130c0");
void paletteFree(void) __asm__("FUN_08b13894");

int decoderInit(struct Decoder *decoder, void *owner, int depth) __asm__("FUN_08b11444");

int decoderInit(struct Decoder *decoder, void *owner, int depth)
{
    int isKnown;
    decoder->m_depth = depth;
    isKnown = 0;
    if (depth > 0) {
        if (depth > 2) {
            if (depth == 4) {
                decoder->m_owner = owner;
                decoder->m_open = decoderOpen;
                decoder->m_close = decoderClose;
                decoder->m_reset = decoderReset;
                decoder->m_getSize = sizeGetPixels;
                decoder->m_getCell = sizeGetCell;
                decoder->m_seek = decoderSeek;
                decoder->m_tell = decoderTell;
                decoder->m_init = fullInit;
                decoder->m_decode = fullDecode;
                decoder->m_finish = fullFinish;
                decoder->m_row = fullRow;
                decoder->m_flush = fullFlush;
                decoder->m_free = fullFree;
                isKnown = 1;
            }
        } else {
            decoder->m_owner = owner;
            decoder->m_open = decoderOpen;
            decoder->m_close = decoderClose;
            decoder->m_reset = decoderReset;
            decoder->m_getSize = sizeGetPixels;
            decoder->m_getCell = sizeGetCell;
            decoder->m_seek = decoderSeek;
            decoder->m_tell = decoderTell;
            decoder->m_init = paletteInit;
            decoder->m_decode = paletteDecode;
            decoder->m_finish = paletteFinish;
            decoder->m_row = paletteRow;
            decoder->m_flush = paletteFlush;
            decoder->m_free = paletteFree;
            isKnown = 1;
        }
    }
    return isKnown;
}

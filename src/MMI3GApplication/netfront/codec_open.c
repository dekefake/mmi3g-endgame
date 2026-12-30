/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Codec;

struct Codec {
    int m_f0;
    char m_pad4[24];
};

struct Decoder {
    const char *m_text;
    int m_size;
    int m_position;
    struct Codec *m_codec;
};

extern struct Codec s_codecs[] __asm__("d_0977ea00");
extern struct Codec s_defaultCodec[] __asm__("d_0977effc");

void decoderInit(struct Decoder *decoder, const char *text, int size, unsigned codec) __asm__("FUN_08af45bc");

void decoderInit(struct Decoder *decoder, const char *text, int size, unsigned codec)
{
    decoder->m_text = text;
    decoder->m_size = size;
    decoder->m_codec = codec > 38 ? s_defaultCodec : &s_codecs[codec];
    decoder->m_position = -1;
}

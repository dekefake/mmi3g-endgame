/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextData;
struct SharedData;

struct TextData {
    char m_pad0[4];
    int m_size;
    void *m_cache;
};

struct Text {
    struct TextData *m_data;
};

struct SharedData {
    int m_length;
};

struct Shared {
    struct SharedData *m_data;
};

struct Stream {
    const char *m_text;
    void *m_data;
    int m_encoding;
    int m_length;
    int m_position;
};

struct Writer {
    char *m_text;
    char m_pad4[8];
    int m_length;
};

void textUnlock(void *text) __asm__("FUN_08b03f30");
char *textBufferLock(void *text) __asm__("FUN_08bd1db4");
int codecMeasure(const char *text, int size, int encoding) __asm__("FUN_08af462c");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
void *handleGetLock(void *handle) __asm__("FUN_08b03ef0");
void cacheFree(void *cache) __asm__("FUN_08bd1bec");
int utf8Write(char *target, int code) __asm__("FUN_08be8a88");
int writerReserve(void *context, struct Writer *writer, int size) __asm__("FUN_08bd1dd0");
int utf16Write(char *target, int code) __asm__("FUN_08be8c2c");

int textBufferCount(struct Text *text, int encoding) __asm__("FUN_08bd214c");
void streamOpenText(struct Text *text, struct Stream *stream) __asm__("FUN_08bd264c");
int writerAddUtf8(void *context, struct Writer *writer, int code) __asm__("FUN_08bd2b34");
int writerAddUtf16(void *context, struct Writer *writer, int code) __asm__("FUN_08bd2b94");

int textBufferCount(struct Text *text, int encoding)
{
    struct Shared *cache = text->m_data->m_cache;
    int size = text->m_data->m_size;
    int count;
    if (cache)
        return cache->m_data->m_length;
    count = codecMeasure(textBufferLock(text), size, encoding);
    textUnlock(text);
    return count;
}

void streamOpenText(struct Text *text, struct Stream *stream)
{
    struct TextData *data;
    stream->m_data = handleGetLock(text);
    stream->m_text = textBufferLock(text);
    stream->m_encoding = 2040;
    stream->m_length = nfStrlen(stream->m_text);
    stream->m_position = 0;
    data = text->m_data;
    if (data->m_cache)
        cacheFree(data->m_cache);
    data->m_cache = 0;
}

int writerAddUtf8(void *context, struct Writer *writer, int code)
{
    if (!writerReserve(context, writer, utf8Write(0, code)))
        return 0;
    writer->m_length += utf8Write(writer->m_text + writer->m_length, code);
    return 1;
}

int writerAddUtf16(void *context, struct Writer *writer, int code)
{
    if (!writerReserve(context, writer, utf16Write(0, code)))
        return 0;
    writer->m_length += utf16Write(writer->m_text + writer->m_length, code);
    return 1;
}

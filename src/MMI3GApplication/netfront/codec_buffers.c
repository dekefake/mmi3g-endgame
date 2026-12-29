/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ImageData;
struct Address;
struct AddressBytes;

struct ImageData {
    char m_pad0[152];
    int m_isLocked;
};

struct Image {
    struct ImageData *m_data;
};

struct Codec {
    char m_pad0[20];
    void *m_rows;
    int m_row;
};

struct Address {
    int m_flags;
    int m_port;
    int m_size;
    char m_padc[4];
    struct AddressBytes *m_bytes;
};

struct AddressBytes {
    void *m_data;
};

struct AddressRef {
    struct Address *m_data;
};

struct Socket {
    int m_state;
    char m_pad4[4];
    int m_f8;
    char m_padc[8];
    int m_offset;
    int m_size;
    char m_pad1c[8];
    int m_handle;
};

struct Input {
    char m_pad0[12];
    char *m_buffer;
    char m_pad10[4];
    int m_offset;
    int m_size;
};

struct Tokenizer {
    char m_pad0[8];
    const char *m_word;
    int m_size;
    char m_pad10[4];
    int m_isQuoted;
};

extern char g_secureName[] __asm__("s_0977c554");
extern char g_plainName[] __asm__("s_0977c584");

void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void codecClose(struct Codec *codec) __asm__("FUN_08af6704");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
int codecAlloc(struct Codec *codec, int size, int count, void *flag) __asm__("FUN_08af6694");
int compareMemory(const void *a, const void *b, int size) __asm__("FUN_08a68090");
void closeSocket(int handle) __asm__("FUN_08f8df90");
int nfMove(void *target, const void *source, int size) __asm__("FUN_08a681b8");
int tokenizerNext(struct Tokenizer *tokenizer, int kind, int mode) __asm__("FUN_08b94b24");
int splitLine(struct Tokenizer *tokenizer, int mode) __asm__("FUN_08a68ad4");
void trimSpaces(const char **text, int *size) __asm__("FUN_08a68b90");
void *patternNew(void *pattern, int size) __asm__("FUN_08affdac");
int patternMatch(void *text, int size, void *pattern) __asm__("FUN_08b8fe1c");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");

int imageCopy(struct Image *image, void **copy) __asm__("FUN_08af5d74");
void codecFree(struct Codec *codec) __asm__("FUN_08af6b80");
int codecInit(struct Codec *codec, int size, int count, void *flag) __asm__("FUN_08af6c9c");
int addressEquals(struct AddressRef *address, struct AddressRef *other) __asm__("FUN_08afe064");
void socketReset(struct Socket *socket) __asm__("FUN_08afe548");
void inputConsume(struct Input *input, int size) __asm__("FUN_08aff890");
int tokenizerNextWord(struct Tokenizer *tokenizer) __asm__("FUN_08affa4c");
int patternMatches(void *text, int size, void *pattern, int length) __asm__("FUN_08affe3c");
char *protocolName(int isSecure) __asm__("FUN_08b0110c");

int imageCopy(struct Image *image, void **copy)
{
    struct Image *target;

    *copy = 0;
    if (image->m_data->m_isLocked)
        return 0;
    target = nfAllocHandle(152);
    if (!target)
        return -6;
    nfCopy(target->m_data, image->m_data, 152);
    *copy = target;
    return 0;
}

void codecFree(struct Codec *codec)
{
    void *rows = codec->m_rows;

    if (codec->m_rows)
        destroyHandle(rows);
    codecClose(codec);
}

int codecInit(struct Codec *codec, int size, int count, void *flag)
{
    int result = codecAlloc(codec, size, count, flag);
    if (result)
        return result;
    if (count > 0) {
        codec->m_rows = nfAlloc(count * 4);
        if (!codec->m_rows) {
            codecClose(codec);
            return -6;
        }
    } else {
        codec->m_rows = 0;
    }
    codec->m_row = 0;
    return 0;
}

int addressEquals(struct AddressRef *address, struct AddressRef *other)
{
    struct Address *data;
    struct Address *data2;
    int flags;
    int size;

    if (address == other)
        return 1;
    data = address->m_data;
    data2 = other->m_data;
    flags = address->m_data->m_flags;
    if (address->m_data->m_flags & 4)
        return 0;
    if (flags == data2->m_flags && data->m_port == data2->m_port) {
        size = data->m_size;
        if (data->m_size == data2->m_size)
            return compareMemory(data->m_bytes->m_data, data2->m_bytes->m_data, size) == 0;
    }
    return 0;
}

void socketReset(struct Socket *socket)
{
    int handle = socket->m_handle;

    if (socket->m_handle >= 0) {
        closeSocket(handle);
        socket->m_handle = -1;
    }
    socket->m_state = 0;
    socket->m_f8 = 0;
    socket->m_size = 0;
    socket->m_offset = 0;
}

void inputConsume(struct Input *input, int size)
{
    int room;
    int count;
    int offset;

    if (size >= 0) {
        room = input->m_size;
        if (size <= input->m_size)
            count = size;
        else
            count = room;
        offset = input->m_offset;
        input->m_size = room - count;
        input->m_offset = offset + count;
        if (room - count <= count) {
            nfMove(input->m_buffer, &input->m_buffer[offset + count], room - count);
            input->m_offset = 0;
        }
    }
}

int tokenizerNextWord(struct Tokenizer *tokenizer)
{
    if (tokenizerNext(tokenizer, 1, 0))
        return 0;
    if (!tokenizer->m_isQuoted) {
        splitLine(tokenizer, 2);
        return 0;
    }
    trimSpaces(&tokenizer->m_word, &tokenizer->m_size);
    return 1;
}

int patternMatches(void *text, int size, void *pattern, int length)
{
    int result;
    void *compiled = patternNew(pattern, length);

    if (!compiled)
        return 0;
    result = patternMatch(text, size, compiled);
    freeMemory(compiled);
    return result;
}

char *protocolName(int isSecure)
{
    char *name;

    if (isSecure)
        name = g_secureName;
    else
        name = g_plainName;
    return name;
}

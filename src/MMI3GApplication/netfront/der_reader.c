/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DerCursor {
    int m_size;
    char *m_data;
    int m_first;
    int m_second;
    int m_kind;
    char *m_content;
    int m_position;
};

struct DerHeader {
    int m_first;
    int m_f4;
    int m_f8;
    int m_second;
    int m_result;
    int m_size;
};

struct DerItem {
    int m_size;
    char *m_data;
    int m_tag;
};

struct SplitText {
    char *m_data;
    int m_size;
    char *m_scheme;
    int m_kind;
};

extern char g_schemePrefix[] __asm__("s_097783d4");

int derReadLength(const char *data, int size, int *length) __asm__("FUN_08a5fe96");
int derReadHeader(struct DerCursor *cursor, struct DerHeader *header) __asm__("FUN_08a5e4b8");
int textStartsWith(char *data, int size, const char *prefix) __asm__("FUN_08a68ec4");

int derCursorOpen(struct DerCursor *cursor, int kind) __asm__("FUN_08a5e46c");
int derCursorNext(struct DerCursor *cursor, int *size) __asm__("FUN_08a5e57c");
int derReadTagByte(const unsigned char *data, int size, int *tag) __asm__("FUN_08a5fe74");
int derReadTag(const char *data, int size, int *tag, int *length) __asm__("FUN_08a5ff08");
int derReadOctets(const char *data, int size, const char **octets, int *length) __asm__("FUN_08a600cc");
int derReadText(const char *data, int size, const char **text, int *length) __asm__("FUN_08a60490");
int derReadItem(const char *data, int size, struct DerItem *item) __asm__("FUN_08a60d90");
int splitScheme(struct SplitText *text) __asm__("FUN_08a63bc4");

int derCursorOpen(struct DerCursor *cursor, int kind)
{
    int length;
    char *data;
    int lengthSize = derReadLength(&cursor->m_data[1], cursor->m_size - 1, &length);

    if (lengthSize < 0)
        return 0;
    data = cursor->m_data;
    cursor->m_kind = kind;
    cursor->m_content = &data[lengthSize + 1];
    cursor->m_position = 0;
    return 1;
}

int derCursorNext(struct DerCursor *cursor, int *size)
{
    struct DerHeader header;
    int result;

    if (derReadHeader(cursor, &header))
        return -1;
    if (size)
        *size = header.m_size;
    result = header.m_result;
    cursor->m_first = header.m_first;
    cursor->m_second = header.m_second;
    return result;
}

int derReadTagByte(const unsigned char *data, int size, int *tag)
{
    if (size <= 0)
        return -1;
    if (tag)
        *tag = *data & 63;
    return 1;
}

int derReadTag(const char *data, int size, int *tag, int *length)
{
    int lengthSize;
    int tagSize = derReadTagByte((const unsigned char *)data, size, tag);

    if (tagSize < 0)
        return tagSize;
    if (tagSize > size)
        return -1;
    lengthSize = derReadLength(&data[tagSize], size - tagSize, length);
    if (lengthSize < 0)
        return lengthSize;
    return tagSize + lengthSize;
}

int derReadOctets(const char *data, int size, const char **octets, int *length)
{
    int tag;
    int contentSize;
    int contentLength;
    int headerSize = derReadTag(data, size, &tag, &contentSize);

    if (headerSize < 0 || tag != 4)
        return -1;
    if (headerSize > size)
        return -1;
    contentLength = contentSize;
    *octets = &data[headerSize];
    *length = contentLength;
    return headerSize + contentLength;
}

int derReadText(const char *data, int size, const char **text, int *length)
{
    int tag;
    int contentSize;
    int contentLength;
    int headerSize = derReadTag(data, size, &tag, &contentSize);

    if (headerSize < 0 || tag != 22)
        return -1;
    if (headerSize > size)
        return -1;
    contentLength = contentSize;
    *text = &data[headerSize];
    *length = contentLength;
    return headerSize + contentLength;
}

int derReadItem(const char *data, int size, struct DerItem *item)
{
    int tag;
    int contentSize;
    int kind;
    int contentLength;
    int headerSize = derReadTag(data, size, &tag, &contentSize);

    if (headerSize < 0)
        return -1;
    if (headerSize > size)
        return -1;
    kind = tag & 31;
    contentLength = contentSize;
    item->m_data = &data[headerSize];
    item->m_tag = kind;
    item->m_size = contentLength;
    return headerSize + contentLength;
}

int splitScheme(struct SplitText *text)
{
    char *data;

    text->m_kind = 0;
    if (!textStartsWith(text->m_data, text->m_size, g_schemePrefix))
        return 0;
    data = text->m_data;
    text->m_kind = 7;
    text->m_scheme = data;
    text->m_data = &data[7];
    text->m_size -= 7;
    return 1;
}

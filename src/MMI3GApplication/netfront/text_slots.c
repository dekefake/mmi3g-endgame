/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ViewData;

struct TextSlot {
    void *m_text;
};

struct Buffer {
    char *m_data;
    int m_size;
};

struct Pattern {
    const char *m_text;
};

struct PointData {
    char m_pad0[60];
    int m_y;
};

struct PointTail {
    char m_pad0[48];
    int m_x;
};

struct ViewRef {
    struct ViewData *m_data;
};

struct ViewData {
    char m_pad0[64];
    struct PointData m_point;
};

struct ViewFlags {
    char m_pad0[8];
    int m_flags;
};

void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void *textRetain(void *text) __asm__("FUN_08b8f718");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void *stringCopy(void *string) __asm__("FUN_08aeea40");
int cursorWrite(void *cursor, void *target, char *text, int size) __asm__("FUN_08b8b32c");
char *textLock(void *text) __asm__("FUN_08b03f08");
int textLength(void *text) __asm__("FUN_08b8f848");
void textUnlock(void *text) __asm__("FUN_08b03f30");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int nfStartsWith(const char *text, int size, const char *prefix) __asm__("FUN_08a68d34");
int nfStartsWithNoCase(const char *text, int size, const char *prefix) __asm__("FUN_08a68db8");
int nfResizeHandle(void *handle, int size) __asm__("FUN_08b04b8c");
int bufferReserve(void *handle, struct Buffer *buffer, int size) __asm__("FUN_08b8f5dc");
int formatSigned(char *target, int value) __asm__("FUN_08a679dc");
int formatChar(char *target, int value) __asm__("FUN_08a678b4");
int copyBytes(char *target, const char *source, int size) __asm__("FUN_08a67958");
void bufferOpen(void *handle, struct Buffer *buffer) __asm__("FUN_08b8fa20");
int formatHex(char *target, int value) __asm__("FUN_08a67a50");
int formatOctal(char *target, int value) __asm__("FUN_08a67a84");
int formatUnsigned(char *target, int value) __asm__("FUN_08a67ab8");
int formatPadded(char *target, int value, int width) __asm__("FUN_08a67e84");
int formatDate(char *target, void *date, int mode) __asm__("FUN_08b9ac10");

int textSlotAssign(struct TextSlot *slot, void *text) __asm__("FUN_08b886b0");
int stringSlotAssign(struct TextSlot *slot, void *string) __asm__("FUN_08b886fc");
int cursorWriteText(void *cursor, void *target, void *text) __asm__("FUN_08b8b3d4");
void viewGetPoint(struct ViewRef *view, int *x, int *y) __asm__("FUN_08b8c75e");
void viewSetFlag(struct ViewRef *view, int flag, int isSet) __asm__("FUN_08b8c81e");
void maskFill(void *mask, int isSet) __asm__("FUN_08b8c9ec");
int patternStarts(struct Pattern *pattern, const char *text, int size) __asm__("FUN_08b8f8b4");
int patternStartsNoCase(struct Pattern *pattern, const char *text, int size) __asm__("FUN_08b8f920");
int bufferFinish(void *handle, struct Buffer *buffer) __asm__("FUN_08b8fa50");
int bufferAddSigned(void *handle, struct Buffer *buffer, int value) __asm__("FUN_08b8fae4");
int bufferAddChar(void *handle, struct Buffer *buffer, int value) __asm__("FUN_08b8fb44");
int bufferAddBytes(void *handle, struct Buffer *buffer, const char *source, int size) __asm__("FUN_08b8fbf4");
int bufferAppend(void *handle, const char *source, int size) __asm__("FUN_08b8fc44");
int bufferAddHex(void *handle, struct Buffer *buffer, int value) __asm__("FUN_08b8fd6c");
int bufferAddOctal(void *handle, struct Buffer *buffer, int value) __asm__("FUN_08b8fe1c");
int bufferAddUnsigned(void *handle, struct Buffer *buffer, int value) __asm__("FUN_08b8fecc");
int bufferAddPadded(void *handle, struct Buffer *buffer, int value, int width) __asm__("FUN_08b9036c");
int bufferAddDate(void *handle, struct Buffer *buffer, void *date, int mode) __asm__("FUN_08b9b01c");

int textSlotAssign(struct TextSlot *slot, void *text)
{
    void *copy;
    void *old = slot->m_text;

    if (slot->m_text)
        freeMemory(old);
    if (text) {
        copy = textRetain(text);
        slot->m_text = copy;
        if (!copy)
            return 0;
    } else {
        slot->m_text = text;
    }
    return 1;
}

int stringSlotAssign(struct TextSlot *slot, void *string)
{
    void *copy;
    void *old = slot->m_text;

    if (slot->m_text)
        stringClose(old, -1);
    if (string) {
        copy = stringCopy(string);
        slot->m_text = copy;
        if (!copy)
            return 0;
    } else {
        slot->m_text = string;
    }
    return 1;
}

int cursorWriteText(void *cursor, void *target, void *text)
{
    int result;

    if (!text)
        return 1;
    result = cursorWrite(cursor, target, textLock(text), textLength(text));
    textUnlock(text);
    return result;
}

void viewGetPoint(struct ViewRef *view, int *x, int *y)
{
    struct PointTail *tail = (struct PointTail *)&view->m_data->m_point.m_y;
    struct PointData *point = &view->m_data->m_point;

    *x = tail->m_x;
    *y = point->m_y;
}

void viewSetFlag(struct ViewRef *view, int flag, int isSet)
{
    struct ViewFlags *data = (struct ViewFlags *)view->m_data;
    data->m_flags = isSet ? data->m_flags | flag : data->m_flags & ~flag;
}

void maskFill(void *mask, int isSet)
{
    int value;

    if (isSet)
        value = 255;
    else
        value = 0;
    nfFill(mask, value, 8);
}

int patternStarts(struct Pattern *pattern, const char *text, int size)
{
    return nfStartsWith(text, size, pattern->m_text);
}

int patternStartsNoCase(struct Pattern *pattern, const char *text, int size)
{
    return nfStartsWithNoCase(text, size, pattern->m_text);
}

int bufferFinish(void *handle, struct Buffer *buffer)
{
    int size = buffer->m_size;

    buffer->m_data[buffer->m_size] = 0;
    textUnlock(handle);
    nfResizeHandle(handle, size + 1);
    return size;
}

int bufferAddSigned(void *handle, struct Buffer *buffer, int value)
{
    if (!bufferReserve(handle, buffer, formatSigned(0, value)))
        return 0;
    buffer->m_size += formatSigned(&buffer->m_data[buffer->m_size], value);
    return 1;
}

int bufferAddChar(void *handle, struct Buffer *buffer, int value)
{
    if (!bufferReserve(handle, buffer, 1))
        return 0;
    buffer->m_size += formatChar(&buffer->m_data[buffer->m_size], value);
    return 1;
}

int bufferAddBytes(void *handle, struct Buffer *buffer, const char *source, int size)
{
    if (!bufferReserve(handle, buffer, size))
        return 0;
    buffer->m_size += copyBytes(&buffer->m_data[buffer->m_size], source, size);
    return 1;
}

int bufferAppend(void *handle, const char *source, int size)
{
    struct Buffer buffer;
    int result;

    bufferOpen(handle, &buffer);
    result = bufferAddBytes(handle, &buffer, source, size);
    bufferFinish(handle, &buffer);
    return result;
}

int bufferAddHex(void *handle, struct Buffer *buffer, int value)
{
    if (!bufferReserve(handle, buffer, formatHex(0, value)))
        return 0;
    buffer->m_size += formatHex(&buffer->m_data[buffer->m_size], value);
    return 1;
}

int bufferAddOctal(void *handle, struct Buffer *buffer, int value)
{
    if (!bufferReserve(handle, buffer, formatOctal(0, value)))
        return 0;
    buffer->m_size += formatOctal(&buffer->m_data[buffer->m_size], value);
    return 1;
}

int bufferAddUnsigned(void *handle, struct Buffer *buffer, int value)
{
    if (!bufferReserve(handle, buffer, formatUnsigned(0, value)))
        return 0;
    buffer->m_size += formatUnsigned(&buffer->m_data[buffer->m_size], value);
    return 1;
}

int bufferAddPadded(void *handle, struct Buffer *buffer, int value, int width)
{
    if (!bufferReserve(handle, buffer, formatPadded(0, value, width)))
        return 0;
    buffer->m_size += formatPadded(&buffer->m_data[buffer->m_size], value, width);
    return 1;
}

int bufferAddDate(void *handle, struct Buffer *buffer, void *date, int mode)
{
    int size;
    if (!bufferReserve(handle, buffer, formatDate(0, date, mode)))
        return 0;
    size = buffer->m_size;
    buffer->m_size = size + formatDate(buffer->m_data + size, date, mode);
    return 1;
}

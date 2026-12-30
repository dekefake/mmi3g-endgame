/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct FilterInfo {
    char m_pad0[12];
    int m_kind;
    char m_pad10[12];
};

struct FilterIter {
    const char *m_text;
    int m_size;
    int m_position;
    int m_encoding;
};

struct Filter {
    int *m_defaultKind;
    char m_pad4[4];
    short m_id;
    short m_kind;
};

struct Span {
    const char *m_text;
    int m_size;
};

struct Text {
    const char *m_text;
    int m_size;
    const char *m_word;
    int m_wordSize;
};

extern char g_htmlName[] __asm__("s_0977b298");
extern char g_htmlType[] __asm__("d_0977ea38");
extern char g_textName[] __asm__("s_0977b2a4");
extern char g_textType[] __asm__("d_0977ea1c");
extern char g_xhtmlName[] __asm__("s_0977b2ac");
extern char g_xhtmlType[] __asm__("d_0977ea70");
extern struct FilterInfo g_unknownFilter __asm__("d_0977effc");
extern struct FilterInfo g_filters[] __asm__("d_0977ea00");

char *documentTypeFind(const char *name, int size) __asm__("FUN_08b93c88");
int nfEqualNoCase(const char *text, int size, const char *other, int length) __asm__("FUN_08a68d70");
void filterIterInit(struct FilterIter *iter, const char *text, int size, int encoding) __asm__("FUN_08af45bc");
int filterIterSkip(struct FilterIter *iter, int count) __asm__("FUN_08af44bc");
int filterIterCount(struct FilterIter *iter) __asm__("FUN_08af4570");
int filterIterSeek(struct FilterIter *iter, int position, int *start, int *end, int mode) __asm__("FUN_08af444c");
int filterIterRead(struct FilterIter *iter, int *size, int count) __asm__("FUN_08af4384");
int filterIterCopy(struct FilterIter *iter, int *size, void *target, int room) __asm__("FUN_08af7fe8");

char *documentTypeFromName(const char *name, int size) __asm__("FUN_08af3c4c");
void filterSetId(struct Filter *filter, int id) __asm__("FUN_08af3d54");
int filterSkip(const char *text, int size, int count, int encoding) __asm__("FUN_08af45f0");
int filterCount(const char *text, int size, int encoding) __asm__("FUN_08af462c");
int filterTakeWord(struct Text *text, int position, int encoding, int mode) __asm__("FUN_08af4664");
int filterRead(int count, struct Span *span, int encoding) __asm__("FUN_08af479c");
int filterCopy(void *target, struct Span *span, int room, int encoding) __asm__("FUN_08af84f0");

char *documentTypeFromName(const char *name, int size)
{
    char *type = documentTypeFind(name, size);

    if (type)
        return type;
    if (nfEqualNoCase(name, size, g_htmlName, 8))
        return g_htmlType;
    if (nfEqualNoCase(name, size, g_textName, 6))
        return g_textType;
    if (nfEqualNoCase(name, size, g_xhtmlName, 9))
        return g_xhtmlType;
    return 0;
}

void filterSetId(struct Filter *filter, int id)
{
    struct FilterInfo *info;
    if (id == -1)
        return;
    filter->m_id = id;
    info = (unsigned short)id > 38 ? &g_unknownFilter : &g_filters[(short)id];
    if (info->m_kind == 15 || info->m_kind == -1)
        filter->m_kind = *filter->m_defaultKind;
    else
        filter->m_kind = info->m_kind;
}

int filterSkip(const char *text, int size, int count, int encoding)
{
    struct FilterIter iter;

    filterIterInit(&iter, text, size, encoding);
    return filterIterSkip(&iter, count);
}

int filterCount(const char *text, int size, int encoding)
{
    struct FilterIter iter;

    filterIterInit(&iter, text, size, encoding);
    return filterIterCount(&iter);
}

int filterTakeWord(struct Text *text, int position, int encoding, int mode)
{
    struct FilterIter iter;
    int start;
    int end;
    int result;

    filterIterInit(&iter, text->m_text, text->m_size, encoding);
    result = filterIterSeek(&iter, position, &start, &end, mode);
    text->m_wordSize = end;
    text->m_word = text->m_text;
    text->m_text += end;
    text->m_size -= end;
    return result;
}

int filterRead(int count, struct Span *span, int encoding)
{
    struct FilterIter iter;
    int size = span->m_size;

    if (!count)
        return size;
    filterIterInit(&iter, span->m_text, size, encoding);
    return filterIterRead(&iter, &span->m_size, count);
}

int filterCopy(void *target, struct Span *span, int room, int encoding)
{
    struct FilterIter iter;

    filterIterInit(&iter, span->m_text, span->m_size, encoding);
    return filterIterCopy(&iter, &span->m_size, target, room);
}

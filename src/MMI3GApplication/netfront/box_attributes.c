/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct TextStore;
struct AttrType;
struct Owner;
struct Session;
struct PageOwner;
struct RequestData;
struct PageHost;
struct Tree;
struct Document;
struct RequestRef;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[46];
    struct TextStore *m_text;
    char m_pad44[4];
    int m_encoding;
};

struct TextStore {
    char *m_start;
};

struct AttrType {
    int m_type;
};

struct AttrValue {
    struct AttrType *m_type;
};

struct Tokens {
    const char *m_text;
    int m_size;
    const char *m_word;
    int m_wordSize;
};

struct Owner {
    struct Session **m_session;
};

struct Session {
    char m_pad0[36];
    char m_colors[1];
};

struct Box {
    char m_pad0[12];
    struct Owner *m_owner;
    char m_pad10[16];
    int m_flags;
};

struct Element {
    struct AttrType *m_type;
    char m_pad4[4];
    struct AttrValue m_value;
    char m_padc[8];
    int m_attributes;
    int m_node;
    char m_pad1c[88];
    int m_events;
    int m_link;
    char m_pad7c[12];
    int m_isHidden;
};

struct Events {
    char m_pad0[8];
    void *m_name;
    void *m_first;
    void *m_second;
    void *m_third;
    void *m_fourth;
    void *m_fifth;
};

struct PageRef {
    struct PageOwner *m_owner;
};

struct PageOwner {
    struct RequestData *m_data;
    char m_pad4[8];
    struct PageHost *m_host;
};

struct PageHost {
    char m_pad0[2976];
    char m_requests[1];
};

struct RequestData {
    char m_pad0[172];
    int m_isStarted;
};

struct Context {
    char m_pad0[8];
    struct Pool *m_pool;
    char m_padc[16];
    struct Tree *m_tree;
    char m_pending[1];
    char m_pad21[11];
    int m_flags;
};

struct Tree {
    char m_pad0[32];
    int m_flags;
};

struct AccessKey {
    int m_kind;
    int m_f4;
    char m_pad8[8];
    unsigned char m_character;
    char m_pad11[7];
};

struct Document {
    char m_pad0[2976];
    char m_requests[1];
};

struct StackContext {
    char m_pad0[12];
    struct Document *m_document;
    char m_pad10[528];
    char m_stack[1];
};

extern char g_leftName[] __asm__("s_0977d97c");
extern char g_topName[] __asm__("s_0977d984");
extern char g_rightName[] __asm__("s_0977d98c");
extern char g_bottomName[] __asm__("s_0977d994");
extern char g_tagOne[] __asm__("s_0977d9bc");
extern char g_tagTwo[] __asm__("s_0977d9cc");
extern char g_tagThree[] __asm__("s_0977d9dc");
extern char g_tagFour[] __asm__("s_0977d9ec");
extern char g_tagFive[] __asm__("d_0977d9f4");
extern char g_tagSix[] __asm__("s_0977d9f8");
extern char g_tagSeven[] __asm__("s_0977da04");
extern char g_tagEight[] __asm__("s_0977d958");
extern char g_unlimited[] __asm__("s_0977d9b0");

int attributeFind(struct Pool *pool, int list, int from, int name, int kind, int *position, int *size, int a, int b, int c) __asm__("FUN_08b1673c");
int nfEqual(const char *text, int size, const char *other, int length) __asm__("FUN_08a68cf8");
int splitLastByte(struct Tokens *tokens, int separator, int mode) __asm__("FUN_08a68358");
int tableFindName(void *table, const char *name, int size, int mode) __asm__("FUN_08b057c4");
void *requestFind(void *requests, void *object) __asm__("FUN_08b21090");
void requestAttach(struct RequestRef *request, void *found) __asm__("FUN_08b5acf8");
int requestStart(struct PageOwner *owner, void *found, struct RequestRef *request) __asm__("FUN_08b5b884");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
int elementGetTag(struct Element *element) __asm__("FUN_08b3bc94");
int elementHasEvents(struct Element *element) __asm__("FUN_08b5ca34");
int elementReadNumber(void *context, void *element, int *value) __asm__("FUN_08b5e468");
int elementFindParent(struct Context *context, void *element) __asm__("FUN_08b5e8f8");
int elementReadAttribute(struct Context *context, struct Element *element, char *text, int name, int *position, int *size) __asm__("FUN_08b5aed8");
int boxAttachPending(struct Tree *tree, void *pending, int node) __asm__("FUN_08abadac");
void trimSpaces(const char **text, int *size) __asm__("FUN_08a68b90");
int readCharacter(void *result, const char *text, int size, int encoding) __asm__("FUN_08af46e4");
int elementAddList(struct Context *context, struct Element *element) __asm__("FUN_08b5f6f8");
int elementAddBox(struct Tree *tree, int node) __asm__("FUN_08b6187c");
void requestDetach(void *requests, void *object) __asm__("FUN_08b61b0c");
int stackPush(void *stack, void *item) __asm__("FUN_08a6b414");
void contextFail(void *context, int error) __asm__("FUN_08b5a89c");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
int parseLength(const char *text, int size, int *length) __asm__("FUN_08b63a20");

int elementGetSide(struct Context *context, struct Element *element) __asm__("FUN_08b5b280");
int colorFromName(struct Box *box, const char *name, int size) __asm__("FUN_08b5b838");
int requestBegin(void *object, void *unused, struct RequestRef *request, struct PageRef *page) __asm__("FUN_08b5b980");
void boxSetTop(struct Box *box, int style) __asm__("FUN_08b5c734");
void boxSetRight(struct Box *box, int style) __asm__("FUN_08b5c74e");
void boxSetBottom(struct Box *box, int style) __asm__("FUN_08b5c76a");
void boxSetLeft(struct Box *box, int style) __asm__("FUN_08b5c788");
void boxSetKind(struct Box *box, int style) __asm__("FUN_08b5c7a8");
void elementClearEvents(struct Context *context, struct Element *element) __asm__("FUN_08b5cb84");
int elementDropEvents(void *unused, void *unused2, struct Element *element, struct Context *context) __asm__("FUN_08b5cc28");
int tagIsKnown(const char *name, int size) __asm__("FUN_08b5d460");
int elementGetNumber(void *context, void *element) __asm__("FUN_08b5e530");
int elementGetIndex(struct Context *context, void *unused, void *element, int *index) __asm__("FUN_08b5ede8");
int layoutAttach(struct Context *context, void *unused, struct Element *element) __asm__("FUN_08b603d0");
int accessKeyParse(struct Context *context, const char *text, int size) __asm__("FUN_08b60414");
int elementAdd(struct Context *context, struct Element *element) __asm__("FUN_08b619c4");
void requestPush(struct StackContext *context, void *object) __asm__("FUN_08b61d5c");
int parseSpan(const char *text, int size, int *length) __asm__("FUN_08b63d3c");
int elementGetSpan(struct Context *context, struct Element *element, int *length) __asm__("FUN_08b63dc4");

int elementGetSide(struct Context *context, struct Element *element)
{
    int position;
    int size;
    char *text;
    int side = 0;

    if (!attributeFind(context->m_pool, element->m_attributes, 0, 50, 12, &position, &size, 0, 0, 0)) {
        side = 0;
    } else {
        text = context->m_pool->m_text->m_start;
        if (nfEqual(&context->m_pool->m_text->m_start[position], size, g_leftName, 4)) {
            side = 1;
        } else if (nfEqual(&text[position], size, g_topName, 4)) {
            side = 2;
        } else if (nfEqual(&text[position], size, g_rightName, 5)) {
            side = 5;
        } else if (nfEqual(&text[position], size, g_bottomName, 8))
            side = 3;
    }
    return side;
}

int colorFromName(struct Box *box, const char *name, int size)
{
    struct Tokens tokens;

    tokens.m_text = name;
    tokens.m_size = size;
    if (!splitLastByte(&tokens, 46, 3))
        return -1;
    return tableFindName((*box->m_owner->m_session)->m_colors, tokens.m_word, tokens.m_wordSize, 2);
}

int requestBegin(void *object, void *unused, struct RequestRef *request, struct PageRef *page)
{
    struct PageOwner *owner = page->m_owner;
    void *found = requestFind(page->m_owner->m_host->m_requests, object);

    if (found) {
        requestAttach(request, found);
        if (!owner->m_data->m_isStarted)
            requestStart(owner, found, request);
    }
    return 0;
}

void boxSetTop(struct Box *box, int style)
{
    box->m_flags = (box->m_flags & ~15) | style;
}

void boxSetRight(struct Box *box, int style)
{
    box->m_flags = (box->m_flags & ~240) | style;
}

void boxSetBottom(struct Box *box, int style)
{
    box->m_flags = (box->m_flags & ~3840) | style;
}

void boxSetLeft(struct Box *box, int style)
{
    box->m_flags = (box->m_flags & ~61440) | style;
}

void boxSetKind(struct Box *box, int style)
{
    box->m_flags = (box->m_flags & ~983040) | style;
}

void elementClearEvents(struct Context *context, struct Element *element)
{
    struct Events *events;
    void *name;
    void *first;
    void *second;
    void *third;
    void *fourth;
    void *fifth;

    if (element->m_events) {
        events = (struct Events *)(poolAt(context->m_pool, element->m_events) + context->m_pool->m_entryOffset);
        name = events->m_name;
        if (events->m_name)
            stringClose(name, -1);
        first = events->m_first;
        if (events->m_first)
            freeMemory(first);
        second = events->m_second;
        if (events->m_second)
            freeMemory(second);
        third = events->m_third;
        if (events->m_third)
            freeMemory(third);
        fourth = events->m_fourth;
        if (events->m_fourth)
            freeMemory(fourth);
        fifth = events->m_fifth;
        if (events->m_fifth)
            freeMemory(fifth);
        nodeDelete(context->m_pool, element->m_events);
        element->m_events = 0;
    }
}

int elementDropEvents(void *unused, void *unused2, struct Element *element, struct Context *context)
{
    int link;

    if (element->m_type->m_type == 2 && element->m_value.m_type->m_type == 12 && elementGetTag(element) != 28 && elementHasEvents(element)) {
        link = element->m_link;
        if (element->m_link) {
            nodeDelete(context->m_pool, link);
            element->m_link = 0;
        }
        if (element->m_events)
            elementClearEvents(context, element);
    }
    return 0;
}

int tagIsKnown(const char *name, int size)
{
    if (nfEqual(name, size, g_tagOne, 13) || nfEqual(name, size, g_tagTwo, 12) ||
           nfEqual(name, size, g_tagThree, 13) || nfEqual(name, size, g_tagFour, 5) ||
           nfEqual(name, size, g_tagFive, 3) || nfEqual(name, size, g_tagSix, 10) ||
           nfEqual(name, size, g_tagSeven, 8) || nfEqual(name, size, g_tagEight, 6))
        return 1;
    return 0;
}

int elementGetNumber(void *context, void *element)
{
    int value;

    if (!elementReadNumber(context, element, &value))
        return 0;
    return value;
}

int elementGetIndex(struct Context *context, void *unused, void *element, int *index)
{
    int size;
    int position;
    char *text;
    char *row;
    int parent = elementFindParent(context, element);
    if (!parent)
        return 0;
    text = context->m_pool->m_text->m_start;
    row = poolAt(context->m_pool, parent);
    if (!elementReadAttribute(context, (struct Element *)(row + context->m_pool->m_entryOffset), text, 95, &position, &size))
        return 0;
    if (size != 4 || position < 0)
        return 0;
    *index = position;
    return 1;
}

int layoutAttach(struct Context *context, void *unused, struct Element *element)
{
    int result;
    struct Tree *tree = context->m_tree;

    if (!element->m_node)
        return 1;
    tree->m_flags |= 2048;
    result = boxAttachPending(context->m_tree, context->m_pending, element->m_node);
    tree->m_flags &= ~2048;
    return result;
}

int accessKeyParse(struct Context *context, const char *text, int size)
{
    struct AccessKey key;
    const char *start;
    int length;

    start = text;
    length = size;
    trimSpaces(&start, &length);
    if (readCharacter(&key, start, length, context->m_pool->m_encoding) < 0)
        return 0;
    if (key.m_f4 != 2)
        return 0;
    return key.m_character;
}

int elementAdd(struct Context *context, struct Element *element)
{
    int result;
    context->m_flags |= 8;
    if (elementGetTag(element) != 30 && elementGetTag(element) != 31 &&
        (elementGetTag(element) == 7 || elementGetTag(element) == 35 ||
         (elementGetTag(element) == 5 && element->m_isHidden)) &&
        elementAddList(context, element))
        result = 1;
    else
        result = elementAddBox(context->m_tree, element->m_node);
    element->m_node = 0;
    return result;
}

void requestPush(struct StackContext *context, void *object)
{
    void *item;

    requestDetach(context->m_document->m_requests, object);
    item = object;
    if (stackPush(context->m_stack, &item) < 0)
        contextFail(context, 4096);
}

int parseSpan(const char *text, int size, int *length)
{
    if (size <= 0)
        return 0;
    if (size == nfStrlen(g_unlimited) && nfEqual(text, size, g_unlimited, nfStrlen(g_unlimited))) {
        *length = 2147483647;
        return 1;
    }
    return parseLength(text, size, length);
}

int elementGetSpan(struct Context *context, struct Element *element, int *length)
{
    int position;
    int size;
    int value;
    int textSize;

    *length = 2147483647;
    if (!attributeFind(context->m_pool, element->m_attributes, 0, 85, 12, &position, &size, 0, 0, 0))
        return 0;
    textSize = size;
    if (size <= 0)
        return 0;
    if (!parseSpan(&context->m_pool->m_text->m_start[position], textSize, &value))
        return 0;
    *length = value;
    return 1;
}

/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct LayoutOps;
struct Owner;
struct Tree;
struct Session;
struct ImageData;
struct AttrType;
struct StreamRef;
struct StreamHead;
struct StreamData;
struct StreamInfo;
struct ViewHost;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
};

struct LayoutOps {
    char m_pad0[104];
    void (*m_open)();
    char m_pad6c[12];
    void (*m_close)();
};

struct Context {
    struct LayoutOps *m_ops;
    char m_pad4[8];
    struct Owner *m_owner;
    char m_pad10[12];
    struct Tree *m_tree;
    char m_pending[1];
};

struct Owner {
    struct Session **m_session;
    char m_pad4[2972];
    char m_requests[1];
};

struct Session {
    int m_f0;
    char m_pad4[46416];
};

struct SessionTail {
    int m_isDirty;
};

struct Tree {
    char m_pad0[32];
    int m_flags;
};

struct Element {
    char m_pad0[24];
    int m_node;
};

struct Item {
    int m_kind;
    char m_pad4[4];
    int m_target;
    char m_padc[16];
};

struct Placement {
    int m_f0;
    char m_pad4[20];
};

struct Image {
    struct ImageData *m_data;
};

struct ImageData {
    char m_pad0[24];
    int m_frame;
};

struct Frame {
    char m_pad0[8];
    int m_height;
};

struct TagEntry {
    struct AttrType *m_type;
    char m_pad4[32];
    int m_index;
};

struct AttrType {
    int m_type;
};

struct TreeHost {
    char m_pad0[8];
    struct Pool *m_pool;
    struct Owner *m_owner;
};

struct Event {
    int m_kind;
    int m_id;
    void *m_target;
};

struct Link {
    char m_pad0[2];
    short m_isDone;
    int m_id;
    struct StreamRef *m_stream;
};

struct StreamRef {
    struct StreamHead *m_head;
};

struct StreamHead {
    struct StreamData *m_data;
};

struct StreamData {
    struct StreamInfo *m_info;
};

struct StreamInfo {
    char m_pad0[28];
    int m_id;
};

struct Submit {
    struct ViewHost *m_view;
    void *m_url;
    void *m_body;
    int m_method;
    char m_pad10[4];
    int m_isUser;
    int m_isBlank;
};

struct ViewHost {
    struct Session **m_session;
    char m_pad4[4652];
    char m_marks[1];
};

struct Page {
    char m_pad0[40];
    struct ViewHost *m_view;
};

struct Request {
    char m_pad0[20];
    void *m_url;
    void *m_body;
    int m_method;
    int m_kind;
};

struct Mark {
    char m_pad0[20];
    char m_name[1];
};

struct MarkState {
    char m_pad0[12];
    int m_flags;
};

struct Attribute {
    int m_kind;
    void *m_text;
    char m_pad8[40];
};

int elementPrepare(struct Context *context, void *name, struct Element *element, void *value, int *node) __asm__("FUN_08b5eb44");
int elementOpen(struct Context *context, int node, void *name, struct Element *element) __asm__("FUN_08b67348");
int boxAttachPending(struct Tree *tree, void *pending, int node) __asm__("FUN_08abadac");
void contextFail(void *context, int error) __asm__("FUN_08b5a89c");
int layoutOpen(struct Context *context, void *element, void *value) __asm__("FUN_08b6756c");
int elementBegin(struct Context *context, void *name, struct Element *element, void *value, int isBlock) __asm__("FUN_08b67698");
int treeAppend(struct Tree *tree, int node) __asm__("FUN_08b61784");
int contextSetItem(struct Context *context, struct Item *item) __asm__("FUN_08b639b0");
int contextNext(struct Context *context) __asm__("FUN_08b69514");
int layoutClose(struct Context *context, void *element, void *value) __asm__("FUN_08b6b9ac");
int elementPlace(struct Context *context, void *name, struct Element *element, void *value, struct Placement *placement) __asm__("FUN_08b6d31c");
int treePlace(struct Tree *tree, int node, struct Placement *placement) __asm__("FUN_08b61384");
int parseSigned(const char *text, int size, char **end, int *rest, int base, int mode) __asm__("FUN_08a68f48");
struct Frame *imageLockFrame(struct Image *image, int frame) __asm__("FUN_08a7bf30");
void imageUnlockFrame(struct Image *image, int frame) __asm__("FUN_08a7bf7c");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
void *stringCopy(void *string) __asm__("FUN_08aeea40");
int browserSubmit(void *browser, int mode, struct Submit *submit) __asm__("FUN_08a47f48");
int marksFind(void *marks, void *name) __asm__("FUN_08b7e6c0");
void attributeReset(struct Attribute *attribute, int isNew) __asm__("FUN_08a8ab94");
int domGetAttribute(void *requests, int index, struct Attribute *attribute, int mode) __asm__("FUN_08a8a8bc");
void *textRetain(void *text) __asm__("FUN_08b8f718");

int elementBeginBox(struct Context *context, void *name, struct Element *element, void *value) __asm__("FUN_08b674dc");
void contextOpen(struct Context *context, void *element, void *value) __asm__("FUN_08b67668");
int elementBeginBlock(struct Context *context, void *name, struct Element *element, void *value) __asm__("FUN_08b681c8");
int contextStart(struct Context *context, int target) __asm__("FUN_08b697e0");
void contextClose(struct Context *context, void *element, void *value) __asm__("FUN_08b6bd60");
int elementBeginPlaced(struct Context *context, void *name, struct Element *element, void *value) __asm__("FUN_08b6d5a8");
int parseInteger(const char *text, int size, int *value) __asm__("FUN_08b6dbfc");
int imageGetHeight(struct Image *image) __asm__("FUN_08b74138");
int treeIsText(struct TreeHost *host, int node) __asm__("FUN_08b75a10");
int linkMatches(void *owner, struct Link *link, struct Event *event) __asm__("FUN_08b77448");
void pageSubmit(struct Page *page, void *unused, struct Request *request) __asm__("FUN_08b774d0");
int markFind(struct Page *page, void *unused, struct Mark *mark, struct MarkState *state) __asm__("FUN_08b7869c");
int treeGetIndex(struct TreeHost *host, int node) __asm__("FUN_08b79090");
int parsePercent(const char *text, int size, int *unit) __asm__("FUN_08b7bd20");
int parseLengthUnit(const char *text, int size, int *unit) __asm__("FUN_08bc2d40");
void *treeCopyText(struct TreeHost *host, int node) __asm__("FUN_08b7d5a0");

int elementBeginBox(struct Context *context, void *name, struct Element *element, void *value)
{
    int isAttached;
    struct Tree *tree = context->m_tree;

    if (elementPrepare(context, name, element, value, &element->m_node)) {
        elementOpen(context, element->m_node, name, element);
        tree->m_flags |= 2048;
        isAttached = boxAttachPending(tree, context->m_pending, element->m_node);
        tree->m_flags &= ~2048;
        if (isAttached)
            return 1;
    }
    contextFail(context, 4096);
    return 0;
}

void contextOpen(struct Context *context, void *element, void *value)
{
    void (*open)();

    open = context->m_ops->m_open;
    if (!context->m_ops->m_open)
        layoutOpen(context, element, value);
    else
        open(context, element, value);
}

int elementBeginBlock(struct Context *context, void *name, struct Element *element, void *value)
{
    if (elementBegin(context, name, element, value, 1))
        return treeAppend(context->m_tree, element->m_node);
    return 0;
}

int contextStart(struct Context *context, int target)
{
    struct Item item;

    item.m_kind = 4;
    item.m_target = target;
    contextSetItem(context, &item);
    ((struct SessionTail *)(*context->m_owner->m_session + 1))->m_isDirty = 1;
    return contextNext(context);
}

void contextClose(struct Context *context, void *element, void *value)
{
    void (*close)();

    close = context->m_ops->m_close;
    if (!context->m_ops->m_close)
        layoutClose(context, element, value);
    else
        close(context, element, value);
}

int elementBeginPlaced(struct Context *context, void *name, struct Element *element, void *value)
{
    struct Placement placement;
    int isPlaced = elementPlace(context, name, element, value, &placement);
    int result = isPlaced;

    if (isPlaced)
        result = treePlace(context->m_tree, element->m_node, &placement);
    return result;
}

int parseInteger(const char *text, int size, int *value)
{
    char *end;
    int rest;
    int result;

    if (size <= 0)
        return -8;
    result = parseSigned(text, size, &end, &rest, 10, 0);
    if (rest > 0)
        return -8;
    *value = result;
    return 0;
}

int imageGetHeight(struct Image *image)
{
    int height;
    int frame = image->m_data->m_frame;

    if (image->m_data->m_frame == -1)
        return -1;
    height = imageLockFrame(image, frame)->m_height;
    imageUnlockFrame(image, frame);
    return height;
}

int treeIsText(struct TreeHost *host, int node)
{
    return *(int *)(host->m_pool->m_entryOffset + poolAt(host->m_pool, node)) == 7;
}

int linkMatches(void *owner, struct Link *link, struct Event *event)
{
    struct StreamRef *stream;
    int id;

    if (link->m_isDone)
        return 0;
    stream = link->m_stream;
    if (!link->m_stream)
        return 0;
    if (event->m_kind == 110)
        id = stream->m_head->m_data->m_info->m_id;
    else
        id = link->m_id;
    if (!id)
        return 0;
    if (id != event->m_id)
        return 0;
    event->m_target = owner;
    return 1;
}

void pageSubmit(struct Page *page, void *unused, struct Request *request)
{
    struct Submit submit;
    void *url;
    void *result;
    void *body;

    if (request->m_url) {
        nfFill(&submit, 0, 28);
        url = request->m_url;
        submit.m_view = page->m_view;
        result = stringCopy(url);
        body = request->m_body;
        submit.m_url = result;
        if (body)
            submit.m_body = stringCopy(body);
        submit.m_method = request->m_method;
        submit.m_isUser = 1;
        submit.m_isBlank = request->m_kind == 110;
        browserSubmit(*page->m_view->m_session, 0, &submit);
    }
}

int markFind(struct Page *page, void *unused, struct Mark *mark, struct MarkState *state)
{
    char *marks = page->m_view->m_marks;

    state->m_flags |= 4;
    return marksFind(marks, mark->m_name);
}

int treeGetIndex(struct TreeHost *host, int node)
{
    struct TagEntry *entry = (struct TagEntry *)(poolAt(host->m_pool, node) + host->m_pool->m_entryOffset);

    if (entry->m_type->m_type != 2)
        return 0;
    return entry->m_index;
}

int parsePercent(const char *text, int size, int *unit)
{
    char *end;
    int rest;
    int value = parseSigned(text, size, &end, &rest, 10, 0);
    if (unit)
        *unit = rest > 0 && *end == '%' ? 4 : 0;
    return value;
}

int parseLengthUnit(const char *text, int size, int *unit)
{
    char *end;
    int rest;
    int value = parseSigned(text, size, &end, &rest, 10, 0);
    if (unit)
        *unit = rest > 0 && *end == '%' ? 4 : 0;
    return value;
}

void *treeCopyText(struct TreeHost *host, int node)
{
    struct Attribute attribute;
    void *text;
    int index = treeGetIndex(host, node);

    if (!index)
        return 0;
    attributeReset(&attribute, 1);
    attribute.m_kind = 0;
    if (!domGetAttribute(host->m_owner->m_requests, index, &attribute, 0))
        text = 0;
    else
        text = textRetain(attribute.m_text);
    attributeReset(&attribute, 0);
    return text;
}

/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct List;
struct ListNode;

struct List {
    int m_count;
    char m_pad4[4];
    struct ListNode *m_first;
    struct ListNode *m_last;
};

struct ListNode {
    void *m_item;
    struct ListNode *m_next;
};

struct Stack {
    struct List *m_items;
};

struct Text {
    char *m_data;
    unsigned m_length;
};

struct Module {
    char m_pad0[28];
    const char *m_path;
    char *m_address;
    char m_pad24[4];
    void *m_scheme;
    void *m_host;
    void *m_name;
    int m_isLoaded;
};

struct Library {
    void *m_name;
    char m_pad4[32];
};

struct Block {
    char m_pad0[8];
    int m_value;
};

void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
void slimOutOfMemory(void) __asm__("FUN_08bf05b8");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
void *nfRealloc(void *memory, int size) __asm__("FUN_08b04c0c");
struct ListNode *listNodeNew(void) __asm__("FUN_08c403a4");
struct List *listNew(void) __asm__("FUN_08c403cc");
void memoryFree(void *memory) __asm__("FUN_08c40084");
void *listRemoveFirst(struct List *list) __asm__("FUN_08c40558");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
char *nfStrcpy(char *target, const char *text) __asm__("FUN_08a69328");
char *nfStrncpy(char *target, const char *text, int size) __asm__("FUN_08a69388");
int strcmp(const char *first, const char *second) __asm__("FUN_0804ae2c");
int slimTextLength(const char *text) __asm__("FUN_08c40acc");
char *moduleGetPath(struct Module *module) __asm__("FUN_08c415d8");
void urlAppend(char *target, const char *path) __asm__("FUN_08c41484");

void *memoryNew(int count, int size) __asm__("FUN_08c40050");
void *memoryResize(void *memory, int size) __asm__("FUN_08c400a8");
int byteIsHigh(const char *text) __asm__("FUN_08c400fc");
int listAddLast(struct List *list, void *item) __asm__("FUN_08c40458");
int listAddFirst(struct List *list, void *item) __asm__("FUN_08c40504");
struct Stack *stackNew(void) __asm__("FUN_08c40654");
int stackPush(struct Stack *stack, void *item) __asm__("FUN_08c406d4");
void *stackPop(struct Stack *stack) __asm__("FUN_08c40720");
int stackIsEmpty(struct Stack *stack) __asm__("FUN_08c40744");
int stackCount(struct Stack *stack) __asm__("FUN_08c40768");
void *stackTop(struct Stack *stack) __asm__("FUN_08c40786");
int textReserve(struct Text *text, unsigned length) __asm__("FUN_08c4094c");
char *textCopyLimit(const char *text, unsigned size) __asm__("FUN_08c40f6c");
char *textCopy(const char *text) __asm__("FUN_08c40fdc");
int textCompare(const char *first, const char *second) __asm__("FUN_08c411a4");
char *moduleGetAddress(struct Module *module) __asm__("FUN_08c4194c");
void moduleClear(struct Module *module) __asm__("FUN_08c42404");
void moduleSetPath(struct Module *module, const char *path) __asm__("FUN_08c4245c");
struct Library *libraryNew(void *name) __asm__("FUN_08c427c0");
int blockGetValue(struct Block *block) __asm__("FUN_08c446cc");

void *memoryNew(int count, int size)
{
    void *memory = nfAllocZeroed(count * size);

    if (!memory)
        slimOutOfMemory();
    return memory;
}

void *memoryResize(void *memory, int size)
{
    void *result;

    if (!memory)
        result = nfAlloc(size);
    else
        result = nfRealloc(memory, size);
    if (!result)
        slimOutOfMemory();
    return result;
}

int byteIsHigh(const char *text)
{
    return (*text & 0x80) >> 7;
}

int listAddLast(struct List *list, void *item)
{
    struct ListNode *last;
    struct ListNode *node;

    if (!list)
        return 0;
    last = list->m_last;
    node = listNodeNew();
    if (!node)
        return 0;
    node->m_item = item;
    if (!last) {
        list->m_last = node;
        list->m_first = node;
    } else {
        last->m_next = node;
        list->m_last = node;
    }
    list->m_count++;
    return 1;
}

int listAddFirst(struct List *list, void *item)
{
    struct ListNode *first;
    struct ListNode *node;
    int count;

    if (!list)
        return 0;
    first = list->m_first;
    node = listNodeNew();
    if (!node)
        return 0;
    node->m_item = item;
    if (!first)
        list->m_last = node;
    else
        node->m_next = first;
    count = list->m_count;
    list->m_first = node;
    list->m_count = count + 1;
    return 1;
}

struct Stack *stackNew(void)
{
    struct Stack *stack = memoryNew(1, 4);
    if (stack) {
        stack->m_items = listNew();
        if (!stack->m_items) {
            memoryFree(stack);
            stack = 0;
        }
    }
    return stack;
}

int stackPush(struct Stack *stack, void *item)
{
    int result;

    if (!stack)
        result = 0;
    else
        result = listAddFirst(stack->m_items, item);
    return result;
}

void *stackPop(struct Stack *stack)
{
    int result;

    if (!stack)
        result = 0;
    else
        result = listRemoveFirst(stack->m_items);
    return result;
}

int stackIsEmpty(struct Stack *stack)
{
    int isEmpty = 0;
    if (!stack || !stack->m_items || !stack->m_items->m_count)
        isEmpty = 1;
    return isEmpty;
}

int stackCount(struct Stack *stack)
{
    struct List *items;

    if (!stack)
        return 0;
    items = stack->m_items;
    if (!stack->m_items)
        return 0;
    return items->m_count;
}

void *stackTop(struct Stack *stack)
{
    if (!stack)
        return 0;
    if (stack->m_items && stack->m_items->m_first)
        return stack->m_items->m_first->m_item;
    return 0;
}

int textReserve(struct Text *text, unsigned length)
{
    if (!text)
        return 0;
    if (text->m_length <= length)
        return 1;
    if (text->m_data) {
        char *data = memoryResize(text->m_data, length + 1);
        if (data) {
            text->m_data = data;
            text->m_length = length;
            data[length] = 0;
        } else {
            text->m_length = 0;
            return 0;
        }
    }
    return 1;
}

char *textCopyLimit(const char *text, unsigned size)
{
    char *copy;
    if (!text)
        return 0;
    copy = memoryNew(size + 1, 1);
    if (copy) {
        if ((unsigned)nfStrlen(text) <= size)
            nfStrcpy(copy, text);
        else
            nfStrncpy(copy, text, size);
    }
    return copy;
}

char *textCopy(const char *text)
{
    char *copy;

    if (!text)
        return 0;
    copy = memoryNew(nfStrlen(text) + 1, 1);
    if (copy)
        nfStrcpy(copy, text);
    return copy;
}

int textCompare(const char *first, const char *second)
{
    if (!first || !second)
        return 0;
    return strcmp(first, second);
}

char *moduleGetAddress(struct Module *module)
{
    if (!module || !module->m_isLoaded)
        return 0;
    if (!module->m_address) {
        module->m_address = memoryNew(slimTextLength(moduleGetPath(module)) + 1, 1);
        *module->m_address = 0;
        if (module->m_address && module->m_path)
            urlAppend(module->m_address, module->m_path);
    }
    return module->m_address;
}

void moduleClear(struct Module *module)
{
    if (module->m_scheme)
        memoryFree(module->m_scheme);
    module->m_scheme = 0;
    if (module->m_host)
        memoryFree(module->m_host);
    module->m_host = 0;
    if (module->m_name)
        memoryFree(module->m_name);
    module->m_name = 0;
    if (module->m_address)
        memoryFree(module->m_address);
    module->m_address = 0;
}

void moduleSetPath(struct Module *module, const char *path)
{
    char *copy;
    if (!module || !path)
        return;
    copy = memoryNew(1, slimTextLength(path) + 1);
    if (copy) {
        nfStrcpy(copy, path);
        if (module->m_path)
            memoryFree((void *)module->m_path);
        module->m_path = copy;
        moduleClear(module);
    }
}

struct Library *libraryNew(void *name)
{
    struct Library *library = memoryNew(1, 36);

    if (!library)
        return 0;
    library->m_name = name;
    return library;
}

int blockGetValue(struct Block *block)
{
    if (!block)
        return 0;
    return block->m_value;
}

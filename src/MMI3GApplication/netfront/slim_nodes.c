/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Scope;
struct Cell;
struct Link;

struct Compiler {
    char m_pad0[24];
    void *m_pool;
};

struct Triple {
    int m_first;
    int m_second;
    int m_third;
};

struct Pair {
    int m_first;
    int m_second;
};

struct Buffer {
    int m_size;
    char *m_data;
};

struct Label {
    int m_kind;
    int m_position;
    char m_pad8[12];
};

struct Table {
    void *m_items;
    int m_kind;
    int m_count;
};

struct Symbol {
    char m_pad0[20];
    struct Scope *m_scope;
};

struct Scope {
    char m_pad0[24];
    short m_count;
};

struct Expression {
    int m_kind;
    int m_line;
    int m_left;
    int m_right;
    char m_pad10[8];
};

struct Constant {
    int m_type;
    char m_pad4[4];
    int m_value;
};

struct Name {
    int m_size;
    const char *m_data;
};

struct Function {
    char m_pad0[32];
    int *m_code;
    int m_count;
};

struct Cell {
    struct Cell *m_next;
    int m_value;
};

struct CellList {
    struct Cell *m_first;
    struct Cell *m_last;
    int m_count;
};

extern char s_fileAndLine[] __asm__("s_097a3a34");
extern char s_nullPointer[] __asm__("s_097a3fec");

void *memoryNew(int count, int size) __asm__("FUN_08c40050");
void compilerOutOfMemory(struct Compiler *compiler) __asm__("FUN_08c51328");
void *poolNew(void *pool, int size) __asm__("FUN_08c50820");
void reportError(int code, int level, const char *format, const char *text) __asm__("FUN_08c400ec");
void *memoryResize(void *memory, int size) __asm__("FUN_08c400a8");
void memoryFree(void *memory) __asm__("FUN_08c40084");
void tableClear(struct Table *table) __asm__("FUN_08c50710");
void *memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
struct Symbol *symbolNew(void *table, int kind, int name) __asm__("FUN_08c51050");
void *poolNewZeroed(void *pool, int count, int size) __asm__("FUN_08c508a0");
int poolCopyText(void *pool, const char *text) __asm__("FUN_08c50930");
void compilerFree(struct Compiler *compiler, void *memory) __asm__("FUN_08c523f4");
int poolCopyBytes(void *pool, const char *data, int size) __asm__("FUN_08c508e4");

struct Triple *tripleNew(struct Compiler *compiler, int first, int second, int third) __asm__("FUN_08c46078");
struct Pair *pairNew(struct Compiler *compiler, int first, int second) __asm__("FUN_08c46344");
struct Pair *pairNewChecked(struct Compiler *compiler, int first, int second) __asm__("FUN_08c46394");
int bufferGrow(struct Buffer *buffer, char **end, int size) __asm__("FUN_08c502b8");
char *bufferGetData(struct Buffer *buffer) __asm__("FUN_08c5030c");
struct Label *labelNew(int kind, int position) __asm__("FUN_08c5033c");
struct Table *tableNew(int count, int kind) __asm__("FUN_08c5047c");
int tableFree(struct Table *table) __asm__("FUN_08c5072c");
void *memoryCopy(const void *source, int size) __asm__("FUN_08c50768");
struct Label *labelNewAt(int position) __asm__("FUN_08c507a8");
struct Symbol *symbolAdd(void *table, int name, unsigned short kind, struct Scope *scope) __asm__("FUN_08c510dc");
struct Expression *expressionNew(struct Compiler *compiler, int kind, int line) __asm__("FUN_08c51b04");
struct Expression *expressionNewPair(struct Compiler *compiler, int line, int left, int right) __asm__("FUN_08c51b5c");
void *expressionNewUnary(struct Compiler *compiler, int line, int operator, struct Constant *operand) __asm__("FUN_08c51cb8");
struct Expression *expressionNewText(struct Compiler *compiler, int line, const char *text) __asm__("FUN_08c51e84");
struct Expression *expressionNewName(struct Compiler *compiler, int line, struct Name *name) __asm__("FUN_08c51fa8");
int functionAddCode(struct Function *function, int code) __asm__("FUN_08c52344");
int functionAddPair(struct Function *function, struct Pair *pair) __asm__("FUN_08c5239c");
void compilerFreeName(struct Compiler *compiler, struct Name *name) __asm__("FUN_08c52494");
struct Link *linkNew(struct Compiler *compiler) __asm__("FUN_08c5319c");
void cellListAdd(struct Compiler *compiler, struct CellList *list, int value) __asm__("FUN_08c531e0");

struct Triple *tripleNew(struct Compiler *compiler, int first, int second, int third)
{
    struct Triple *triple = memoryNew(1, 12);

    if (!triple) {
        compilerOutOfMemory(compiler);
        return 0;
    }
    triple->m_first = first;
    triple->m_second = second;
    triple->m_third = third;
    return triple;
}

struct Pair *pairNew(struct Compiler *compiler, int first, int second)
{
    struct Pair *pair = poolNew(compiler->m_pool, 8);

    if (!pair) {
        compilerOutOfMemory(compiler);
    } else {
        pair->m_first = first;
        pair->m_second = second;
    }
    return pair;
}

struct Pair *pairNewChecked(struct Compiler *compiler, int first, int second)
{
    struct Pair *pair = poolNew(compiler->m_pool, 8);

    if (!pair) {
        reportError(39, 1, s_fileAndLine, s_nullPointer);
        compilerOutOfMemory(compiler);
    } else {
        pair->m_first = first;
        pair->m_second = second;
    }
    return pair;
}

int bufferGrow(struct Buffer *buffer, char **end, int size)
{
    char *data;

    if (!buffer)
        return 0;
    data = memoryResize(buffer->m_data, buffer->m_size + size);
    if (!data)
        return 0;
    buffer->m_data = data;
    if (end)
        *end = buffer->m_size + data;
    buffer->m_size += size;
    return 1;
}

char *bufferGetData(struct Buffer *buffer)
{
    if (!buffer)
        return 0;
    return buffer->m_data;
}

struct Label *labelNew(int kind, int position)
{
    struct Label *label = 0;
    if (kind) {
        label = memoryNew(1, 20);
        if (label) {
            label->m_kind = kind;
            label->m_position = position;
        }
    }
    return label;
}

struct Table *tableNew(int count, int kind)
{
    struct Table *table;
    void *items;

    if (!count)
        return 0;
    table = memoryNew(1, 12);
    if (table) {
        table->m_kind = kind;
        table->m_count = count;
        items = memoryNew(1, count << 2);
        table->m_items = items;
        if (!items) {
            memoryFree(table);
            return 0;
        }
    }
    return table;
}

int tableFree(struct Table *table)
{
    if (table) {
        tableClear(table);
        memoryFree(table->m_items);
        memoryFree(table);
    }
    return 0;
}

void *memoryCopy(const void *source, int size)
{
    void *copy = memoryNew(1, size);

    memcpy(copy, source, size);
    return copy;
}

struct Label *labelNewAt(int position)
{
    struct Label *label = memoryNew(1, 20);

    if (!label)
        return 0;
    label->m_position = position;
    return label;
}

struct Symbol *symbolAdd(void *table, int name, unsigned short kind, struct Scope *scope)
{
    struct Symbol *symbol = symbolNew(table, kind, name);

    if (symbol) {
        symbol->m_scope = scope;
        scope->m_count++;
    }
    return symbol;
}

struct Expression *expressionNew(struct Compiler *compiler, int kind, int line)
{
    struct Expression *expression;

    if (!compiler)
        return 0;
    expression = poolNewZeroed(compiler->m_pool, 1, 24);
    if (!expression) {
        compilerOutOfMemory(compiler);
    } else {
        expression->m_kind = kind;
        expression->m_line = line;
    }
    return expression;
}

struct Expression *expressionNewPair(struct Compiler *compiler, int line, int left, int right)
{
    struct Expression *expression = 0;
    if (compiler) {
        expression = expressionNew(compiler, 0, line);
        if (expression) {
            expression->m_left = left;
            expression->m_right = right;
        }
    }
    return expression;
}

void *expressionNewUnary(struct Compiler *compiler, int line, int operator, struct Constant *operand)
{
    struct Expression *expression;
    if (operator == 31 && operand->m_type == 13) {
        operand->m_value = -operand->m_value;
        return operand;
    }
    expression = expressionNew(compiler, 5, line);
    if (expression) {
        expression->m_left = operator;
        expression->m_right = (int)operand;
    }
    return expression;
}

struct Expression *expressionNewText(struct Compiler *compiler, int line, const char *text)
{
    struct Expression *expression = expressionNew(compiler, 9, line);
    if (expression) {
        expression->m_left = poolCopyText(compiler->m_pool, text);
        if (!expression->m_left)
            compilerOutOfMemory(compiler);
    }
    compilerFree(compiler, (void *)text);
    return expression;
}

struct Expression *expressionNewName(struct Compiler *compiler, int line, struct Name *name)
{
    struct Expression *expression = expressionNew(compiler, 15, line);
    if (expression) {
        const char *data = name->m_data;
        expression->m_left = name->m_size;
        expression->m_right = poolCopyBytes(compiler->m_pool, data, name->m_size);
        if (!expression->m_right)
            compilerOutOfMemory(compiler);
    }
    compilerFreeName(compiler, name);
    return expression;
}

int functionAddCode(struct Function *function, int code)
{
    int *codes;
    int count;
    if (!function || !code)
        return 1;
    codes = memoryResize(function->m_code, function->m_count * 4 + 4);
    if (!codes)
        return 0;
    count = function->m_count;
    function->m_code = codes;
    codes[count] = code;
    function->m_count = count + 1;
    return 1;
}

int functionAddPair(struct Function *function, struct Pair *pair)
{
    if (!function || !pair)
        return 0;
    if (!functionAddCode(function, (int)pair))
        return 0;
    if (functionAddCode(function, pair->m_second))
        return 1;
    function->m_count--;
    return 0;
}

void compilerFreeName(struct Compiler *compiler, struct Name *name)
{
    if (!compiler || !name)
        return;
    compilerFree(compiler, (void *)name->m_data);
    compilerFree(compiler, name);
}

struct Link *linkNew(struct Compiler *compiler)
{
    struct Link *link;

    if (!compiler)
        return 0;
    link = poolNewZeroed(compiler->m_pool, 1, 20);
    if (!link)
        compilerOutOfMemory(compiler);
    return link;
}

void cellListAdd(struct Compiler *compiler, struct CellList *list, int value)
{
    if (!compiler)
        return;
    if (list) {
        struct Cell *cell = poolNewZeroed(compiler->m_pool, 1, 8);
        if (!cell) {
            compilerOutOfMemory(compiler);
            return;
        }
        cell->m_value = value;
        if (list->m_last) {
            list->m_last->m_next = cell;
            list->m_last = cell;
        } else {
            list->m_last = cell;
            list->m_first = cell;
        }
        list->m_count++;
    }
}

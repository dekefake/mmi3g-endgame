/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Schema;
struct SchemaTable;
struct TextData;

struct Schema {
    char m_pad0[88];
};

struct SchemaTable {
    char m_pad0[88];
    struct Schema m_basic;
    char m_padb0[396];
    struct Schema m_input;
};

struct Tree {
    char m_pad0[28];
    struct SchemaTable **m_schema;
};

struct AttrValue {
    struct Schema *m_schema;
    void *m_key;
};

struct Name {
    const char *m_text;
    int m_size;
};

struct TextData {
    char m_pad0[4];
    int m_size;
    char m_pad8[8];
    char m_text[1];
};

struct TextHandle {
    struct TextData *m_data;
};

struct AttrFlags {
    int m_f0;
    int m_flags;
};

int parseAttrNumber(const char *text, int size) __asm__("FUN_08b9456c");
int colorFromNumber(int number) __asm__("FUN_08b1d848");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
int nodeNewBasic(struct Tree *tree, struct AttrValue *value, void *position, int flags, int size) __asm__("FUN_08b14354");

int attrValueInit(struct AttrValue *value, struct Schema *schema, void *key) __asm__("FUN_08b13ec8");
int colorValueGet(void *unused, void *unused2, struct AttrFlags *attribute, struct TextHandle **value) __asm__("FUN_08b1d86c");
int textValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name) __asm__("FUN_08b1d664");
int listValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name) __asm__("FUN_08b1d92c");
int linkValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name) __asm__("FUN_08b1d970");
int nodeNewPlain(struct Tree *tree, void *key, void *position, int flags) __asm__("FUN_08b19d58");
int nodeNewShort(struct Tree *tree, void *key, void *position, int flags) __asm__("FUN_08b19dac");
int nodeNewLong(struct Tree *tree, void *key, void *position, int flags) __asm__("FUN_08b19e00");
int nodeNewInput(struct Tree *tree, void *key, void *position, int flags) __asm__("FUN_08b1d510");

int attrValueInit(struct AttrValue *value, struct Schema *schema, void *key)
{
    value->m_schema = schema;
    if (((struct AttrFlags *)schema)->m_flags & 2)
        return 0;
    value->m_key = key;
    return 1;
}

int colorValueGet(void *unused, void *unused2, struct AttrFlags *attribute, struct TextHandle **value)
{
    int value2;

    if (attribute->m_flags & 2) {
        if (!*value)
            value2 = 0;
        else
            value2 = parseAttrNumber((*value)->m_data->m_text, (*value)->m_data->m_size);
    } else if (attribute->m_f0 != 2)
        value2 = 0;
    else
        value2 = *value;
    return colorFromNumber(value2);
}

int textValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name)
{
    struct TextHandle *text;
    if (!(attribute->m_flags & 2))
        return 0;
    text = *value;
    if (!text)
        return 0;
    name->m_text = ((struct TextData *)handleLock(text))->m_text;
    name->m_size = (*value)->m_data->m_size;
    return 1;
}

int listValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name)
{
    struct TextHandle *text;
    if (!(attribute->m_flags & 2))
        return 0;
    text = *value;
    if (!text)
        return 0;
    name->m_text = ((struct TextData *)handleLock(text))->m_text;
    name->m_size = (*value)->m_data->m_size;
    return 1;
}

int linkValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name)
{
    struct TextHandle *text;
    if (!(attribute->m_flags & 2))
        return 0;
    text = *value;
    if (!text)
        return 0;
    name->m_text = ((struct TextData *)handleLock(text))->m_text;
    name->m_size = (*value)->m_data->m_size;
    return 1;
}

int nodeNewPlain(struct Tree *tree, void *key, void *position, int flags)
{
    struct AttrValue value;

    attrValueInit(&value, &(*tree->m_schema)->m_basic, key);
    return nodeNewBasic(tree, &value, position, flags, 0);
}

int nodeNewShort(struct Tree *tree, void *key, void *position, int flags)
{
    struct AttrValue value;

    attrValueInit(&value, &(*tree->m_schema)->m_basic, key);
    return nodeNewBasic(tree, &value, position, flags, 8);
}

int nodeNewLong(struct Tree *tree, void *key, void *position, int flags)
{
    struct AttrValue value;

    attrValueInit(&value, &(*tree->m_schema)->m_basic, key);
    return nodeNewBasic(tree, &value, position, flags, 12);
}

int nodeNewInput(struct Tree *tree, void *key, void *position, int flags)
{
    struct AttrValue value;

    attrValueInit(&value, &(*tree->m_schema)->m_input, key);
    return nodeNewBasic(tree, &value, position, flags, 0);
}

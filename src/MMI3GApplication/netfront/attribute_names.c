/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct AttrType;

struct AttrType {
    int m_type;
};

struct AttrValue {
    struct AttrType *m_type;
};

struct Attribute {
    struct AttrType *m_type;
    char m_pad4[4];
    struct AttrValue m_value;
};

struct Name {
    const char *m_text;
    int m_size;
};

extern char g_unknownName[] __asm__("s_0977c7d4");
extern char g_inputInfo[] __asm__("d_0977c7c8");
extern char g_otherName[] __asm__("s_0977ca2c");
extern char g_noInfo[] __asm__("d_0977d0a8");
extern char g_formInfo[] __asm__("d_0977cb5c");
extern char g_tableInfo[] __asm__("d_0977cc00");
extern char g_rowInfo[] __asm__("d_0977cc4c");
extern char g_cellInfo[] __asm__("d_0977cc1c");
extern char g_frameInfo[] __asm__("d_09795378");
extern char g_elementInfo[] __asm__("d_0977d210");

char *inputValueInfo(struct AttrValue *value) __asm__("FUN_08b196ac");
char *otherValueInfo(struct AttrValue *value, struct Name *name) __asm__("FUN_08b19cdc");
char *formValueInfo(struct AttrValue *value) __asm__("FUN_08b1b29c");
char *tableValueInfo(struct AttrValue *value) __asm__("FUN_08b1c658");
char *rowValueInfo(struct AttrValue *value) __asm__("FUN_08b1ca28");
char *cellValueInfo(struct AttrValue *value) __asm__("FUN_08b1cf8c");
char *frameValueInfo(struct AttrValue *value) __asm__("FUN_08b1d464");
char *elementValueInfo(struct AttrValue *value) __asm__("FUN_08b3bbf4");

char *inputAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b196dc");
char *otherAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b19d08");
char *formAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b1b2cc");
char *tableAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b1c688");
char *rowAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b1ca58");
char *cellAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b1cfbc");
char *frameAttributeInfo(struct Attribute *attribute, struct Name *name) __asm__("FUN_08b1d494");
char *elementAttributeInfo(struct Attribute *attribute) __asm__("FUN_08b3bc24");

char *inputAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 10) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return inputValueInfo(&attribute->m_value);
    }
    return g_inputInfo;
}

char *otherAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || (unsigned)(attribute->m_value.m_type->m_type + 1) > 1) {
        if (name) {
            name->m_text = (const char *)g_otherName;
            name->m_size = 9;
        }
    } else {
        return otherValueInfo(&attribute->m_value, name);
    }
    return g_noInfo;
}

char *formAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 4) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return formValueInfo(&attribute->m_value);
    }
    return g_formInfo;
}

char *tableAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 6) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return tableValueInfo(&attribute->m_value);
    }
    return g_tableInfo;
}

char *rowAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 7) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return rowValueInfo(&attribute->m_value);
    }
    return g_rowInfo;
}

char *cellAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 9) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return cellValueInfo(&attribute->m_value);
    }
    return g_cellInfo;
}

char *frameAttributeInfo(struct Attribute *attribute, struct Name *name)
{
    if (attribute->m_type->m_type != 2 || attribute->m_value.m_type->m_type != 11) {
        if (name) {
            name->m_text = (const char *)g_unknownName;
            name->m_size = 9;
        }
    } else {
        return frameValueInfo(&attribute->m_value);
    }
    return g_frameInfo;
}

char *elementAttributeInfo(struct Attribute *attribute)
{
    if (attribute->m_type->m_type == 2 && attribute->m_value.m_type->m_type == 12)
        return elementValueInfo(&attribute->m_value);
    return g_elementInfo;
}

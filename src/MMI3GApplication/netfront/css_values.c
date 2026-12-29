/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CssHost;
struct CssBuffer;
struct CssDefaults;

struct Css {
    struct CssHost *m_host;
    char m_pad4[40];
    struct CssBuffer *m_buffer;
    char m_pad30[116];
    void (*m_onClear)();
};

struct CssHost {
    char m_pad0[160];
    struct CssDefaults *m_defaults;
};

struct CssDefaults {
    char m_pad0[16];
    int m_unit;
    char m_pad14[76];
    int m_marginKind;
};

struct CssBuffer {
    char m_pad0[20];
    int m_size;
};

struct CssRule {
    char m_pad0[1];
    unsigned char m_kind;
    char m_flags;
    char m_type;
    int m_value;
    int m_second;
    int m_third;
};

struct RuleSource {
    unsigned char m_property;
    unsigned char m_kind;
    unsigned char m_origin;
    unsigned char m_type;
    int m_value;
};

extern int g_ruleSizes[] __asm__("d_0977e484");

void cssClear(struct Css *css, void *rules) __asm__("FUN_08b90fc0");
struct CssRule *cssAddRule(struct Css *css, int property, int kind, int origin, int type) __asm__("FUN_08b90da4");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
struct CssRule *cssFindOwnRule(struct Css *css, int property) __asm__("FUN_08b90d44");
void *nfMove(void *target, const void *source, int size) __asm__("FUN_08a681b8");
struct CssRule *cssFindRule(struct Css *css, int property) __asm__("FUN_08b915c8");
void cssReadList(struct Css *css, struct CssRule *rule, int *value) __asm__("FUN_08b920ec");
int cssFindProperty(struct Css *css, int property, int *unit, int *value, int *kind) __asm__("FUN_08b91f7c");
int cssFindLength(struct Css *css, int property, int mode, int *unit, int *value, int *kind) __asm__("FUN_08b91fd0");
int cssGetNumber(struct Css *css, int property, int *value) __asm__("FUN_08b9207c");
int cssGetDisplay(struct Css *css) __asm__("FUN_08b93320");
int cssGetPosition(struct Css *css, int *position) __asm__("FUN_08b923b4");
int cssGetAlignment(struct Css *css) __asm__("FUN_08b92fa0");
int cssGetInteger(struct Css *css, int property, int *value) __asm__("FUN_08b91f04");
int cssIncludes(void *first, void *second, int mode) __asm__("FUN_08b93a8c");

void cssReset(struct Css *css, void *rules) __asm__("FUN_08b910d0");
void cssCopyRule(struct Css *css, struct RuleSource *source, int flags) __asm__("FUN_08b914dc");
void cssRemoveRule(struct Css *css, int property) __asm__("FUN_08b9165c");
int cssGetValue(struct Css *css, int property, int *value, int *flags) __asm__("FUN_08b91f38");
int cssGetPair(struct Css *css, int property, int *second, int *third) __asm__("FUN_08b9203c");
int cssGetTyped(struct Css *css, int property, int *type, int *value) __asm__("FUN_08b920ac");
int cssGetList(struct Css *css, int property, int *type, int *value) __asm__("FUN_08b92170");
int cssGetColor(struct Css *css, int property, int *value) __asm__("FUN_08b921d4");
int cssGetFontSize(struct Css *css, int *unit, int *value, int *kind) __asm__("FUN_08b92590");
int cssGetMargin(struct Css *css, int mode, int *kind) __asm__("FUN_08b92784");
int cssGetLineHeight(struct Css *css, int *kind) __asm__("FUN_08b92868");
int cssGetIndent(struct Css *css, int *kind) __asm__("FUN_08b928b4");
int cssGetDecoration(struct Css *css) __asm__("FUN_08b92c00");
int cssGetWhiteSpace(struct Css *css) __asm__("FUN_08b9334c");
int cssGetVerticalAlign(struct Css *css) __asm__("FUN_08b93514");
int cssIsSame(void *first, void *second, int mode) __asm__("FUN_08b93b18");

void cssReset(struct Css *css, void *rules)
{
    void (*onClear)();

    onClear = css->m_onClear;
    if (!css->m_onClear)
        cssClear(css, rules);
    else
        onClear(css, rules);
}

void cssCopyRule(struct Css *css, struct RuleSource *source, int flags)
{
    struct CssRule *rule = cssAddRule(css, source->m_property, source->m_kind, source->m_origin, source->m_type);

    if (rule) {
        nfCopy(&rule->m_value, &source->m_value, g_ruleSizes[source->m_kind] - 4);
        rule->m_flags = (rule->m_flags & 31) | (flags & ~31);
    }
}

void cssRemoveRule(struct Css *css, int property)
{
    int size;
    struct CssRule *rule = cssFindOwnRule(css, property);
    if (rule) {
        size = g_ruleSizes[rule->m_kind];
        nfMove(rule, (char *)rule + size, (char *)css->m_buffer + css->m_buffer->m_size - ((char *)rule + size) + 24);
        css->m_buffer->m_size -= size;
    }
}

int cssGetValue(struct Css *css, int property, int *value, int *flags)
{
    int bits;
    struct CssRule *rule = cssFindRule(css, property);
    if (!rule)
        return 0;
    bits = rule->m_flags & 7;
    if (flags)
        *flags = bits;
    *value = rule->m_value;
    return 1;
}

int cssGetPair(struct Css *css, int property, int *second, int *third)
{
    struct CssRule *rule = cssFindRule(css, property);

    if (!rule)
        return 0;
    if (second)
        *second = rule->m_second;
    if (third)
        *third = rule->m_third;
    return 1;
}

int cssGetTyped(struct Css *css, int property, int *type, int *value)
{
    struct CssRule *rule = cssFindRule(css, property);
    if (!rule)
        return 0;
    *type = (unsigned char)rule->m_type;
    *value = rule->m_value;
    return 1;
}

int cssGetList(struct Css *css, int property, int *type, int *value)
{
    struct CssRule *rule = cssFindRule(css, property);
    if (!rule)
        return 0;
    if (rule->m_type == -49)
        cssReadList(css, rule, value);
    else
        *value = 0;
    *type = (unsigned char)rule->m_type;
    return 1;
}

int cssGetColor(struct Css *css, int property, int *value)
{
    struct CssRule *rule = cssFindRule(css, property);

    if (!rule)
        return 0;
    *value = rule->m_value;
    return 1;
}

int cssGetFontSize(struct Css *css, int *unit, int *value, int *kind)
{
    int foundKind;
    int foundUnit;
    int foundValue;
    int unit2;
    int value2;
    int isFound = cssFindProperty(css, 80, &foundUnit, &foundValue, &foundKind);

    if (!isFound)
        foundUnit = css->m_host->m_defaults->m_unit;
    unit2 = foundUnit;
    if (foundUnit != 207) {
        foundValue = 0;
        foundKind = 0;
    }
    value2 = foundValue;
    *unit = unit2;
    *value = value2;
    *kind = foundKind;
    return isFound;
}

int cssGetMargin(struct Css *css, int mode, int *kind)
{
    int value;
    int foundKind;
    int unit;
    int result;

    if (!cssFindLength(css, 3, mode, &unit, &value, &foundKind))
        unit = 14;
    if (unit == 14) {
        *kind = 4;
        return 0;
    }
    result = value;
    *kind = foundKind;
    return result;
}

int cssGetLineHeight(struct Css *css, int *kind)
{
    int foundKind;
    int unit;
    int value;
    int result;

    if (!cssFindProperty(css, 83, &unit, &value, &foundKind))
        unit = 14;
    if (unit == 14)
        return -1;
    result = value;
    *kind = foundKind;
    return result;
}

int cssGetIndent(struct Css *css, int *kind)
{
    int foundKind;
    int unit;
    int value;
    int result;

    if (!cssFindProperty(css, 41, &unit, &value, &foundKind))
        unit = 14;
    if (unit == 14)
        return -1;
    result = value;
    *kind = foundKind;
    return result;
}

int cssGetDecoration(struct Css *css)
{
    int own;
    int inherited;
    int hasInherited;
    int hasOwn = cssGetNumber(css, 74, &own);

    if (!hasOwn)
        own = hasOwn;
    hasInherited = cssGetNumber(css, 95, &inherited);
    if (!hasInherited)
        inherited = hasInherited;
    return own | inherited;
}

int cssGetWhiteSpace(struct Css *css)
{
    int unit;
    int value;
    int position;

    if (!cssFindProperty(css, 98, &unit, &value, 0)) {
        unit = 207;
        value = css->m_host->m_defaults->m_marginKind;
        if (cssGetDisplay(css) != 168) {
            cssGetPosition(css, &position);
            if ((position & 224) == 32)
                unit = 170;
        }
    }
    if (unit == 170)
        value = -1;
    return value;
}

int cssGetVerticalAlign(struct Css *css)
{
    int value;

    if (cssGetAlignment(css) == 30)
        return 127;
    if (!cssGetInteger(css, 31, &value))
        value = 127;
    return value;
}

int cssIsSame(void *first, void *second, int mode)
{
    int result = 0;

    if (!cssIncludes(first, second, mode)) {
        result = 0;
    } else if (cssIncludes(second, first, mode))
        result = 1;
    return result;
}

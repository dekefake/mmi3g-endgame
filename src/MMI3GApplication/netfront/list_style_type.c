/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Element {
    int m_0[2];
    int m_document;
};

struct Event {
    int m_0[5];
    int m_attributes;
};

struct AttributeName {
    int m_0[2];
    short m_id;
};

struct AttributeCursor {
    int m_0[9];
};

extern const char s_square[] __asm__("s_0977d8b8");
extern const char s_circle[] __asm__("s_0977914c");
extern const char s_disc[] __asm__("s_0977d8c0");
extern const char s_decimal[] __asm__("d_0977b2b4");
extern const char s_lowerAlpha[] __asm__("d_0977d108");
extern const char s_upperAlpha[] __asm__("d_0977dab4");
extern const char s_lowerRoman[] __asm__("d_0977d8c8");
extern const char s_upperRoman[] __asm__("d_0977d8cc");
int nfEqual(int text, int length, const char *other, int otherLength) __asm__("FUN_08a68cf8");
int nfEqualNoCase(int text, int length, const char *other, int otherLength) __asm__("FUN_08a68d70");
int attributesOpen(struct AttributeCursor *cursor, int document, int attributes) __asm__("FUN_08b14010");
void attributesClose(struct AttributeCursor *cursor) __asm__("FUN_08b14090");
int attributesNext(struct AttributeCursor *cursor, int *name, int *value,
                   int *length) __asm__("FUN_08b140e0");
struct AttributeName *attributeName(int name) __asm__("FUN_08b19e54");
void emitStyleAttr(int style, int property, int a, int value) __asm__("FUN_08b912ec");
int listStyleType(struct Element *element, int unused, struct Event *event,
                  int style) __asm__("FUN_08b55a88");

int listStyleType(struct Element *element, int unused, struct Event *event, int style)
{
    struct AttributeCursor cursor;
    int name;
    int value;
    int length;
    int type = 207;
    attributesOpen(&cursor, element->m_document, event->m_attributes);
    while (attributesNext(&cursor, &name, &value, &length)) {
        if (attributeName(name)->m_id == 125) {
            if (nfEqualNoCase(value, length, s_square, 6))
                type = 132;
            else if (nfEqualNoCase(value, length, s_circle, 6))
                type = 26;
            else if (nfEqualNoCase(value, length, s_disc, 4))
                type = 42;
            else if (nfEqualNoCase(value, length, s_decimal, 1))
                type = 39;
            else if (nfEqual(value, length, s_lowerAlpha, 1))
                type = 77;
            else if (nfEqual(value, length, s_upperAlpha, 1))
                type = 154;
            else if (nfEqual(value, length, s_lowerRoman, 1))
                type = 80;
            else if (nfEqual(value, length, s_upperRoman, 1))
                type = 156;
        }
    }
    attributesClose(&cursor);
    if (type != 207)
        emitStyleAttr(style, 47, 0, type);
    return 1;
}

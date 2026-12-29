/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WordCursor {
    int m_text;
    int m_length;
    int m_word;
    int m_wordLength;
};

struct DocumentType {
    int m_0[2];
    short m_kind;
};

extern const int s_separators[] __asm__("d_0977df9c");
int nextWordOutsideSet(struct WordCursor *cursor, const int *set) __asm__("FUN_08a684cc");
struct DocumentType *documentTypeFromName(int name, int length) __asm__("FUN_08af3c4c");
struct DocumentType *documentTypeFind(int text, int length, int kind) __asm__("FUN_08ba1c04");

struct DocumentType *documentTypeFind(int text, int length, int kind)
{
    struct WordCursor cursor;
    struct DocumentType *type;
    cursor.m_text = text;
    cursor.m_length = length;
    while (nextWordOutsideSet(&cursor, s_separators)) {
        type = documentTypeFromName(cursor.m_word, cursor.m_wordLength);
        if (type && type->m_kind == kind)
            return type;
    }
    cursor.m_text = text;
    cursor.m_length = length;
    while (nextWordOutsideSet(&cursor, s_separators)) {
        type = documentTypeFromName(cursor.m_word, cursor.m_wordLength);
        if (type)
            return type;
    }
    return 0;
}

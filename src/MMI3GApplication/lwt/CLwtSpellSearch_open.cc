/* cflags: -gcc=3.4 -Os -fno-omit-frame-pointer -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strlen=0x0804cc08 */

unsigned textLength(const char *s) __asm__("strlen");
int copyText(char *target, const char *source, int size) __asm__("FUN_08cd01ec");
int comparePrefix(const char *a, const char *b, unsigned length) __asm__("FUN_08cd0178");
short decodeUtf8(const char **text) __asm__("FUN_08cd040e");
int encodeUtf8(int character, char *text) __asm__("FUN_08cd039e");

class CLwtSpellCursor {
public:
    virtual void v0();
    virtual void v1();
    virtual const char *next();
    virtual void v3();
    virtual void reset();
    virtual void v5();
    virtual int count();
};

struct SLwtSpellCharacters {
    enum { CharacterAmount = 256, TextSize = 120 };

    unsigned short m_characters[CharacterAmount + 1];
    unsigned short m_amount;
    char m_text[TextSize];
    int m_isFinished;
    unsigned m_length;

    int add(unsigned short character) __asm__("FUN_0939145c");
    void open(CLwtSpellCursor *cursor, const char *text, int isUtf8, const char separator) __asm__("FUN_093914b4");
};

void SLwtSpellCharacters::open(CLwtSpellCursor *cursor, const char *text, int isUtf8, const char separator)
{
    int position;
    unsigned prefixLength;
    int remaining;
    int isDone = 0;
    m_characters[0] = 0;
    m_isFinished = isDone;
    m_amount = 0;
    m_text[0] = 0;
    m_characters[1] = 0;
    position = 0;
    prefixLength = textLength(text);
    m_length = prefixLength;
    remaining = TextSize - 1;
    m_isFinished = (cursor->count() == 1);
    const char *current = m_isFinished ? cursor->next() : text;
    if (current) {
        __asm__("" : : "r"(position));
        position = copyText(m_text, current, TextSize);
        remaining = remaining - position;
    }
    m_amount = 1;
    if (!m_isFinished && m_length <= TextSize - 1) {
        do {
            cursor->reset();
            current = cursor->next();
            m_amount = 0;
            while (current) {
                if (comparePrefix(text, current, prefixLength) == 0) {
                    if (m_length <= textLength(current)) {
                        current += m_length;
                        if (!*current || *current == separator) {
                            m_isFinished = 1;
                        } else {
                            add(isUtf8 ? decodeUtf8(&current) : *current);
                        }
                    } else {
                        m_amount = 0;
                        m_text[0] = 0;
                        break;
                    }
                }
                current = cursor->next();
            }
            if (m_amount == 1 && !m_isFinished) {
                char encoded[8];
                int count = 1;
                if (isUtf8)
                    count = encodeUtf8(m_characters[0], encoded);
                else
                    encoded[0] = (char)m_characters[0];
                if (count < remaining) {
                    for (int i = 0; i < count; i++) {
                        m_text[position++] = encoded[i];
                        remaining--;
                    }
                }
                m_text[position] = 0;
                m_length += count;
            }
        } while (!m_isFinished && m_amount == 1 && m_length <= TextSize - 1);
    }
    m_characters[m_amount] = 0;
    if (separator) {
        char *p = m_text;
        while (*p && *p != separator)
            p++;
        *p = 0;
    }
}

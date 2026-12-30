/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextRange {
    const char *m_text;
    int m_length;
};

void textTrim(const char **text, int *length) __asm__("FUN_08a68b90");
int textNextToken(const char **text, int *length) __asm__("FUN_08af0358");
int nfStartsWithNoCase(const char *text, int length, const char *prefix) __asm__("FUN_08a68db8");
int nfStringLength(const char *text) __asm__("FUN_08a69288");
int headerMatchToken(struct TextRange *range, const char *token) __asm__("FUN_08af03b4");

int headerMatchToken(struct TextRange *range, const char *token)
{
    struct TextRange rest;
    struct TextRange word;
    int length;
    textTrim(&range->m_text, &range->m_length);
    rest.m_text = range->m_text;
    length = rest.m_length = range->m_length;
    while (length > 0) {
        word.m_text = rest.m_text;
        word.m_length = length;
        if (textNextToken(&rest.m_text, &rest.m_length))
            word.m_length = rest.m_text - word.m_text - 1;
        textTrim(&word.m_text, &word.m_length);
        if (!token || nfStartsWithNoCase(word.m_text, word.m_length, token)) {
            range->m_text = token;
            range->m_length = nfStringLength(token);
            return 1;
        }
        length = rest.m_length;
    }
    return 0;
}

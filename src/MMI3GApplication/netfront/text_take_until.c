/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextSpan {
    const unsigned char *m_text;
    int m_length;
};

void textSpanAdvance(struct TextSpan *span, const unsigned char *text, int length, int isFound, int isLast,
                     void *result) __asm__("FUN_08a68400");
int textTakeUntil(struct TextSpan *span, int (*isMember)(int character),
                  void *result) __asm__("FUN_08a68684");

int textTakeUntil(struct TextSpan *span, int (*isMember)(int character), void *result)
{
    const unsigned char *text = span->m_text;
    int length = span->m_length;
    int isFound = 0;
    while (length > 0) {
        if (!isMember(*text)) {
            isFound = 1;
            break;
        }
        text++;
        length--;
    }
    textSpanAdvance(span, text, length, isFound, 1, result);
    return isFound;
}

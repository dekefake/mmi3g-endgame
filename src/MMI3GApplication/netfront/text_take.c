/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextSource {
    int m_0[4];
    int m_text;
    int m_20;
    int m_position;
};

void TextRef_unlock(int text, int count, int a, int b) __asm__("FUN_08b03f30");
int textTake(struct TextSource **source, int count, int a, int b) __asm__("FUN_08a6e45c");

int textTake(struct TextSource **source, int count, int a, int b)
{
    int isTaken = 0;
    struct TextSource *data = *source;
    if (data->m_text) {
        TextRef_unlock(data->m_text, count, a, b);
        if (count > 0) {
            isTaken = 1;
            data->m_position += count;
        }
    }
    return isTaken;
}

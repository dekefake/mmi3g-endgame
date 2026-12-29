/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct HeaderTexts {
    void *m_first;
    void *m_second;
    int m_8[9];
    int m_value;
};

void *textLock(void *text) __asm__("FUN_08b03f08");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int textLength(void *text) __asm__("FUN_08b8f848");

int headerEvaluate(void *header, int (*evaluate)(struct HeaderTexts *data, char *text, int size)) __asm__("FUN_08b2c980");

int headerEvaluate(void *header, int (*evaluate)(struct HeaderTexts *data, char *text, int size))
{
    struct HeaderTexts *data;
    int value;
    int size;

    if (!header)
        return 0;
    if (!evaluate)
        return 0;
    data = textLock(header);
    if (data->m_second && !data->m_value) {
        size = textLength(data->m_second);
        value = evaluate(data, textLock(data->m_second), size);
        textUnlock(data->m_second);
        data->m_value = value;
        textUnlock(header);
        return value;
    }
    textUnlock(header);
    return 0;
}

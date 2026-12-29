/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StringValue {
    int m_0[2];
    void *m_text;
    int m_flags;
    int m_value[1];
};

int stringClose(void *string, int size) __asm__("FUN_08aee820");
void valueRelease(int *value) __asm__("FUN_08be7d00");
void stringValueRelease(struct StringValue *string) __asm__("FUN_08bd5514");

void stringValueRelease(struct StringValue *string)
{
    stringClose(string->m_text, -1);
    if (!(string->m_flags & 8)) {
        valueRelease(string->m_value);
        string->m_flags = 8;
    }
}

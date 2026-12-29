/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ViewEventValue {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern const char s_view[] __asm__("s_0978ac96");

void initEventBase(int **ctx, int target, int type, int flags) __asm__("FUN_08aa5798");
int setViewProperty(int **ctx, int target, const char *name, int len, struct ViewEventValue *value, int count)
    __asm__("FUN_08bd640c");
int initViewEvent(int **ctx, int target, int type, int flags, int view) __asm__("FUN_08aa5b34");

int initViewEvent(int **ctx, int target, int type, int flags, int view)
{
    struct ViewEventValue value;
    int tag = **ctx;
    initEventBase(ctx, target, type, flags);
    if (view) {
        value.m_0 = 11;
        value.m_4 = tag;
        value.m_8 = view;
    } else {
        value.m_0 = 7;
    }
    return setViewProperty(ctx, target, s_view, 4, &value, 1);
}

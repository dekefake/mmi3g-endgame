/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Arguments {
    char m_pad0[8];
    int m_first;
    int m_end;
};

int argumentsResize(struct Arguments *arguments, int count) __asm__("FUN_08bdc688");
void dateSet(void *js, int object, struct Arguments *arguments, int isUtc, int field) __asm__("FUN_08bccffc");

void dateSetUtcFullYear(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd184");
void dateSetFullYear(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd1d8");
void dateSetUtcMonth(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd22c");
void dateSetMonth(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd280");
void dateSetUtcDate(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd2d4");
void dateSetDate(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd328");
void dateSetYear(void *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08bcd49c");

void dateSetUtcFullYear(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 3)
        argumentsResize(arguments, 3);
    dateSet(js, object, arguments, 1, 0);
}

void dateSetFullYear(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 3)
        argumentsResize(arguments, 3);
    dateSet(js, object, arguments, 0, 0);
}

void dateSetUtcMonth(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 2)
        argumentsResize(arguments, 2);
    dateSet(js, object, arguments, 1, 1);
}

void dateSetMonth(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 2)
        argumentsResize(arguments, 2);
    dateSet(js, object, arguments, 0, 1);
}

void dateSetUtcDate(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 1)
        argumentsResize(arguments, 1);
    dateSet(js, object, arguments, 1, 2);
}

void dateSetDate(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 1)
        argumentsResize(arguments, 1);
    dateSet(js, object, arguments, 0, 2);
}

void dateSetYear(void *js, int object, int callee, struct Arguments *arguments)
{
    if (arguments->m_end - arguments->m_first > 1)
        argumentsResize(arguments, 1);
    dateSet(js, object, arguments, 0, 10);
}

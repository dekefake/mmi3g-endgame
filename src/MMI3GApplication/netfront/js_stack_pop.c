/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsStack {
    int m_0[47];
    int m_188[11];
    int m_depth;
    int m_values[1];
};

int jsStackPop(struct JsStack **js) __asm__("FUN_08be18dc");

int jsStackPop(struct JsStack **js)
{
    struct JsStack *stack = *js;
    int result = 0;
    if (stack->m_depth > 0)
        result = stack->m_values[--stack->m_depth];
    return result;
}

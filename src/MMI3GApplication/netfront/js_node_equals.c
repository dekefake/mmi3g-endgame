/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-strict-aliasing */

struct JsNode {
    struct JsNode *m_0;
    int m_4;
};

int jsNodeEquals(void *context, struct JsNode *first, struct JsNode *second) __asm__("FUN_08c034a4");
int jsNodeEquals(void *context, struct JsNode *first, struct JsNode *second)
{
    if (first->m_4 != second->m_4)
        return 0;
    first = first->m_0;
    second = second->m_0;
    return first == second;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsScope {
    int m_names;
    int m_4[2];
    int m_values;
    int m_16[2];
    int m_count;
};

void poolFree(void *pool, int *id) __asm__("FUN_08a6c230");
void jsScopeRelease(void *pool, struct JsScope *scope) __asm__("FUN_08bd5444");

void jsScopeRelease(void *pool, struct JsScope *scope)
{
    int *values;
    poolFree(pool, &scope->m_names);
    scope->m_names = 0;
    values = &scope->m_values;
    if (scope->m_values) {
        poolFree(pool, values);
        scope->m_values = 0;
    }
    scope->m_count = 0;
}

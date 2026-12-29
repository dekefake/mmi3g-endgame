/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ModuleContext {
    void *m_values;
    void *m_calls;
    void *m_operands;
    int m_12[4];
    void *m_module;
    void *m_name;
};

void moduleContextClear(struct ModuleContext *context) __asm__("FUN_08bf2674");
void *operandFree(void *operands) __asm__("FUN_08bfafbc");
void memoryFree(void *memory) __asm__("FUN_08c40084");
void *stackFree(void *stack) __asm__("FUN_08c4069c");
void *moduleFree(void *module) __asm__("FUN_08c423ac");
int moduleContextFree(struct ModuleContext *context) __asm__("FUN_08bf2a38");

int moduleContextFree(struct ModuleContext *context)
{
    if (context) {
        context->m_module = moduleFree(context->m_module);
        if (context->m_name)
            memoryFree(context->m_name);
        moduleContextClear(context);
        context->m_values = stackFree(context->m_values);
        context->m_calls = stackFree(context->m_calls);
        context->m_operands = operandFree(context->m_operands);
        memoryFree(context);
    }
    return 0;
}

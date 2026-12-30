/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ScriptOwner {
    int m_0[9];
    int m_object;
};

struct ScriptView {
    int m_0;
    struct ScriptOwner **m_owner;
};

struct ScriptEngine {
    int m_0[367];
    void (*m_stop)(struct ScriptEngine **engine, int timer);
};

struct Script {
    int m_count;
    int m_4[2];
    struct ScriptEngine **m_engine;
    int m_16[3];
    int m_timer;
};

void objectProtect(int object, int value, int change) __asm__("FUN_08bd5d68");
void js_forget(int object, int value, int count) __asm__("FUN_08bd756c");
void scriptRelease(void) __asm__("FUN_08a944d0");
void scriptForget(struct ScriptView *view, int value) __asm__("FUN_08a93dbc");

void scriptForget(struct ScriptView *view, int value)
{
    if (view->m_owner) {
        int object = (*view->m_owner)->m_object;
        js_forget(object, value, 1);
        objectProtect(object, value, -1);
    }
}

void scriptClear(int unused, int unused2, struct Script *script) __asm__("FUN_08a945ec");

void scriptClear(int unused, int unused2, struct Script *script)
{
    scriptRelease();
    if (!script->m_count && script->m_timer) {
        (*script->m_engine)->m_stop(script->m_engine, script->m_timer);
        script->m_timer = 0;
    }
}

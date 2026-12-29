/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsContext {
    int *m_state;
};

void jsHandleNull(struct JsContext *context, int arg) __asm__("FUN_08be159c");
int jsSyncState(void) __asm__("FUN_08bd66ac");
int jsCheckState(struct JsContext *context, int flag, int arg) __asm__("FUN_08be19cc");

int jsCheckState(struct JsContext *context, int flag, int arg)
{
    if (!flag) {
        jsHandleNull(context, arg);
        return 0;
    }
    jsSyncState();
    return (context->m_state[56] & 15) == 0;
}

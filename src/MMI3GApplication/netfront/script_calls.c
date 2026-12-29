/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsHost;

struct Value {
    char m_pad0[16];
    int m_number;
};

struct JsHost {
    char m_pad0[52];
    int m_hasWatcher;
    void *m_watcher;
    char m_pad3c[96];
    char m_position[1];
    char m_pad9d[27];
    int m_isRunning;
    int m_encoding;
    char m_padc0[32];
    int m_flags;
};

struct Js {
    struct JsHost *m_host;
};

void textUnlock(void *text) __asm__("FUN_08b03f30");
void *argumentGetText(struct Js *js, void *arguments, int index) __asm__("FUN_08bdc93c");
int argumentToText(struct Js *js, void *arguments, int index, struct Value *value) __asm__("FUN_08bdcbcc");
int argumentGetSelf(struct Js *js, int object, void *arguments, int index) __asm__("FUN_08bddfe4");
int valueToInt(struct Value *value, int *number) __asm__("FUN_08be773c");
int textCompare(int text, const char *other, int start, int encoding) __asm__("FUN_08bd2534");
char *textBufferLock(void *text) __asm__("FUN_08bd1db4");
void jsReturnInt(struct Js *js, int number) __asm__("FUN_08be4de8");
void watcherUpdate(void *watcher, void *position) __asm__("FUN_08bd8474");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int jsCallHandler(void *window, void *object, int text, void *handler) __asm__("FUN_08bcfe78");
int windowReportError(void *window) __asm__("FUN_08be380c");

void scriptIndexOf(struct Js *js, int object, int callee, void *arguments) __asm__("FUN_08bde7d4");
void jsStop(struct Js *js) __asm__("FUN_08be161c");
int windowCallHandler(void *window, void *object, int text) __asm__("FUN_08be4ac8");
void jsClearError(struct Js *js) __asm__("FUN_08be4e98");

void scriptIndexOf(struct Js *js, int object, int callee, void *arguments)
{
    struct Value value;
    void *text = argumentGetText(js, arguments, 0);
    if (text && argumentToText(js, arguments, 1, &value)) {
        int self = argumentGetSelf(js, object, arguments, 2);
        if (self) {
            int encoding = js->m_host->m_encoding;
            int index;
            valueToInt(&value, &value.m_number);
            index = textCompare(self, textBufferLock(text), value.m_number, encoding);
            textUnlock(text);
            jsReturnInt(js, index);
        }
    }
}

void jsStop(struct Js *js)
{
    void *watcher;
    struct JsHost *host = js->m_host;

    js->m_host->m_isRunning = 0;
    if (host->m_hasWatcher) {
        watcher = host->m_watcher;
        if (host->m_watcher)
            watcherUpdate(watcher, host->m_position);
    }
}

int windowCallHandler(void *window, void *object, int text)
{
    char *data = handleLock(window);
    if (!jsCallHandler(window, object, text, data + 8)) {
        handleUnlock(window);
        windowReportError(window);
        return 0;
    }
    handleUnlock(window);
    return 1;
}

void jsClearError(struct Js *js)
{
    js->m_host->m_flags &= ~3;
}

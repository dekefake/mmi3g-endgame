/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct Url;
struct Request {
    int m_words[33];
};

struct EngineView {
    char m_pad0[0x3c];
    int m_urlBase[7];
    int m_loader[1];
    char m_pad5c[0x954c - 0x5c];
    unsigned int m_charset;
};

extern const int d_charsets[17] __asm__("d_0978ff38");
extern const int d_defaultCharset __asm__("d_0978ff78");
extern const char s_file[] __asm__("s_09728afc");
extern const char s_pict[] __asm__("s_09728b5c");

int Url_parse(int unused, const char *text, int length, int charset, int targetCharset, void *base, struct Url **url,
              int flags) __asm__("FUN_08ba0790");
int Url_free(struct Url *url, int mode) __asm__("FUN_08aee820");
int Request_init(struct Request *request, void *loader, int flags, int mode, int unused, struct Url *url, int post,
                 int extra) __asm__("FUN_08a70fc8");
int Request_setBody(struct Request *request, int type, int body, int size) __asm__("FUN_08a6d9e4");
void Request_clear(struct Request *request) __asm__("FUN_08a70c30");
int Element_load(struct Element *element, int mode, struct Request *request, int flags) __asm__("FUN_08a50000");

int Shell_postPage(struct Shell *shell, const char *text, struct Frame *frame, int mode, int type, int body, int size,
                   int state) __asm__("FUN_089f9704");
int Shell_postPage(struct Shell *shell, const char *text, struct Frame *frame, int mode, int type, int body, int size,
                   int state)
{
    struct EngineView *engine = (struct EngineView *)Shell_engine(shell);
    struct ShellPage *page = Shell_findPage(shell, (int)frame);
    const int *entry = &d_defaultCharset;
    int charset;
    struct Request request;
    struct Url *url;
    struct Element *element;
    int isLoaded;

    if (engine->m_charset < 16)
        entry = &d_charsets[engine->m_charset];
    charset = *entry;
    if (Url_parse(0, text, nfStrlen(text), charset, charset, engine->m_urlBase, &url, 0))
        return -1;
    Request_init(&request, engine->m_loader, 0x2000, 3, 0, url, 0, 0);
    element = frame->m_root;
    Request_setBody(&request, type, body, size);
    isLoaded = Element_load(element, 0, &request, 0);
    Url_free(url, -1);
    Request_clear(&request);
    page->m_state = state;
    return isLoaded ? 0 : -1;
}

int Engine_openUrl(struct EngineView *engine, struct Frame *frame, const char *text, int target, int flags, int state)
    __asm__("FUN_08a432b4");

int Shell_openPage(struct Shell *shell, const char *text, struct Frame *frame, int method, int flags, int type,
                   int body, int size, int state) __asm__("FUN_089f9834");
int Shell_openPage(struct Shell *shell, const char *text, struct Frame *frame, int method, int flags, int type,
                   int body, int size, int state)
{
    const int *entry = &d_defaultCharset;
    struct EngineView *engine = (struct EngineView *)Shell_engine(shell);
    struct ShellPage *page = Shell_findPage(shell, (int)frame);
    int charset;
    struct Request request;
    struct Url *url;
    int result;

    if (engine->m_charset < 16)
        entry = &d_charsets[engine->m_charset];
    charset = *entry;
    result = Url_parse(0, text, nfStrlen(text), charset, charset, engine->m_urlBase, &url, 0);
    if (result)
        return -1;
    result = Request_init(&request, engine->m_loader, 0x2000, 3, 0, url, 0, 0);
    Url_free(url, -1);
    Request_clear(&request);
    if (method == 1) {
        int openFlags = 0x2000;

        if (flags)
            openFlags |= flags;
        result = Engine_openUrl(engine, frame, text, 0, openFlags, -1) ? 0 : -1;
    } else if (method == 3) {
        result = Shell_postPage(shell, text, frame, flags, type, body, size, state);
    }
    page->m_state = state;
    return result;
}

struct ViewInfo {
    struct Element *m_focus;
    int m_rest[34];
};

void Engine_describeView(struct Engine *engine, struct Frame *frame, struct ViewInfo *info, int a, int b)
    __asm__("FUN_08a44b68");
int Engine_stopElement(struct Engine *engine, struct Frame *frame, struct Element *element) __asm__("FUN_08a44ca4");
struct Element *Engine_nextElement(struct Engine *engine, struct Frame *frame, struct Element *element)
    __asm__("FUN_08a43298");
void Frame_setFocus(struct Frame *frame, struct Element *element) __asm__("FUN_08a59570");

int Shell_stopPage(struct Shell *shell, struct Frame *frame, struct Element *element) __asm__("FUN_089f9b68");
int Shell_stopPage(struct Shell *shell, struct Frame *frame, struct Element *element)
{
    struct Engine *engine = Shell_engine(shell);
    struct ViewInfo info;
    struct Element *next;
    struct Element *target = element;
    struct Element *focus;
    int result;

    if (!frame)
        return 0;
    if (!element) {
        Engine_describeView(engine, frame, &info, 0, 0);
        target = info.m_focus;
    }
    result = Engine_stopElement(engine, frame, target);
    next = frame->m_nextFocus;
    if (!next)
        return 0;
    for (focus = frame->m_focus; focus; focus = Engine_nextElement(engine, frame, focus)) {
        if (focus == next)
            return 1;
    }
    Frame_setFocus(frame, next);
    frame->m_focus = next;
    return result;
}

struct SaveContext {
    struct Shell *m_shell;
    struct Frame *m_frame;
    int m_unused;
};

struct Download {
    int m_words[27];
    struct SaveContext *m_context;
};

struct TypeOwner {
    char m_pad0[0x4a8];
    void *m_types;
};

int Resource_type(struct Resource **resource) __asm__("FUN_08a72014");
int TypeTable_find(void *table, int type, int flags) __asm__("FUN_08b058c4");
void Engine_removeDownload(struct Engine *engine, struct Download *download) __asm__("FUN_08b29d68");
void Engine_addDownload(struct Engine *engine, struct Download *download) __asm__("FUN_08b29d48");
int Engine_startDownload(struct Engine *engine, struct Frame *frame, struct Download *download, int flags)
    __asm__("FUN_08b29dc8");
int Download_read(struct Download *download, int flags, char *buffer, int size) __asm__("FUN_08b28198");

int Shell_isEditing(struct Shell *shell, int id, struct Frame *frame) __asm__("FUN_089f9e58");
int Shell_isEditing(struct Shell *shell, int id, struct Frame *frame)
{
    struct EditState *edit = &frame->m_edit;

    if (!edit)
        return 0;
    return edit->m_flags >> 2 & 1;
}

struct UrlParts {
    const char *m_scheme;
    int m_schemeLength;
    int m_rest[16];
};

struct Fetch {
    struct Engine *m_engine;
    int m_kind;
    unsigned int m_flags;
    int **m_url;
};

void Url_split(const char *text, int length, struct UrlParts *parts) __asm__("FUN_08b9b260");
int Fetch_isAllowed(struct Fetch *fetch) __asm__("FUN_08a7024c");
int Shell_isDownloading(struct Shell *shell, void *resource) __asm__("FUN_089faa34");
int Cache_find(struct Engine *engine, struct Fetch *fetch, struct Resource ***resource) __asm__("FUN_08a7132c");
int Resource_state(struct Resource **resource) __asm__("FUN_08a71a80");
void Resource_release(struct Resource **resource) __asm__("FUN_08a70b8c");

int Shell_isOffline(struct Shell *shell, void *resource, struct Fetch *fetch) __asm__("FUN_089faa68");
int Shell_isOffline(struct Shell *shell, void *resource, struct Fetch *fetch)
{
    int result = 0;

    if (fetch->m_kind == 3)
        return Fetch_isAllowed(fetch);
    if (Shell_isDownloading(shell, resource)) {
        if (fetch->m_flags >> 19 & 1) {
            result = 1;
        } else {
            char *text = Handle_lock(fetch->m_url);
            struct UrlParts parts;
            struct Resource **cached;

            Url_split(text + 16, (*fetch->m_url)[1], &parts);
            if (!nfStartsWithNoCase(parts.m_scheme, parts.m_schemeLength, s_file)
                && !nfStartsWithNoCase(parts.m_scheme, parts.m_schemeLength, s_pict)) {
                if (!Cache_find(fetch->m_engine, fetch, &cached)) {
                    if (!Resource_state(cached))
                        result = 1;
                    Resource_release(cached);
                }
            } else {
                result = 0;
            }
            Handle_unlock(fetch->m_url);
        }
    } else {
        result = Fetch_isAllowed(fetch);
    }
    return result;
}

int Download_write(struct Download *download, int flags, const char *data, int size) __asm__("FUN_08b293c8");

struct ReadState {
    int m_words[11];
    int m_offset;
};

int Shell_pumpDownload(struct Shell **owner, int id, struct Download *download) __asm__("FUN_089fb198");
int Shell_pumpDownload(struct Shell **owner, int id, struct Download *download)
{
    struct Shell *shell = *owner;
    char *data = 0;
    int size = 0;
    int result = 0;
    int written = -1;
    int done = 0;
    int offset = 0;
    struct ReadState *state = (struct ReadState *)&download->m_words[16];
    int isOpen;

    if (state->m_offset)
        offset = state->m_offset;
    do {
        if (written <= 0) {
            result = shell->m_readBody(shell, id, offset, &data, &size);
            offset += size;
        }
        isOpen = (result == 0) | (result == -2);
        if (isOpen) {
            written = Download_write(download, 0x10000, data + done, size - done);
            if (written == 0) {
                shell->m_bodyDone(shell, id, 0);
                break;
            }
            done += written;
            if (written <= 0) {
                if (written != -2) {
                    shell->m_bodyDone(shell, id, written);
                    result = written;
                    break;
                }
                if (result == -2) {
                    state->m_offset = offset;
                    break;
                }
                done = 0;
            }
        } else {
            shell->m_bodyDone(shell, id, result);
        }
    } while ((result == 0) | (result == -2));
    return result;
}

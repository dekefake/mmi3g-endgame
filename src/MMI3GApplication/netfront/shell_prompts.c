/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct ShellText {
    char *m_chars;
    int m_length;
    int m_unused[2];
};

struct LoginTexts {
    void *m_name;
    void *m_password;
};

struct ShellRequest *Shell_findRequest(struct Shell *shell, int id) __asm__("FUN_089f78bc");
void PromptTexts_clear(struct LoginTexts *texts) __asm__("FUN_089fbe98");
int PromptTexts_init(struct LoginTexts *texts, const char *name, const char *password) __asm__("FUN_089fbed8");
int Shell_answerRedirect(struct Shell *shell, int isAccepted, int isFinal) __asm__("FUN_089fc1bc");
int Shell_dismissDialog(struct Shell *shell, int id) __asm__("FUN_089fba2c");
struct Connection **Connections_find(int *connections, int id) __asm__("FUN_08af01d8");
int Connection_size(struct Connection **connection) __asm__("FUN_08a7221c");
int Connection_lockData(struct Connection **connection) __asm__("FUN_08a72240");
void Connection_unlockData(struct Connection **connection) __asm__("FUN_08a72264");
int Engine_cancelDialog(struct Engine *engine, struct ShellDialog *dialog) __asm__("FUN_08a44ac8");
int Engine_closeConnection(struct Engine *engine, int id) __asm__("FUN_08a47968");
int Text_trim(struct ShellText *text, int character, int mode) __asm__("FUN_08a68a10");

struct DownloadPayload {
    int m_unused;
    int m_size;
    int m_flags;
    struct TextRef *m_title;
    struct TextRef *m_name;
    struct TextRef *m_type;
    struct TextRef *m_path;
    void *m_url;
};

void Shell_showDownload(struct Shell *shell, struct TextRef *name, void *url, struct TextRef *type,
                        struct TextRef *path, int size, int flags, struct TextRef *title) __asm__("FUN_089fd6a0");

void Shell_openDownload(struct Shell *shell) __asm__("FUN_089fd7c0");
void Shell_openDownload(struct Shell *shell)
{
    struct DownloadPayload *payload = (struct DownloadPayload *)&shell->m_dialog->m_text;

    Shell_showDownload(shell, payload->m_name, payload->m_url, payload->m_type, payload->m_path, payload->m_size,
                       payload->m_flags, payload->m_title);
}

struct SavePayload {
    int m_unused;
    int m_first;
    int m_second;
};

void Shell_showSave(struct Shell *shell, int first, int second) __asm__("FUN_089fd7fc");

void Shell_openSave(struct Shell *shell) __asm__("FUN_089fd890");
void Shell_openSave(struct Shell *shell)
{
    struct SavePayload *payload = (struct SavePayload *)&shell->m_dialog->m_text;

    Shell_showSave(shell, payload->m_first, payload->m_second);
}

void Shell_showRedirect(struct Shell *shell, const char *password, const char *name, int first, int second, int third)
    __asm__("FUN_089fd8b4");
void Shell_showRedirect(struct Shell *shell, const char *password, const char *name, int first, int second, int third)
{
    struct LoginTexts *texts = (struct LoginTexts *)&shell->m_dialogData;
    struct {
        char *m_password;
        char *m_name;
        int m_first;
        int m_second;
        int m_third;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1003);
    info.m_first = first;
    info.m_second = second;
    info.m_third = third;
    if (PromptTexts_init(texts, name, password)) {
        info.m_name = Handle_lock(texts->m_name) + 16;
        info.m_password = Handle_lock(texts->m_password) + 16;
        Shell_setState(shell, 1);
        shell->m_dialogOps->m_dialog14(shell, &info);
        Handle_unlock(texts->m_name);
        Handle_unlock(texts->m_password);
        PromptTexts_clear(texts);
    } else {
        Shell_answerRedirect(shell, 0, 1);
    }
    Shell_advanceDialog(shell, 2);
}

struct CookiePayload {
    int m_kind;
    void *m_url;
    struct TextRef *m_text;
};

void Shell_showCookie(struct Shell *shell, int kind, void *url, struct TextRef *text) __asm__("FUN_089fd9a4");

void Shell_openCookie(struct Shell *shell) __asm__("FUN_089fda54");
void Shell_openCookie(struct Shell *shell)
{
    struct CookiePayload *payload = (struct CookiePayload *)&shell->m_dialog->m_text;
    struct DialogReply *reply = &shell->m_reply;

    reply->m_isAccepted = 0;
    Shell_showCookie(shell, payload->m_kind, payload->m_url, payload->m_text);
}

void Shell_showData(struct Shell *shell, struct ShellRequest *request, int size, struct Connection **connection)
    __asm__("FUN_089fdc14");
void Shell_showData(struct Shell *shell, struct ShellRequest *request, int size, struct Connection **connection)
{
    struct {
        int m_id;
        int m_size;
        int m_data;
        int m_total;
    } info;
    struct Connection *locked;
    struct Resource *resource;
    int data;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1018);
    data = Connection_lockData(connection);
    request->m_isLocked = 1;
    if (!request->m_isWhole) {
        data += request->m_offset;
        size -= request->m_offset;
    }
    info.m_id = request->m_id;
    info.m_size = size;
    info.m_data = data;
    info.m_total = -1;
    locked = (struct Connection *)Handle_lock(connection);
    resource = (struct Resource *)Handle_lock(locked->m_resource);
    if (resource->m_transfer) {
        info.m_total = ((struct Transfer *)Handle_lock(resource->m_transfer))->m_total;
        Handle_unlock(resource->m_transfer);
    }
    Handle_unlock(locked->m_resource);
    Handle_unlock(connection);
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog30(shell, &info);
    if (request->m_isLocked) {
        Connection_unlockData(connection);
        request->m_isLocked = 0;
    }
    Shell_advanceDialog(shell, 2);
}

struct ConnectionPayload {
    int m_id;
};

void Shell_finishData(struct Shell *shell, struct ShellRequest *request, struct Connection **connection)
    __asm__("FUN_089fdb60");

void Shell_openData(struct Shell *shell) __asm__("FUN_089fdd14");
void Shell_openData(struct Shell *shell)
{
    struct Engine *engine = Shell_engine(shell);
    struct ShellRequest *request =
        Shell_findRequest(shell, ((struct ConnectionPayload *)&shell->m_dialog->m_text)->m_id);

    if (!request) {
        Engine_answerDialog(engine, shell->m_dialog, &shell->m_reply);
        return;
    }
    if (request->m_net) {
        struct Connection **connection = Connections_find(&engine->m_connections, (int)request->m_net);

        if (connection) {
            struct Resource *resource = *(*connection)->m_resource;

            if (!(resource->m_flags & 4) && !resource->m_error &&
                request->m_received < (*resource->m_body)->m_size)
                Shell_showData(shell, request, Connection_size(connection), connection);
            else
                Shell_finishData(shell, request, connection);
            return;
        }
    }
    Engine_answerDialog(engine, shell->m_dialog, &shell->m_reply);
}

int Shell_pollData(struct Shell *shell) __asm__("FUN_089fde00");
int Shell_pollData(struct Shell *shell)
{
    struct Engine *engine = Shell_engine(shell);
    struct ShellRequest *request =
        Shell_findRequest(shell, ((struct ConnectionPayload *)&shell->m_dialog->m_text)->m_id);

    if (!request) {
        Engine_answerDialog(engine, shell->m_dialog, &shell->m_reply);
    } else if (request->m_isCancelled) {
        Engine_cancelDialog(engine, shell->m_dialog);
        return -3;
    } else if (request->m_net) {
        struct Connection **connection = Connections_find(&engine->m_connections, (int)request->m_net);
        int size = Connection_size(connection);

        if (size > 0) {
            Shell_showData(shell, request, size, connection);
        } else if ((*(*connection)->m_resource)->m_flags & 1) {
            Engine_answerDialog(engine, shell->m_dialog, &shell->m_reply);
            Engine_closeConnection(engine, (int)request->m_net);
        }
    }
    return 0;
}

struct ResponseInfo {
    int m_words[6];
};

struct ResponseStatus {
    int m_words[11];
};

int Shell_readStatus(struct Shell *shell, int mode, int id, struct ResponseStatus *status) __asm__("FUN_089f857c");
int Shell_fillResponse(struct Shell *shell, struct ResponseStatus *status, struct ResponseInfo *info)
    __asm__("FUN_089fa0f8");
void Shell_clearResponse(struct Shell *shell, struct ResponseInfo *info) __asm__("FUN_089fa0bc");

void Shell_showResponse(struct Shell *shell, int id) __asm__("FUN_089fdef4");
void Shell_showResponse(struct Shell *shell, int id)
{
    struct Engine *engine = Shell_engine(shell);
    struct ResponseInfo info;
    struct ResponseStatus status;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1017);
    Connections_find(&engine->m_connections, id);
    Shell_readStatus(shell, 0, id, &status);
    Shell_fillResponse(shell, &status, &info);
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog2c(shell, &info);
    Shell_clearResponse(shell, &info);
    Shell_advanceDialog(shell, 2);
}

void Shell_openResponse(struct Shell *shell) __asm__("FUN_089fdfbc");
void Shell_openResponse(struct Shell *shell)
{
    int isError = 0;
    struct Engine *engine = Shell_engine(shell);
    struct ConnectionPayload *payload = (struct ConnectionPayload *)&shell->m_dialog->m_text;
    struct Connection **connection = Connections_find(&engine->m_connections, payload->m_id);

    if (shell->m_ops->m_isErrorStatus) {
        struct TextRef *status = (*(*(*connection)->m_resource)->m_body)->m_status;

        if (status) {
            struct ShellText text;

            text.m_chars = TextRef_lock(status);
            text.m_length = TextRef_length(status);
            if (Text_trim(&text, ' ', 1) && shell->m_ops->m_isErrorStatus(shell, text.m_chars))
                isError = 1;
            TextRef_unlock(status);
            if (isError) {
                Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply);
                return;
            }
        }
    }
    Shell_showResponse(shell, payload->m_id);
}

void Shell_showPageEnd(struct Shell *shell, int id, struct Element *element, int first, int second, int third,
                       void *url, int kind, int fourth) __asm__("FUN_089fe0c0");
void Shell_showPageEnd(struct Shell *shell, int id, struct Element *element, int first, int second, int third,
                       void *url, int kind, int fourth)
{
    struct {
        int m_id;
        struct Element *m_element;
        int m_first;
        int m_second;
        int m_third;
        char *m_url;
        int m_kind;
        int m_fourth;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1021);
    info.m_first = first;
    info.m_third = third;
    info.m_element = element;
    info.m_fourth = fourth;
    info.m_id = id;
    info.m_kind = kind;
    info.m_second = second;

    if (url)
        info.m_url = Handle_lock(url) + 16;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog4(shell, &info);
    if (url)
        Handle_unlock(url);
    Shell_advanceDialog(shell, 2);
}

struct PageEndPayload {
    int m_first;
    int m_second;
    int m_id;
    struct Element *m_element;
    void *m_url;
    int m_third;
    int m_fourth;
};

void Shell_openPageEnd(struct Shell *shell) __asm__("FUN_089fe180");
void Shell_openPageEnd(struct Shell *shell)
{
    int kind = 1;
    struct PageEndPayload *payload = (struct PageEndPayload *)&shell->m_dialog->m_text;
    int id = payload->m_id;

    if (payload->m_element && payload->m_element->m_resource) {
        struct Connection *connection = (struct Connection *)Handle_lock(payload->m_element->m_resource);

        if (connection) {
            struct Resource *resource = (struct Resource *)Handle_lock(connection->m_resource);

            if (resource) {
                kind = resource->m_kind;
                Handle_unlock(connection->m_resource);
            }
            Handle_unlock(payload->m_element->m_resource);
        }
    }
    Shell_showPageEnd(shell, id, payload->m_element, payload->m_first, payload->m_second, payload->m_third,
                      payload->m_url, kind, payload->m_fourth);
    Shell_setPageOption(shell, (struct Frame *)id, 2, 0);
    Shell_setPageOption(shell, (struct Frame *)id, 0, 0);
    if (payload->m_third == 0x1000)
        Shell_setPageOption(shell, (struct Frame *)id, 1, 0);
}

void Shell_showPageStart(struct Shell *shell, int id, struct Element *element, int first, int second, void *url)
    __asm__("FUN_089fe26c");
void Shell_showPageStart(struct Shell *shell, int id, struct Element *element, int first, int second, void *url)
{
    struct {
        int m_id;
        struct Element *m_element;
        int m_first;
        int m_second;
        char *m_url;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1020);
    info.m_second = second;
    info.m_element = element;
    info.m_first = first;
    if (url)
        info.m_url = Handle_lock(url) + 16;
    info.m_id = id;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog0(shell, &info);
    if (url)
        Handle_unlock(url);
    Shell_advanceDialog(shell, 2);
}

void Shell_openPageStart(struct Shell *shell) __asm__("FUN_089fe318");
void Shell_openPageStart(struct Shell *shell)
{
    struct PageEndPayload *payload = (struct PageEndPayload *)&shell->m_dialog->m_text;

    Shell_showPageStart(shell, payload->m_id, payload->m_element, payload->m_first, payload->m_second,
                        payload->m_url);
}

void Shell_showOpenUrl(struct Shell *shell, int id, struct Frame *frame, int kind, int bits, void *url, int target,
                       int mode, int first, int second) __asm__("FUN_089fe34c");
void Shell_showOpenUrl(struct Shell *shell, int id, struct Frame *frame, int kind, int bits, void *url, int target,
                       int mode, int first, int second)
{
    struct {
        int m_id;
        struct Frame *m_frame;
        int m_bits;
        char *m_url;
        int m_target;
        int m_mode;
        int m_kind;
        int m_first;
        int m_second;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1001);
    info.m_bits = bits;
    info.m_target = target;
    info.m_mode = mode;
    info.m_frame = frame;
    if (url)
        info.m_url = Handle_lock(url) + 16;
    info.m_second = second;
    info.m_first = first;
    info.m_id = id;
    info.m_kind = kind;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog8(shell, &info);
    if (url)
        Handle_unlock(url);
    Shell_advanceDialog(shell, 2);
}

struct UrlRequest {
    int m_unused;
    int m_mode;
    int m_bits;
    void *m_url;
};

struct ScriptPayload {
    int m_id;
    int m_unused[3];
    int m_hasRequest;
    struct UrlRequest m_request;
};

int Shell_answerScript(struct Shell *shell, struct Frame *frame, void *text) __asm__("FUN_089fe414");
int Shell_answerScript(struct Shell *shell, struct Frame *frame, void *text)
{
    struct ShellDialog *dialog = shell->m_dialog;
    struct ScriptPayload *payload = (struct ScriptPayload *)&dialog->m_text;
    struct DialogReply *reply = &shell->m_reply;

    if (Shell_dismissDialog(shell, 1011))
        return -1;
    if (shell->m_dialog->m_flags & 1) {
        Shell_setState(shell, 3);
        return 0;
    }
    reply->m_isAccepted = (int)frame;
    reply->m_text = text;
    if (text && payload->m_hasRequest) {
        if (frame) {
            struct UrlRequest *request = &payload->m_request;
            int target = shell->m_ops->m_chooseTarget(shell, frame->m_id, request);

            Shell_showOpenUrl(shell, frame->m_id, frame, 2, request->m_bits & 0xfff000,
                              payload->m_request.m_url, target, payload->m_request.m_mode, 0, 0);
            return 0;
        }
    }
    return Shell_advanceDialog(shell, 3);
}

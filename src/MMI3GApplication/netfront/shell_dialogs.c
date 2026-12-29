/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x08049910 */
#include "shell.h"

struct DialogStyle {
    int m_words[4];
};

int Handle_isValid(void *handle) __asm__("FUN_08a46d14");
char *nfStrdup(const char *text) __asm__("FUN_08aeea40");

int Shell_finishFilePrompt(struct Shell *shell) __asm__("FUN_089fba7c");
int Shell_finishFilePrompt(struct Shell *shell)
{
    struct DialogData *data = &shell->m_dialogData;
    struct DialogReply *reply = &shell->m_reply;
    int result = -1;

    if (data->m_first)
        reply->m_text = TextRef_lock(data->m_first);
    else
        reply->m_text = 0;
    if (Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply))
        result = 0;
    if (data->m_first)
        TextRef_unlock(data->m_first);
    return result;
}

int Shell_finishTextPrompt(struct Shell *shell) __asm__("FUN_089fbbd0");
int Shell_finishTextPrompt(struct Shell *shell)
{
    struct DialogData *data = &shell->m_dialogData;
    struct DialogReply *reply = &shell->m_reply;
    int result = -1;

    if (data->m_first)
        reply->m_text = TextRef_lock(data->m_first);
    else
        reply->m_text = 0;
    if (Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply))
        result = 0;
    if (data->m_first)
        TextRef_unlock(data->m_first);
    return result;
}

int Shell_finishLogin(struct Shell *shell) __asm__("FUN_089fbb24");
int Shell_finishLogin(struct Shell *shell)
{
    struct DialogData *data = &shell->m_dialogData;
    struct DialogReply *reply = &shell->m_reply;
    int result = -1;

    if (data->m_first)
        reply->m_name = TextRef_lock(data->m_first);
    else
        reply->m_name = 0;
    if (data->m_second)
        reply->m_text = TextRef_lock(data->m_second);
    else
        reply->m_text = 0;
    if (Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply))
        result = 0;
    if (data->m_first)
        TextRef_unlock(data->m_first);
    if (data->m_second)
        TextRef_unlock(data->m_second);
    return result;
}

void Resource_setOption(void *resource, int option, int isSet) __asm__("FUN_08a719d4");

int Shell_finishCertificate(struct Shell *shell) __asm__("FUN_089fbd34");
int Shell_finishCertificate(struct Shell *shell)
{
    struct DialogData *data = &shell->m_dialogData;
    int result = -1;

    int isDone = 0;
    if (Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply)) {
        result = 0;
        if (shell->m_reply.m_isAccepted) {
            if (shell->m_ops->m_dialogDone) {
                if (!data->m_second)
                    isDone = 1;
                else
                    shell->m_ops->m_dialogDone(shell, data->m_second);
            }
            if (!isDone) {
                if (data->m_second && data->m_value != -2 && data->m_first) {
                    Resource_setOption(*(void **)data->m_first, data->m_value, 1);
                    Resource_setOption(*(void **)data->m_first, data->m_value, 0);
                }
            }
        }
    }
    return result;
}

int Shell_dismissDialog(struct Shell *shell, int id) __asm__("FUN_089fba2c");
int Shell_dismissDialog(struct Shell *shell, int id)
{
    if (shell->m_dialogId != id)
        return -1;
    shell->m_runMode = 0;
    shell->m_dialogId = 0;
    return 0;
}

struct LoginTexts {
    char *m_name;
    char *m_password;
};

void LoginTexts_clear(struct LoginTexts *texts) __asm__("FUN_089fbddc");
int LoginTexts_init(struct LoginTexts *texts, const char *name, const char *password) __asm__("FUN_089fbe1c");
int LoginTexts_init(struct LoginTexts *texts, const char *name, const char *password)
{
    int isValid = 1;

    nfMemset(texts, 0, sizeof(*texts));
    if (name) {
        texts->m_name = nfStrdup(name);
        if (!texts->m_name)
            isValid = 0;
    }
    if (password) {
        texts->m_password = nfStrdup(password);
        if (!texts->m_password)
            isValid = 0;
    }
    if (!isValid)
        LoginTexts_clear(texts);
    return isValid;
}

void PromptTexts_clear(struct LoginTexts *texts) __asm__("FUN_089fbe98");
int PromptTexts_init(struct LoginTexts *texts, const char *name, const char *password) __asm__("FUN_089fbed8");
int PromptTexts_init(struct LoginTexts *texts, const char *name, const char *password)
{
    int isValid = 1;

    nfMemset(texts, 0, sizeof(*texts));
    texts->m_name = nfStrdup(name);
    if (!texts->m_name)
        isValid = 0;
    texts->m_password = nfStrdup(password);
    if (!texts->m_password)
        isValid = 0;
    if (!isValid)
        PromptTexts_clear(texts);
    return isValid;
}

struct FileEntry {
    int m_id;
    char *m_name;
    char *m_type;
};

struct FileList {
    struct FileEntry *m_entries;
    int m_count;
};

void FileList_clear(struct FileList *list) __asm__("FUN_089fbf48");
void FileList_clear(struct FileList *list)
{
    int i;

    if (list->m_entries) {
        for (i = 0; i < list->m_count; i++) {
            if (list->m_entries[i].m_name) {
                nfFree(list->m_entries[i].m_name);
                list->m_entries[i].m_name = 0;
            }
            if (list->m_entries[i].m_type) {
                nfFree(list->m_entries[i].m_type);
                list->m_entries[i].m_type = 0;
            }
        }
        nfFree(list->m_entries);
        list->m_entries = 0;
    }
}

struct LoginPayload {
    int m_handle;
    int m_first;
    int m_second;
    int m_last;
};

void Shell_showLogin(struct Shell *shell, int first, int second, int isValid, int last) __asm__("FUN_089fc424");
void Shell_openLogin(struct Shell *shell) __asm__("FUN_089fc4c4");
void Shell_openLogin(struct Shell *shell)
{
    struct LoginPayload *payload = (struct LoginPayload *)&shell->m_dialog->m_text;
    int first = payload->m_first;
    int second = payload->m_second;

    Shell_showLogin(shell, first, second, Handle_isValid(payload), payload->m_last);
}

struct AlertPayload {
    int m_first;
    int m_second;
    int m_third;
};

void Shell_showAlert(struct Shell *shell, int first, int second, int third) __asm__("FUN_089fc518");
void Shell_openAlert(struct Shell *shell) __asm__("FUN_089fc5b4");
void Shell_openAlert(struct Shell *shell)
{
    struct AlertPayload *payload = (struct AlertPayload *)&shell->m_dialog->m_text;

    Shell_showAlert(shell, payload->m_first, payload->m_second, payload->m_third);
}

struct ConfirmPayload {
    int m_first;
    int m_second;
    int m_third;
    int m_fourth;
};

void Shell_showConfirm(struct Shell *shell, int first, int second, int third, int fourth) __asm__("FUN_089fc5dc");
void Shell_openConfirm(struct Shell *shell) __asm__("FUN_089fc67c");
void Shell_openConfirm(struct Shell *shell)
{
    struct ConfirmPayload *payload = (struct ConfirmPayload *)&shell->m_dialog->m_text;

    Shell_showConfirm(shell, payload->m_first, payload->m_second, payload->m_third, payload->m_fourth);
}

struct NoticePayload {
    int m_first;
    int m_second;
    int m_third;
};

void Shell_showNotice(struct Shell *shell, int first, int second, int third) __asm__("FUN_089fc6ac");
void Shell_openNotice(struct Shell *shell) __asm__("FUN_089fc72c");
void Shell_openNotice(struct Shell *shell)
{
    struct NoticePayload *payload = (struct NoticePayload *)&shell->m_dialog->m_text;

    Shell_showNotice(shell, payload->m_first, payload->m_second, payload->m_third);
}

struct LoadPayload {
    struct Frame *m_frame;
    int m_phase;
};

void Shell_reportLoad(struct Shell *shell, struct Frame *frame, int phase) __asm__("FUN_089fc754");
int Shell_hasSecureContent(struct Shell *shell, struct Frame *frame) __asm__("FUN_089fa2ec");
void Shell_restoreFocus(struct Shell *shell, struct Element *element) __asm__("FUN_089f9b00");
int Shell_isEditing(struct Shell *shell, struct Frame *frame, struct Element *element) __asm__("FUN_089f9e58");
int Shell_setEditing(struct Shell *shell, struct Frame *frame, struct Element *element, int isSet)
    __asm__("FUN_089f9e3c");
void Loader_notify(void *loader, int event, struct Frame *frame) __asm__("FUN_08b3175c");

void Shell_onLoadPhase(struct Shell *shell) __asm__("FUN_089fc7cc");
void Shell_onLoadPhase(struct Shell *shell)
{
    struct LoadPayload *payload = (struct LoadPayload *)&shell->m_dialog->m_text;
    struct Frame *frame = payload->m_frame;
    struct ShellPage *page = Shell_findPage(shell, (int)frame);

    switch (payload->m_phase) {
    case 0:
        page->m_loadBits = 1;
        Shell_setPageOption(shell, frame, 0, 1);
        Shell_reportLoad(shell, frame, payload->m_phase);
        break;
    case 1:
        Shell_setPageOption(shell, frame, 2, 1);
        Shell_reportLoad(shell, frame, payload->m_phase);
        break;
    case 2:
        page->m_loadBits |= 2;
        Shell_setPageOption(shell, frame, 2, 0);
        Shell_setPageOption(shell, frame, 0, 0);
        Shell_setPageOption(shell, frame, 3, Shell_hasSecureContent(shell, frame));
        Shell_setPageOption(shell, frame, 1, 0);
        Shell_reportLoad(shell, frame, payload->m_phase);
        if (frame) {
            struct Element *element = frame->m_lastFocus;

            Shell_restoreFocus(shell, element);
            if (Shell_isEditing(shell, frame, element))
                Shell_setEditing(shell, frame, element, 1);
        }
        if (shell->m_hasLoader)
            Loader_notify(shell->m_loader, 0, frame);
        break;
    }
}

struct NavigatePayload {
    struct Frame *m_frame;
    struct Element *m_element;
    int m_mode;
};

void Shell_checkUrl(struct Shell *shell, struct Frame *frame, void *url) __asm__("FUN_089f7660");
void Shell_showNavigate(struct Shell *shell, struct Frame *frame, struct Element *element, int mode)
    __asm__("FUN_089fc910");

void Shell_openNavigate(struct Shell *shell) __asm__("FUN_089fc990");
void Shell_openNavigate(struct Shell *shell)
{
    struct NavigatePayload *payload = (struct NavigatePayload *)&shell->m_dialog->m_text;
    struct Frame *frame = payload->m_frame;
    struct ShellPage *page = Shell_findPage(shell, (int)frame);

    if (payload->m_mode == 1) {
        if (payload->m_element->m_resource)
            Shell_checkUrl(shell, frame, ((void *****)payload->m_element->m_resource)[0][0][0][7]);
        Shell_setPageOption(shell, frame, 1, 1);
        if ((page->m_loadBits ^ 1) & 1 || page->m_loadBits & 2)
            Shell_setPageOption(shell, frame, 1, 0);
    }
    Shell_showNavigate(shell, frame, payload->m_element, payload->m_mode);
}

void Shell_showSubmit(struct Shell *shell, int id, struct Frame *frame, struct TextRef *url, struct TextRef *text) __asm__("FUN_089fcd98");
void Shell_showSubmit(struct Shell *shell, int id, struct Frame *frame, struct TextRef *url, struct TextRef *text)
{
    struct {
        int m_id;
        struct Frame *m_frame;
        char *m_url;
        char *m_text;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1023);
    info.m_url = TextRef_lock(url);
    info.m_text = TextRef_lock(text);
    info.m_frame = frame;
    info.m_id = id;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog54(shell, &info);
    TextRef_unlock(url);
    TextRef_unlock(text);
    Shell_advanceDialog(shell, 2);
}

struct SubmitPayload {
    int m_unused;
    struct Frame *m_frame;
    struct TextRef *m_url;
    struct TextRef *m_text;
};

void Shell_openSubmit(struct Shell *shell) __asm__("FUN_089fce48");
void Shell_openSubmit(struct Shell *shell)
{
    struct SubmitPayload *payload = (struct SubmitPayload *)&shell->m_dialog->m_text;

    Shell_showSubmit(shell, payload->m_frame->m_id, payload->m_frame, payload->m_url, payload->m_text);
}

void Shell_showStyled(struct Shell *shell, int id, int first, int second, struct DialogStyle style) __asm__("FUN_089fd098");
void Shell_showStyled(struct Shell *shell, int id, int first, int second, struct DialogStyle style)
{
    struct {
        int m_id;
        int m_first;
        int m_second;
        struct DialogStyle m_style;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1012);
    info.m_second = second;
    info.m_style = style;
    info.m_first = first;
    info.m_id = id;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog48(shell, &info);
    Shell_advanceDialog(shell, 2);
}

struct StyledPayload {
    int m_id;
    int m_first;
    int m_second;
    struct DialogStyle m_style;
};

void Shell_openStyled(struct Shell *shell) __asm__("FUN_089fd12c");
void Shell_openStyled(struct Shell *shell)
{
    struct StyledPayload *payload = (struct StyledPayload *)&shell->m_dialog->m_text;

    Shell_showStyled(shell, payload->m_id, payload->m_first, payload->m_second, payload->m_style);
}

void Shell_showPrompt40(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *title, struct TextRef *text, struct DialogStyle style) __asm__("FUN_089fd184");
void Shell_showPrompt40(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *title, struct TextRef *text, struct DialogStyle style)
{
    struct {
        int m_id;
        struct Frame *m_frame;
        int m_value;
        char *m_title;
        char *m_text;
        struct DialogStyle m_style;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1010);
    info.m_value = value;
    info.m_text = TextRef_lock(text);
    info.m_title = TextRef_lock(title);
    info.m_frame = frame;
    info.m_id = id;
    info.m_style = style;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog40(shell, &info);
    TextRef_unlock(title);
    TextRef_unlock(text);
    Shell_advanceDialog(shell, 2);
}

struct Prompt40Payload {
    int m_value;
    struct Frame *m_frame;
    struct TextRef *m_title;
    struct TextRef *m_text;
    struct DialogStyle m_style;
};

void Shell_openPrompt40(struct Shell *shell) __asm__("FUN_089fd250");
void Shell_openPrompt40(struct Shell *shell)
{
    struct Prompt40Payload *payload = (struct Prompt40Payload *)&shell->m_dialog->m_text;

    Shell_showPrompt40(shell, payload->m_frame->m_id, payload->m_frame, payload->m_value, payload->m_title, payload->m_text, payload->m_style);
}

void Shell_showPrompt3c(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *text, struct DialogStyle style) __asm__("FUN_089fd2b4");
void Shell_showPrompt3c(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *text, struct DialogStyle style)
{
    struct {
        int m_id;
        struct Frame *m_frame;
        int m_value;
        char *m_text;
        struct DialogStyle m_style;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1009);
    info.m_value = value;
    info.m_style = style;
    info.m_text = TextRef_lock(text);
    info.m_frame = frame;
    info.m_id = id;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog3c(shell, &info);
    TextRef_unlock(text);
    Shell_advanceDialog(shell, 2);
}

struct Prompt3cPayload {
    int m_value;
    struct Frame *m_frame;
    struct TextRef *m_text;
    int m_unused[2];
    struct DialogStyle m_style;
};

void Shell_openPrompt3c(struct Shell *shell) __asm__("FUN_089fd36c");
void Shell_openPrompt3c(struct Shell *shell)
{
    struct Prompt3cPayload *payload = (struct Prompt3cPayload *)&shell->m_dialog->m_text;

    Shell_showPrompt3c(shell, payload->m_frame->m_id, payload->m_frame, payload->m_value, payload->m_text, payload->m_style);
}

void Shell_showPrompt38(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *text, struct DialogStyle style) __asm__("FUN_089fd3cc");
void Shell_showPrompt38(struct Shell *shell, int id, struct Frame *frame, int value, struct TextRef *text, struct DialogStyle style)
{
    struct {
        int m_id;
        struct Frame *m_frame;
        int m_value;
        char *m_text;
        struct DialogStyle m_style;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1015);
    info.m_value = value;
    info.m_style = style;
    info.m_text = TextRef_lock(text);
    info.m_frame = frame;
    info.m_id = id;
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog38(shell, &info);
    TextRef_unlock(text);
    Shell_advanceDialog(shell, 2);
}

struct Prompt38Payload {
    int m_value;
    struct Frame *m_frame;
    struct TextRef *m_text;
    struct DialogStyle m_style;
};

void Shell_openPrompt38(struct Shell *shell) __asm__("FUN_089fd484");
void Shell_openPrompt38(struct Shell *shell)
{
    struct Prompt38Payload *payload = (struct Prompt38Payload *)&shell->m_dialog->m_text;

    Shell_showPrompt38(shell, payload->m_frame->m_id, payload->m_frame, payload->m_value, payload->m_text, payload->m_style);
}

struct TwoPayload {
    int m_unused;
    int m_first;
    int m_second;
};

void Shell_showTwo(struct Shell *shell, int first, int second) __asm__("FUN_089fd604");

void Shell_openTwo(struct Shell *shell) __asm__("FUN_089fd67c");
void Shell_openTwo(struct Shell *shell)
{
    struct TwoPayload *payload = (struct TwoPayload *)&shell->m_dialog->m_text;

    Shell_showTwo(shell, payload->m_first, payload->m_second);
}

void Shell_showDownload(struct Shell *shell, struct TextRef *name, void *url, struct TextRef *type,
                        struct TextRef *path, int size, int flags, struct TextRef *title) __asm__("FUN_089fd6a0");
void Shell_showDownload(struct Shell *shell, struct TextRef *name, void *url, struct TextRef *type,
                        struct TextRef *path, int size, int flags, struct TextRef *title)
{
    struct {
        char *m_name;
        char *m_url;
        char *m_type;
        char *m_path;
        int m_size;
        int m_flags;
        char *m_title;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1002);
    info.m_flags = flags;
    info.m_size = size;
    info.m_url = Handle_lock(url) + 16;
    if (path)
        info.m_path = TextRef_lock(path);
    if (name)
        info.m_name = TextRef_lock(name);
    if (type)
        info.m_type = TextRef_lock(type);
    if (title)
        info.m_title = TextRef_lock(title);
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_prompt(shell, &info);
    Handle_unlock(url);
    if (path)
        TextRef_unlock(path);
    if (name)
        TextRef_unlock(name);
    if (type)
        TextRef_unlock(type);
    if (title)
        TextRef_unlock(title);
    Shell_advanceDialog(shell, 2);
}

struct LoginInfo {
    int m_kind;
    char *m_host;
    char *m_realm;
    char *m_name;
    char *m_password;
    char *m_text;
};

void Shell_showAuth(struct Shell *shell, void *host, void *realm, struct TextRef *name, struct TextRef *password,
                    struct TextRef *text, int kind) __asm__("FUN_089fce7c");
void Shell_showAuth(struct Shell *shell, void *host, void *realm, struct TextRef *name, struct TextRef *password,
                    struct TextRef *text, int kind)
{
    struct LoginInfo info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1022);
    info.m_kind = kind;
    switch (kind) {
    case 2:
        info.m_host = Handle_lock(host) + 16;
        info.m_realm = Handle_lock(realm) + 16;
        info.m_name = TextRef_lock(name);
        info.m_password = TextRef_lock(password);
        break;
    case 3:
        info.m_text = TextRef_lock(text);
        break;
    case 4:
        break;
    default:
        Dialog_close(shell->m_dialog);
        Dialog_free(shell->m_dialog);
        break;
    }
    Shell_setState(shell, 1);
    shell->m_dialogOps->m_dialog50(shell, &info);
    switch (kind) {
    case 2:
        Handle_unlock(host);
        Handle_unlock(realm);
        TextRef_unlock(name);
        TextRef_unlock(password);
        break;
    case 3:
        TextRef_unlock(text);
        break;
    }
    Shell_advanceDialog(shell, 2);
}

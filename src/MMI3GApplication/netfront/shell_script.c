/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x08049910 */
#include "shell.h"

extern const char s_09728aa8[] __asm__("s_09728aa8");
extern const char s_09728ab0[] __asm__("s_09728ab0");

struct LoginTexts {
    void *m_name;
    void *m_password;
};

struct ScriptBody {
    int m_words[33];
};

struct ScriptStyle {
    int m_words[4];
};

struct UrlRequest {
    int m_unused;
    int m_mode;
    unsigned int m_bits;
    struct UrlText **m_url;
};

struct UrlText {
    int m_unused;
    int m_length;
};

struct UrlParts {
    char *m_scheme;
    int m_schemeLength;
    int m_words[16];
};

int LoginTexts_init(struct LoginTexts *texts, const char *name, const char *password) __asm__("FUN_089fbe1c");
void LoginTexts_clear(struct LoginTexts *texts) __asm__("FUN_089fbddc");
int Shell_answerScript(struct Shell *shell, struct Frame *frame, void *text) __asm__("FUN_089fe414");
int Engine_dialogContext(struct Engine *engine, struct ShellDialog *dialog) __asm__("FUN_08a1d894");
void Page_beginLoad(struct ShellPage *page) __asm__("FUN_089f7e2e");
void Page_countRedirect(struct ShellPage *page) __asm__("FUN_089f7e18");
void Shell_restoreFocus(struct Shell *shell, struct Element *element) __asm__("FUN_089f9b00");
int Shell_isEditing(struct Shell *shell, struct Frame *frame, struct Element *element) __asm__("FUN_089f9e58");
int Shell_setEditing(struct Shell *shell, struct Frame *frame, struct Element *element, int isSet)
    __asm__("FUN_089f9e3c");
void Url_parse(const char *url, int length, struct UrlParts *parts) __asm__("FUN_08b9b260");
int Url_isSecure(struct UrlText **url) __asm__("FUN_08b9b220");
int Url_isPlain(struct UrlText **url) __asm__("FUN_08b9b240");
void Shell_rememberPage(struct DialogData *data, struct ShellPage *page, struct Element **root)
    __asm__("FUN_089fb890");
void Shell_showPageStart(struct Shell *shell, int id, struct Frame *frame, int first, int second,
                         struct UrlText **url) __asm__("FUN_089fe26c");
void Shell_showOpenUrl(struct Shell *shell, int id, struct Frame *frame, int kind, int bits, struct UrlText **url,
                       int target, int mode, int first, int second) __asm__("FUN_089fe34c");

void Shell_showScript(struct Shell *shell, int id, const char *name, const char *password, int first, int second,
                      struct ScriptBody body, struct ScriptStyle style, int third, int context)
    __asm__("FUN_089fe518");
void Shell_showScript(struct Shell *shell, int id, const char *name, const char *password, int first, int second,
                      struct ScriptBody body, struct ScriptStyle style, int third, int context)
{
    struct LoginTexts *texts = (struct LoginTexts *)&shell->m_dialogData;
    struct {
        int m_id;
        char *m_name;
        char *m_password;
        int m_first;
        int m_second;
        struct ScriptBody m_body;
        struct ScriptStyle m_style;
        int m_third;
        int m_context;
    } info;

    nfMemset(&info, 0, sizeof(info));
    Shell_beginDialog(shell, 1011);
    info.m_third = third;
    info.m_first = first;
    info.m_body = body;
    info.m_style = style;
    info.m_second = second;
    info.m_context = context;
    info.m_id = id;
    if (LoginTexts_init(texts, name, password)) {
        if (texts->m_password)
            info.m_password = Handle_lock(texts->m_password) + 16;
        if (texts->m_name)
            info.m_name = Handle_lock(texts->m_name) + 16;
        Shell_setState(shell, 1);
        shell->m_dialogOps->m_dialog44(shell, &info);
        if (texts->m_password)
            Handle_unlock(texts->m_password);
        if (texts->m_name)
            Handle_unlock(texts->m_name);
        LoginTexts_clear(texts);
    } else {
        Shell_setState(shell, 1);
        Shell_answerScript(shell, 0, 0);
    }
    Shell_advanceDialog(shell, 2);
}

struct ScriptPayload {
    int m_id;
    const char *m_name;
    const char *m_password;
    int m_first;
    int m_second;
    struct ScriptBody m_body;
    int m_unused[2];
    struct ScriptStyle m_style;
    int m_third;
};

void Shell_openScript(struct Shell *shell) __asm__("FUN_089fe684");
void Shell_openScript(struct Shell *shell)
{
    struct ScriptPayload *payload = (struct ScriptPayload *)&shell->m_dialog->m_text;

    Shell_showScript(shell, payload->m_id, payload->m_name, payload->m_password, payload->m_first,
                     payload->m_second, payload->m_body, payload->m_style, payload->m_third,
                     Engine_dialogContext(Shell_engine(shell), shell->m_dialog));
}

struct NavigatePayload {
    struct Frame *m_frame;
    int m_hasTarget;
    struct UrlRequest m_request;
};

struct SubmitPayload {
    struct Frame *m_frame;
    struct UrlRequest m_request;
    int m_unused[22];
    struct UrlText **m_source;
};

void Shell_openForm(struct Shell *shell) __asm__("FUN_089fea0c");
void Shell_openForm(struct Shell *shell)
{
    struct SubmitPayload *payload = (struct SubmitPayload *)&shell->m_dialog->m_text;
    int isSecure;
    int isPlain;
    int wasSecure;
    int wasPlain;
    int id = payload->m_frame->m_id;

    if (!payload->m_request.m_url || !payload->m_source)
        return;
    isSecure = Url_isSecure(payload->m_request.m_url);
    isPlain = Url_isPlain(payload->m_request.m_url);
    wasSecure = Url_isSecure(payload->m_source);
    wasPlain = Url_isPlain(payload->m_source);
    if (isPlain && wasSecure)
        Shell_setPageOption(shell, (struct Frame *)id, 4, 1);
    else if (isSecure && wasPlain)
        Shell_setPageOption(shell, (struct Frame *)id, 4, 0);
    {
        int formId = payload->m_frame->m_id;
        struct UrlRequest *request = &payload->m_request;

    Shell_showOpenUrl(shell, formId, payload->m_frame, 2, request->m_bits & 0xfff000,
                      request->m_url, shell->m_ops->m_chooseTarget(shell, id, request),
                      payload->m_request.m_mode, 0, 0);
    }
}

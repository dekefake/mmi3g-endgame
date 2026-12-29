/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct PageChange {
    struct Frame *m_frame;
    int m_bit;
    int m_isSet;
};

void Engine_setBusy(struct Engine *engine, struct Frame *frame, int isBusy) __asm__("FUN_08a17950");

int Shell_setPageOption(struct Shell *shell, struct Frame *frame, int bit, int isSet)
{
    struct PageChange change;
    struct ShellPage *page;
    int wasSet;

    nfMemset(&change, 0, sizeof(change));
    change.m_bit = bit;
    change.m_isSet = isSet;
    change.m_frame = frame;
    page = Shell_findPage(shell, (int)frame);
    if (!page)
        return 0;
    if (isSet) {
        wasSet = page->m_optionBits >> bit & 1;
        page->m_optionBits |= 1 << bit;
        if (!wasSet)
            shell->m_pageChanged(shell, &change);
    } else {
        wasSet = page->m_optionBits >> bit & 1;
        page->m_optionBits &= ~(1 << bit);
        if (wasSet)
            shell->m_pageChanged(shell, &change);
    }
    if (bit == 0) {
        if (isSet)
            Engine_setBusy(Shell_engine(shell), frame, 1);
        else
            Engine_setBusy(Shell_engine(shell), frame, 0);
    }
    return wasSet;
}


int Shell_dismissDialog(struct Shell *shell, int id) __asm__("FUN_089fba2c");
int nfHasPrefixOf(const char *text, int size, const char *prefix, int length) __asm__("FUN_08a68e70");
struct TextRef *TextRef_create(const char *text, int length, int flags) __asm__("FUN_08b8f658");

extern const char s_https[] __asm__("s_09728aa8");
extern const char s_http[] __asm__("s_09728ab0");

struct RedirectDialog {
    int m_kind;
    int m_state;
    int m_flags;
    int m_unused[3];
    int m_target;
    int m_unused2;
    int **m_from;
    int **m_to;
};

int Shell_answerRedirect(struct Shell *shell, int isAccepted, void *text) __asm__("FUN_089fc1bc");
int Shell_answerRedirect(struct Shell *shell, int isAccepted, void *text)
{
    int isToSecure;
    int isFromSecure;

    if (Shell_dismissDialog(shell, 1003))
        return -1;
    if (((struct RedirectDialog *)shell->m_dialog)->m_flags & 1) {
        Shell_setState(shell, 3);
        return 0;
    }
    shell->m_reply.m_text = text;
    shell->m_reply.m_isAccepted = isAccepted;
    isToSecure = 0;
    isFromSecure = 0;
    if (nfHasPrefixOf(Handle_lock(((struct RedirectDialog *)shell->m_dialog)->m_to) + 16,
                      (*((struct RedirectDialog *)shell->m_dialog)->m_to)[1], s_https, 6))
        isToSecure = 1;
    Handle_unlock(((struct RedirectDialog *)shell->m_dialog)->m_to);
    if (nfHasPrefixOf(Handle_lock(((struct RedirectDialog *)shell->m_dialog)->m_from) + 16,
                      (*((struct RedirectDialog *)shell->m_dialog)->m_from)[1], s_https, 6))
        isFromSecure = 1;
    Handle_unlock(((struct RedirectDialog *)shell->m_dialog)->m_from);
    if (isAccepted) {
        struct TextRef *http = TextRef_create(s_http, 4, 0);
        char *scheme = TextRef_lock(http);
        char *target = Handle_lock(((struct RedirectDialog *)shell->m_dialog)->m_to) + 16;

        Handle_unlock(((struct RedirectDialog *)shell->m_dialog)->m_to);
        if (!nfStartsWithNoCase(target, nfStrlen(scheme), scheme)) {
            shell->m_ops->m_openUrl(shell, 0, 0, ((struct RedirectDialog *)shell->m_dialog)->m_to,
                                    ((struct RedirectDialog *)shell->m_dialog)->m_target, 3);
            TextRef_unlock(http);
            TextRef_release(http);
            return 0;
        }
        TextRef_unlock(http);
        TextRef_release(http);
        if (isFromSecure != isToSecure) {
            if (!isFromSecure)
                Shell_setPageOption(shell, 0, 2, 0);
            Shell_setPageOption(shell, 0, 3, isToSecure);
            if (!isToSecure)
                Shell_setPageOption(shell, 0, 2, 1);
        }
    }
    Shell_advanceDialog(shell, 3);
    return 0;
}

int Shell_finishFilePrompt(struct Shell *shell) __asm__("FUN_089fba7c");
int Shell_finishTextPrompt(struct Shell *shell) __asm__("FUN_089fbbd0");
int Shell_finishLogin(struct Shell *shell) __asm__("FUN_089fbb24");
int Shell_finishCertificate(struct Shell *shell) __asm__("FUN_089fbd34");
void LoginData_clear(void *data) __asm__("FUN_089fbcf8");
void CertificateData_clear(void *data) __asm__("FUN_089fbb08");
void TextData_clear(void *data) __asm__("FUN_089fbca0");
void FileData_clear(void *data) __asm__("FUN_089fbccc");
void FileList_clear(void *data) __asm__("FUN_089fbf48");
void Reply_clear(struct DialogReply *reply) __asm__("FUN_08a467b8");
struct ShellRequest *Shell_findRequest(struct Shell *shell, int id) __asm__("FUN_089f78bc");
int Shell_removeRequest(struct Shell *shell, struct ShellRequest *request) __asm__("FUN_089f7824");

static inline int Shell_finishRequest(struct Shell *shell)
{
    int id = shell->m_dialog->m_text.m_kind;
    int result = -1;

    if (Engine_answerDialog(Shell_engine(shell), shell->m_dialog, &shell->m_reply)) {
        result = 0;
        Reply_clear(&shell->m_reply);
        shell->m_dialog = 0;
    }
    if (id) {
        struct ShellRequest *request = Shell_findRequest(shell, id);

        if (request)
            Shell_removeRequest(shell, request);
    }
    return result;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct ShellClient {
    int m_unused[2];
    struct Shell *m_shell;
};

int Engine_cancelDialog(struct Engine *engine, struct ShellDialog *dialog) __asm__("FUN_08a44ac8");
struct ShellDialog *Engine_nextDialog(struct Engine *engine, int mode) __asm__("FUN_08a44a80");
void Reply_init(struct DialogReply *reply, struct ShellDialog *dialog) __asm__("FUN_08a46738");
void Reply_clear(struct DialogReply *reply) __asm__("FUN_08a467b8");
int Shell_filterDialog(struct Shell *shell, struct ShellDialog *dialog, struct DialogReply *reply)
    __asm__("FUN_089f78e4");
int Shell_openLink(struct Shell *shell) __asm__("FUN_089fe738");
int Shell_openRequest(struct Shell *shell) __asm__("FUN_089fb854");
int Shell_pollData(struct Shell *shell) __asm__("FUN_089fde00");
void Shell_openLogin(struct Shell *shell) __asm__("FUN_089fc4c4");
void Shell_openHeaders(struct Shell *shell) __asm__("FUN_089fdb10");
void Shell_openCookie(struct Shell *shell) __asm__("FUN_089fda54");
void Shell_openSave(struct Shell *shell) __asm__("FUN_089fd890");
void Shell_openDownload(struct Shell *shell) __asm__("FUN_089fd7c0");
void Shell_openTwo(struct Shell *shell) __asm__("FUN_089fd67c");
void Shell_openPrompt9(struct Shell *shell) __asm__("FUN_089fd5e4");
void Shell_openPrompt10(struct Shell *shell) __asm__("FUN_089fd554");
void Shell_openPrompt38(struct Shell *shell) __asm__("FUN_089fd484");
void Shell_openPrompt3c(struct Shell *shell) __asm__("FUN_089fd36c");
void Shell_openPrompt40(struct Shell *shell) __asm__("FUN_089fd250");
void Shell_openScript(struct Shell *shell) __asm__("FUN_089fe684");
void Shell_openStyled(struct Shell *shell) __asm__("FUN_089fd12c");
void Shell_openPrompt25(struct Shell *shell) __asm__("FUN_089fd074");
void Shell_openPrompt33(struct Shell *shell) __asm__("FUN_089fcd78");
void Shell_openAuth(struct Shell *shell) __asm__("FUN_089fcfc4");
void Shell_openPageStart(struct Shell *shell) __asm__("FUN_089fe318");
void Shell_openSubmit(struct Shell *shell) __asm__("FUN_089fce48");
void Shell_openResponse(struct Shell *shell) __asm__("FUN_089fdfbc");
void Shell_openData(struct Shell *shell) __asm__("FUN_089fdd14");
void Shell_openNavigate(struct Shell *shell) __asm__("FUN_089fc990");
void Shell_openPageEnd(struct Shell *shell) __asm__("FUN_089fe180");
void Shell_openForm(struct Shell *shell) __asm__("FUN_089fea0c");
void Shell_openPrompt15(struct Shell *shell) __asm__("FUN_089fcc28");
void Shell_openPrompt16(struct Shell *shell) __asm__("FUN_089fcb80");
void Shell_openPrompt17(struct Shell *shell) __asm__("FUN_089fcad8");
void Shell_openNotice(struct Shell *shell) __asm__("FUN_089fc72c");
void Shell_openAlert(struct Shell *shell) __asm__("FUN_089fc5b4");
void Shell_openConfirm(struct Shell *shell) __asm__("FUN_089fc67c");
void Shell_openPrompt42(struct Shell *shell) __asm__("FUN_089fc404");

int Shell_dispatchDialog(struct ShellClient *client, struct ShellDialog *dialog) __asm__("FUN_089feb08");
int Shell_dispatchDialog(struct ShellClient *client, struct ShellDialog *dialog)
{
    struct Shell *shell = client->m_shell;
    struct Engine *engine = Shell_engine(shell);
    struct DialogReply *reply;
    struct ShellDialog *next;
    int result;

    Engine_cancelDialog(engine, dialog);
    next = shell->m_dialog = Engine_nextDialog(engine, 0);
    if (!next)
        return 0;

    reply = &shell->m_reply;
    Reply_init(reply, next);
    result = Shell_filterDialog(shell, shell->m_dialog, reply);
    switch (result) {
    case 1:
        Engine_answerDialog(Shell_engine(shell), shell->m_dialog, reply);
        Reply_clear(reply);
        shell->m_dialog = 0;
        if (shell->m_runMode == 1)
            return -3;
        return 0;
    case 0:
        Reply_clear(reply);
        Dialog_close(shell->m_dialog);
        Dialog_free(shell->m_dialog);
        shell->m_dialog = 0;
        if (shell->m_runMode == 1)
            return -3;
        return 0;
    case 3:
        if (shell->m_runMode == 1)
            return -3;
        return 0;
    }
    result = 0;

    switch (shell->m_dialog->m_kind) {
    case 4:
        Shell_openLogin(shell);
        break;
    case 0:
        if (Shell_openLink(shell) == -6)
            return -6;
        break;
    case 2:
        Shell_openHeaders(shell);
        break;
    case 3:
        Shell_openCookie(shell);
        break;
    case 5:
        if (Shell_openRequest(shell) == -6)
            return -6;
        break;
    case 6:
        Shell_openSave(shell);
        break;
    case 7:
        Shell_openDownload(shell);
        break;
    case 8:
        Shell_openTwo(shell);
        break;
    case 9:
        Shell_openPrompt9(shell);
        break;
    case 10:
        Shell_openPrompt10(shell);
        break;
    case 11:
        Shell_openPrompt38(shell);
        break;
    case 12:
        Shell_openPrompt3c(shell);
        break;
    case 13:
        Shell_openPrompt40(shell);
        break;
    case 18:
        Shell_openScript(shell);
        break;
    case 19:
        Shell_openStyled(shell);
        break;
    case 25:
        Shell_openPrompt25(shell);
        break;
    case 33:
        Shell_openPrompt33(shell);
        break;
    case 34:
        Shell_openAuth(shell);
        break;
    case 35:
        Shell_openPageStart(shell);
        break;
    case 36:
        Shell_openSubmit(shell);
        break;
    case 22:
        Shell_openResponse(shell);
        break;
    case 24:
        result = Shell_pollData(shell);
        break;
    case 23:
        Shell_openData(shell);
        break;
    case 28:
        Shell_openNavigate(shell);
        break;
    case 29:
        shell->m_ops->m_op0(shell);
        break;
    case 32:
        Shell_openPageEnd(shell);
        break;
    case 20:
        {
            struct DialogReply *accepted = &shell->m_reply;

            accepted->m_isAccepted = 1;
            Engine_answerDialog(engine, shell->m_dialog, accepted);
        }

        break;
    case 1:
        Shell_openForm(shell);
        break;
    case 21:
        Engine_answerDialog(engine, shell->m_dialog, &shell->m_reply);
        break;
    case 15:
        Shell_openPrompt15(shell);
        break;
    case 16:
        Shell_openPrompt16(shell);
        break;
    case 17:
        Shell_openPrompt17(shell);
        break;
    case 30:
        Shell_openNotice(shell);
        break;
    case 26:
        Shell_openAlert(shell);
        break;
    case 27:
        Shell_openConfirm(shell);
        break;
    case 42:
        Shell_openPrompt42(shell);
        break;
    default:
        Dialog_close(shell->m_dialog);
        Dialog_free(shell->m_dialog);
        shell->m_dialog = 0;
        break;
    }
    if (shell->m_runMode == 1 || shell->m_isQuitting)
        result = -3;
    return result;
}

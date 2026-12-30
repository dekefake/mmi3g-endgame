/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Document {
    int m_0[40];
    int m_title;
};

struct DialogInfo {
    struct Document *m_document;
    int m_title;
    char *m_text;
    int m_context;
};
struct Shell;

struct ShellCallbacks {
    int m_0[3];
    void (*m_openDialog)(struct Shell *shell, struct DialogInfo *info);
};

struct Shell {
    int m_0[153];
    struct ShellCallbacks *m_callbacks;
};

int nfFill(void *memory, int value, int size) __asm__("FUN_08a68268");
void shellSetBusy(struct Shell *shell, int isBusy) __asm__("FUN_089fb8cc");
int shellGetState(struct Shell *shell) __asm__("FUN_089fb9bc");
void Shell_setTimeout(struct Shell *shell, int timeout) __asm__("FUN_089fbc74");
int Shell_advanceDialog(struct Shell *shell, int step) __asm__("FUN_089fbfc4");
char *Handle_lock(void *handle) __asm__("FUN_08b03e80");
void Handle_unlock(void *handle) __asm__("FUN_08b03ea8");
int shellOpenDialog(struct Shell *shell, struct Document *document, int title, void *text, int context,
                    int data) __asm__("FUN_089fcc48");

int shellOpenDialog(struct Shell *shell, struct Document *document, int title, void *text, int context,
                    int data)
{
    struct DialogInfo info;
    nfFill(&info, 0, sizeof info);
    Shell_setTimeout(shell, 1014);
    if (!title) {
        if (document)
            info.m_title = document->m_title;
    } else {
        info.m_title = title;
    }
    info.m_document = document;
    info.m_context = data;
    info.m_text = Handle_lock(text) + 16;
    shellSetBusy(shell, 1);
    shell->m_callbacks->m_openDialog(shell, &info);
    if (shellGetState(shell) != 4)
        Handle_unlock(text);
    return Shell_advanceDialog(shell, 2);
}

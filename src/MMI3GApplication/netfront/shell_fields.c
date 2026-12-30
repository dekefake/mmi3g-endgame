/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ShellPage {
    char pad_0[32];
    int redirects;
};

struct ShellHome {
    char pad_0[28];
    int x;
    int width;
    int y;
    int height;
};

struct Prompt136 {
    char pad_0[136];
    int f_136;
};

struct ShellContext {
    char pad_0[16];
    struct Prompt136 *f_16;
    int f_20;
};

struct ShellCallbacks {
    char pad_0[40];
    int (*f_40)(struct Shell *shell, int b, int c, int d);
    int (*setEditing)(struct Shell *shell, void *frame, void *element, int isSet);
};

struct Shell {
    char pad_0[684];
    struct ShellContext *f_684;
    char pad_2b0[132];
    struct ShellCallbacks *callbacks;
};

struct Engine {
    char pad_0[77084];
    int f_77084;
};

int shellPrompt17(struct Shell *shell, int b, int c) __asm__("FUN_089fca38");
int shellPrompt33(struct Shell *shell, void *b) __asm__("FUN_089fcd08");
int shellPrompt25(struct Shell *shell, int b, struct Prompt136 *c) __asm__("FUN_089fcffc");
struct Engine *Shell_engine(void *shell) __asm__("FUN_089f75ae");
int Engine_findObject(struct Engine *engine, const char *key, int id) __asm__("FUN_08a459e0");
void engineSet08a4547c(struct Engine *engine, int object) __asm__("FUN_08a4547c");
int Engine_detachHooks(struct Engine *engine) __asm__("FUN_08a182e0");
extern const char d_proxyKey[] __asm__("d_097327c1");

void Page_countRedirect(struct ShellPage *page) __asm__("FUN_089f7e18");
void Page_countRedirect(struct ShellPage *page)
{
    page->redirects++;
}

void Shell_defaultRect(int *rect, struct ShellHome *home) __asm__("FUN_089f86b0");
void Shell_defaultRect(int *rect, struct ShellHome *home)
{
    rect[0] = home->x;
    rect[1] = home->y;
    rect[2] = home->width;
    rect[3] = home->height;
}

int shellCall40(struct Shell *shell, int b, int c, int d) __asm__("FUN_089f9676");
int shellCall40(struct Shell *shell, int b, int c, int d)
{
    return shell->callbacks->f_40(shell, b, c, d);
}

int Shell_setEditing(struct Shell *shell, void *frame, void *element, int isSet) __asm__("FUN_089f9e3c");
int Shell_setEditing(struct Shell *shell, void *frame, void *element, int isSet)
{
    return shell->callbacks->setEditing(shell, frame, element, isSet);
}

int Shell_openPrompt17(struct Shell *shell) __asm__("FUN_089fcad8");
int Shell_openPrompt17(struct Shell *shell)
{
    return shellPrompt17(shell, (int)shell->f_684->f_16, shell->f_684->f_20);
}

int Shell_openPrompt33(struct Shell *shell) __asm__("FUN_089fcd78");
int Shell_openPrompt33(struct Shell *shell)
{
    return shellPrompt33(shell, &shell->f_684->f_16);
}

int Shell_openPrompt25(struct Shell *shell) __asm__("FUN_089fd074");
int Shell_openPrompt25(struct Shell *shell)
{
    struct Prompt136 *prompt = shell->f_684->f_16;

    return shellPrompt25(shell, prompt->f_136, prompt);
}

int shellDetachProxy(void *shell) __asm__("FUN_089ff3b4");
int shellDetachProxy(void *shell)
{
    struct Engine *engine = Shell_engine(shell);

    engineSet08a4547c(engine, Engine_findObject(engine, d_proxyKey, engine->f_77084));
    return Engine_detachHooks(engine);
}

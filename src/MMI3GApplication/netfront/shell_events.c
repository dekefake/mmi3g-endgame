/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

int Shell_filterEvent(struct Shell *shell, int event, struct ShellEvent *data) __asm__("FUN_089faf08");
int Shell_filterEvent(struct Shell *shell, int event, struct ShellEvent *data)
{
    int isHandled = 0;

    if (shell->m_before[data->m_type] && shell->m_after[data->m_type]) {
        if (shell->m_before[data->m_type](event, data))
            isHandled = shell->m_after[data->m_type](event, data) == 0;
    }
    return isHandled;
}

int Shell_onEvent20(int event, struct ShellEvent *data) __asm__("FUN_089faf74");
int Shell_onEvent20(int event, struct ShellEvent *data)
{
    struct Shell *shell = Shell_fromEngine(data->m_engine);
    int first = data->m_first;
    int second = data->m_second;
    int id = data->m_id;

    if (Shell_filterEvent(shell, event, data))
        return 0;
    return shell->m_ops->m_event20(shell, id, first, second, data->m_value);
}

int Shell_onEvent21(int event, struct ShellEvent *data) __asm__("FUN_089fafe8");
int Shell_onEvent21(int event, struct ShellEvent *data)
{
    struct Shell *shell = Shell_fromEngine(data->m_engine);
    int first = data->m_first;
    int second = data->m_second;
    int id = data->m_id;

    if (Shell_filterEvent(shell, event, data))
        return 0;
    return shell->m_ops->m_event21(shell, id, first, second, data->m_value);
}

int Shell_onEvent22(int event, struct ShellEvent *data) __asm__("FUN_089fb05c");
int Shell_onEvent22(int event, struct ShellEvent *data)
{
    struct Shell *shell = Shell_fromEngine(data->m_engine);
    int first = data->m_first;
    int second = data->m_second;
    int id = data->m_id;

    if (Shell_filterEvent(shell, event, data))
        return 0;
    return shell->m_ops->m_event22(shell, id, first, second, data->m_value);
}

void Shell_setHooks(struct Shell *shell, struct ShellHooks *hooks) __asm__("FUN_089fb128");
void Shell_setHooks(struct Shell *shell, struct ShellHooks *hooks)
{
    shell->m_hooks = hooks;
    nfMemcpy(shell->m_before, hooks->m_before, 40);
    nfMemcpy(shell->m_after, hooks->m_after, 40);
    shell->m_ops->m_hooksChanged(shell, hooks);
}

int Shell_showDialog(struct Shell *shell) __asm__("FUN_089fb854");
int Shell_showDialog(struct Shell *shell)
{
    struct DialogText *text = &shell->m_dialog->m_text;

    shell->m_ops->m_showDialog(shell, text->m_title, text->m_text, text->m_type, text->m_flags >> 12 & 1, text->m_default);
    return 0;
}

void Shell_notifyProgress(struct Shell *shell, struct ShellPage *page) __asm__("FUN_089fb9d4");

void Shell_updateProgress(struct Shell *shell, struct Frame *frame) __asm__("FUN_089f9a94");
void Shell_updateProgress(struct Shell *shell, struct Frame *frame)
{
    int id = frame->m_id;
    int progress = 0;
    struct ShellPage *page = Shell_findPage(shell, id);

    if (page && shell->m_ops->m_queryProgress(shell, frame, &progress) && page->m_progress != progress) {
        page->m_progress = progress;
        Shell_notifyProgress(shell, page);
    }
}

int Engine_setZoom(struct Engine *engine, int id, int mode) __asm__("FUN_08a434c4");

int Shell_setPageMode(struct Shell *shell, int id, int mode) __asm__("FUN_089f99b8");
int Shell_setPageMode(struct Shell *shell, int id, int mode)
{
    int value;

    switch (mode) {
    case 2:
        value = 0;
        break;
    case 3:
        value = 1;
        break;
    case 4:
        value = 2;
        break;
    default:
        return -1;
    }
    return Engine_setZoom(Shell_engine(shell), id, value) ? 0 : -1;
}

void Engine_scroll(struct Engine *engine, int id, int isDown) __asm__("FUN_08a44dc4");

int Shell_scrollPage(struct Shell *shell, int id, int frame, int direction) __asm__("FUN_089f9dc0");
int Shell_scrollPage(struct Shell *shell, int id, int frame, int direction)
{
    if (!Shell_findPage(shell, id))
        return -1;
    switch (direction) {
    case 0:
        Engine_scroll(Shell_engine(shell), frame, 1);
        break;
    case 1:
        Engine_scroll(Shell_engine(shell), frame, 0);
        break;
    default:
        return -1;
    }
    return 0;
}

int Shell_pageOption(struct Shell *shell, int id, int bit) __asm__("FUN_089f9eac");
int Shell_pageOption(struct Shell *shell, int id, int bit)
{
    struct ShellPage *page = Shell_findPage(shell, id);

    if (!page)
        return 0;
    return page->m_optionBits >> bit & 1;
}

int Engine_isDownloading(struct Engine *engine, void *resource) __asm__("FUN_08b29dfc");
int Shell_isDownloading(struct Shell *shell, void *resource) __asm__("FUN_089faa34");
int Shell_isDownloading(struct Shell *shell, void *resource)
{
    if (!Engine_isDownloading(Shell_engine(shell), resource))
        return 0;
    return 1;
}

int Resource_isValid(struct Resource **resource, int mode) __asm__("FUN_08a70b68");

int Element_security(struct Shell *shell, struct Element *element) __asm__("FUN_089fab68");
int Element_security(struct Shell *shell, struct Element *element)
{
    struct Resource **resource;

    if (!element)
        return 0;
    resource = element->m_resource;
    if (!resource || !Resource_isValid(resource, 0))
        return 0;
    return ((*(int **)resource)[1] & 0xc000) ? 1 : 2;
}

int Shell_isSecure(struct Shell *shell, struct Element *element) __asm__("FUN_089fabb8");
int Shell_isSecure(struct Shell *shell, struct Element *element)
{
    switch (Element_security(shell, element)) {
    case 1:
    case 2:
        return 1;
    }
    return 0;
}

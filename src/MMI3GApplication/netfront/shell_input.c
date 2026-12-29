/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct History {
    int m_first;
    struct Engine *m_engine;
    void *m_owner;
};

void History_navigate(struct History *history, struct Element *element, int mode) __asm__("FUN_08a4dba4");
void History_mark(struct History *history, struct Element *element, int flag, int isSet) __asm__("FUN_08a4a8f0");
int Resource_isValid(struct Resource **resource, int mode) __asm__("FUN_08a70b68");
int Engine_isSaved(struct Engine *engine, void *owner) __asm__("FUN_08b29e50");

struct ElementView {
    char m_pad0[0x80];
    struct Resource **m_resource;
    char m_pad84[28];
    struct Resource **m_document;
};

void Engine_sendKey(struct Engine *engine, int id, int key, int modifiers, int value, int flags)
    __asm__("FUN_08a43664");
int Engine_editKey(struct Engine *engine, int id, int key) __asm__("FUN_08a435b4");
int Shell_moveCaret(struct Shell *shell, struct Frame *frame, int direction, int key, int modifiers, int value)
    __asm__("FUN_089fb3d4");
int Shell_isEditing(struct Shell *shell, int id, struct Frame *frame) __asm__("FUN_089f9e58");

int Shell_onNavigationKey(struct Shell *shell, struct Frame *frame, int key, int modifiers, int value)
    __asm__("FUN_089fb630");
int Shell_onNavigationKey(struct Shell *shell, struct Frame *frame, int key, int modifiers, int value)
{
    struct Engine *engine = Shell_engine(shell);
    int id = frame->m_id;
    int isForwarded = (shell->m_hooks == 0) & (key != 0x1000a);

    if (isForwarded)
        Engine_sendKey(engine, id, key, modifiers, value, 0);
    switch (key) {
    case 0x10025:
        Shell_moveCaret(shell, frame, 2, key, modifiers, value);
        break;
    case 0x10027:
        Shell_moveCaret(shell, frame, 3, key, modifiers, value);
        break;
    case 0x10021:
    case 0x10024:
    case 0x10026:
        Shell_moveCaret(shell, frame, 0, key, modifiers, value);
        break;
    case 0x10022:
    case 0x10023:
    case 0x10028:
        Shell_moveCaret(shell, frame, 1, key, modifiers, value);
        break;
    }
    return 1;
}

int Shell_onCharacter(struct Shell *shell, struct Frame *frame, int unused, int key, int value)
    __asm__("FUN_089fb774");
int Shell_onCharacter(struct Shell *shell, struct Frame *frame, int unused, int key, int value)
{
    struct Engine *engine = Shell_engine(shell);
    int id = frame->m_id;

    switch (key) {
    case 10:
    case 13:
        if (Shell_isEditing(shell, frame->m_id, frame))
            return 0;
        if (!shell->m_hooks)
            Engine_sendKey(engine, id, 0x1000a, 10, value, 0);
        return 1;
    case '#':
    case '*':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
        return Engine_editKey(engine, id, key);
    }
    return 0;
}

struct Frame;
int Engine_canOpen(struct Engine *engine, struct Frame *frame, int item, int a, int b, int c) __asm__("FUN_08a44634");
int Shell_historyAllows(struct Shell *shell, struct Frame *frame, int offset) __asm__("FUN_089fa708");
void Shell_attachValue(struct Shell *shell, int value) __asm__("FUN_089f82ac");
void Shell_detachValue(struct Shell *shell) __asm__("FUN_089f8304");
void Engine_goHistory(struct Engine *engine, struct Frame *frame, int offset) __asm__("FUN_08a4451c");

int Shell_goHistory(struct Shell *shell, struct Frame *frame, int offset) __asm__("FUN_089fa920");
int Shell_goHistory(struct Shell *shell, struct Frame *frame, int offset)
{
    struct Engine *engine;
    int isAllowed;

    if (!(frame->m_flags & 8)) {
        engine = Shell_engine(shell);
        if (Engine_canOpen(engine, frame, offset, 0, 0, 0)) {
            isAllowed = Shell_historyAllows(shell, frame, offset);
            if (!isAllowed)
                Shell_attachValue(shell, 0x200);
            Engine_goHistory(engine, frame, offset);
            if (!isAllowed)
                Shell_detachValue(shell);
            return 0;
        }
    }
    return -1;
}

/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct PlaceView;
struct PlaceOps;
struct ViewData;
struct Browser;

struct Place {
    char m_pad0[5936];
    struct PlaceView *m_view;
    int m_x;
    int m_y;
};

struct PlaceView {
    char m_pad0[128];
    struct PlaceOps *m_ops;
};

struct PlaceOps {
    char m_pad0[168];
    int (*m_distance)();
};

struct ViewData {
    struct Browser *m_browser;
};

struct ViewRef {
    struct ViewData *m_data;
};

struct Command {
    int m_kind;
    struct Browser *m_browser;
    void *m_target;
    void *m_argument;
    int m_f10;
};

struct Browser {
    char m_pad0[88];
    char m_timers[1];
    char m_pad59[63];
    struct Browser *m_owner;
};

int nodeSendActivate(struct Browser *browser, void *frame, void *node) __asm__("FUN_08a43bf4");
int timerSetSlot(char *timers, int id, int value) __asm__("FUN_08a700d0");
int resetRegion(void *display) __asm__("FUN_08a50854");
void browserWake(struct Browser *browser) __asm__("FUN_08a42e9c");
int viewReadText(void *view, char *text, int size) __asm__("FUN_08a534bc");

int placeDistance(struct Place *place, struct Place *other, int mode) __asm__("FUN_08a3feb6");
int commandInitBrowser(struct Command *command, struct Browser *browser) __asm__("FUN_08a40124");
int commandInitView(struct Command *command, struct ViewRef *view) __asm__("FUN_08a4014a");
int commandInitActivate(struct Command *command, struct ViewRef *view, void *node) __asm__("FUN_08a4016e");
int commandInitNotify(struct Command *command, struct ViewRef *view, void *argument) __asm__("FUN_08a401e2");
int commandRun(struct Command *command) __asm__("FUN_08a40c40");
int browserSetTimer(struct Browser *browser, int id, int value) __asm__("FUN_08a42420");
void browserResetDisplay(struct Browser *browser, void *display) __asm__("FUN_08a4321c");
int browserReadText(struct Browser *browser, void *view, char *text, int size) __asm__("FUN_08a44d88");

int placeDistance(struct Place *place, struct Place *other, int mode)
{
    return place->m_view->m_ops->m_distance(place->m_x, place->m_y, other->m_x, other->m_y, mode);
}

int commandInitBrowser(struct Command *command, struct Browser *browser)
{
    struct Browser *owner;

    if (!browser)
        return 0;
    command->m_kind = 0;
    owner = browser->m_owner;
    command->m_target = browser;
    command->m_browser = owner;
    return 1;
}

int commandInitView(struct Command *command, struct ViewRef *view)
{
    struct Browser *browser;

    if (!view)
        return 0;
    command->m_kind = 1;
    browser = view->m_data->m_browser;
    command->m_target = view;
    command->m_browser = browser;
    return 1;
}

int commandInitActivate(struct Command *command, struct ViewRef *view, void *node)
{
    struct Browser *browser;
    int isMissing = (view == 0) | (node == 0);

    if (isMissing)
        return 0;
    command->m_kind = 2;
    browser = view->m_data->m_browser;
    command->m_target = view;
    command->m_browser = browser;
    command->m_argument = node;
    command->m_f10 = isMissing;
    return 1;
}

int commandInitNotify(struct Command *command, struct ViewRef *view, void *argument)
{
    struct Browser *browser;

    if (!view || !argument)
        return 0;
    command->m_kind = 3;
    browser = view->m_data->m_browser;
    command->m_target = view;
    command->m_browser = browser;
    command->m_argument = argument;
    return 1;
}

int commandRun(struct Command *command)
{
    int kind = command->m_kind;

    if (command->m_kind == 2)
        return nodeSendActivate(command->m_browser, command->m_target, command->m_argument);
    return kind;
}

int browserSetTimer(struct Browser *browser, int id, int value)
{
    if (id == -1 || !value)
        return 0;
    return timerSetSlot(browser->m_timers, id, value);
}

void browserResetDisplay(struct Browser *browser, void *display)
{
    if (display) {
        resetRegion(display);
        browserWake(browser);
    }
}

int browserReadText(struct Browser *browser, void *view, char *text, int size)
{
    if (!view || !text || size <= 0)
        return 0;
    return viewReadText(view, text, size);
}
